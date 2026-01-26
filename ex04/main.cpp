/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 12:58:17 by notjustlaw        #+#    #+#             */
/*   Updated: 2026/01/19 13:13:46 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "replacer.hpp"

#include <iostream>
#include <fstream>
#include <string>
#include <iterator>

static bool writeFile(const std::string& filename, const std::string& content) {
    std::ofstream out(filename.c_str());
    if (!out.is_open())
        return false;
    out << content;
    return true;
}

static bool readFile(const std::string& filename, std::string& outContent) {
    std::ifstream in(filename.c_str());
    if (!in.is_open())
        return false;

    outContent.assign(
        (std::istreambuf_iterator<char>(in)),
        std::istreambuf_iterator<char>()
    );
    return true;
}

static bool runTest(const std::string& testName,
                    const std::string& filename,
                    const std::string& input,
                    const std::string& s1,
                    const std::string& s2,
                    const std::string& expectedOutput,
                    bool shouldCreateOutput)
{
    // 1) Create/overwrite input file for this test
    if (!writeFile(filename, input)) {
        std::cout << "[FAIL] " << testName << " (couldn't write input file)\n";
        return false;
    }

    // 2) Run replacer
    replacer(filename, s1, s2);

    // 3) Read output file
    std::string out;
    const std::string outName = filename + ".replace";
    bool outputExists = readFile(outName, out);

    if (!shouldCreateOutput) {
        if (outputExists) {
            std::cout << "[FAIL] " << testName << " (output should NOT be created, but it exists)\n";
            return false;
        }
        std::cout << "[PASS] " << testName << "\n";
        return true;
    }

    if (!outputExists) {
        std::cout << "[FAIL] " << testName << " (output file not created)\n";
        return false;
    }

	if (out != expectedOutput) {
		std::cout << "[FAIL] " << testName << "\n";
		std::cout << "  Expected: \"" << expectedOutput << "\"\n";
		std::cout << "  Got     : \"" << out << "\"\n";
		return false;
	}

	std::cout << "[PASS] " << testName << "\n";
	std::cout << "  Output  : \"" << out << "\"\n";
	return true;
}

int main() {
    int passed = 0;
    int total = 0;

    // NOTE: each test uses a unique filename to avoid cross-test pollution.

    // 1) Empty file -> output empty
    total++;
    if (runTest("empty file",
                "t_empty.txt",
                "",
                "a", "b",
                "",
                true)) passed++;

    // 2) s1 not found -> output identical
    total++;
    if (runTest("s1 not found",
                "t_notfound.txt",
                "hello world\n",
                "ZZZ", "X",
                "hello world\n",
                true)) passed++;

    // 3) s2 longer than s1
    total++;
    if (runTest("s2 longer than s1",
                "t_longer.txt",
                "abcXYZdef",
                "XYZ", "HELLO",
                "abcHELLOdef",
                true)) passed++;

    // 4) s2 shorter than s1
    total++;
    if (runTest("s2 shorter than s1",
                "t_shorter.txt",
                "abcXYZdef",
                "XYZ", "H",
                "abcHdef",
                true)) passed++;

    // 5) overlap-ish case: aaaa replace aa -> b => bb
    total++;
    if (runTest("overlap case aaaa / aa -> b",
                "t_overlap.txt",
                "aaaa",
                "aa", "b",
                "bb",
                true)) passed++;

    // 6) s2 contains s1 (should not loop forever; your algorithm is safe)
    total++;
    if (runTest("s2 contains s1 (a->aa)",
                "t_contains.txt",
                "aba",
                "a", "aa",
                "aabaa",
                true)) passed++;

    // 7) s1 empty should NOT create output (your replacer returns early before creating .replace)
    total++;
    if (runTest("s1 empty should not create output",
                "t_s1empty.txt",
                "hello",
                "", "X",
                "",
                false)) passed++;

    std::cout << "\nResult: " << passed << "/" << total << " tests passed.\n";
    return (passed == total) ? 0 : 1;
}
