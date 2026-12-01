/* sub_141863380 @ 0x141863380
 * 50 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141863390 sub_1418f4be0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141863380(i32 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141863380 sub_141863380 (50 bytes)
// likely: that there is no result (heuristic)
void sub_141863380(uint32_t a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t rdx; // = rdx at entry
    void *v1;

    v1 = (void *)sub_1418f4be0(a1);
    VCALL(v1, 35)(v1, rdx, r8) /* likely */; return;
}
