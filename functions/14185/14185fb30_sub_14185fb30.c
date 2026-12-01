/* sub_14185fb30 @ 0x14185fb30
 * 52 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185fb34 sub_1418f4be0
 * tail calls:
 *   sub_1418560e0
 *   sub_1418f4c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142090a10 "Invalid Handle: %s\n"
 *   0x142091240 "PxdContextDestroy"
 * interface:
 *   signature: void sub_14185fb30(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185fb30 sub_14185fb30 (52 bytes)
// likely: that there is no result (heuristic)
void sub_14185fb30(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_1418f4be0(a1);
    if (v1 != NULL) {
        sub_1418f4c30(v1, a2, a3, a4) /* likely */; return;
    }
    sub_1418560e0((uint32_t)((uint64_t)v1 + 1), "Invalid Handle: %s\n", "PxdContextDestroy", a4); return;
}
