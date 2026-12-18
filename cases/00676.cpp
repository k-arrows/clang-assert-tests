// RUN: clang++ -c -std=c++20 %s
// EXPECT-CRASH-ASSERT: ActOnModuleDecl
// EXPECT-CRASH-ASSERT: CPlusPlusModules
// EXPECT-CRASH-ASSERT: TheGlobalModuleFragment
// EXPECT-CRASH-ASSERT: mismatched

__preprocessed_module;
export __preprocessed_module module : foo;
export __preprocessed_module module : bar;

export namespace baz {}
