/* sub_1417a7c90 @ 0x1417a7c90
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpPhysicsSDK.cpp
 * 39 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a7cad sub_141748260
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x142075de8 "..\\..\\Physics\\src\\NpPhysicsSDK.cpp"
 * interface:
 *   signature: void sub_1417a7c90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a7c90 sub_1417a7c90 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1417a7c90(uint64_t a1, uint64_t a2)
{
    sub_141748260(4, "..\\..\\Physics\\src\\NpPhysicsSDK.cpp", 180, 0, a2);
    return;
}
