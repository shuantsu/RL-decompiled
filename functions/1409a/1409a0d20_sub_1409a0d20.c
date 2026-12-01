/* sub_1409a0d20 @ 0x1409a0d20
 * 39 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a0d30 sub_1409c04f0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409a0d20(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14098dac0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1409a0d20 sub_1409a0d20 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1409a0d20(void *a1, uint8_t a2, uint64_t a3)
{
    sub_1409c04f0(a1 + 456, a2, (uint32_t)a3);
    VCALL(a1, 148)(a1, __noarg, a3) /* likely */; return;
}
