/* sub_140cd6180 @ 0x140cd6180
 * 130 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd61c0 sub_140cd85b0
 *   0x140cd61e2 sub_140cd85b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cd6180(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd85b0_1; /* likely: accessed elsewhere (types.h) */

// 0x140cd6180 sub_140cd6180 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140cd6180(void *a1, struct s_140cd85b0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_140cd85b0(a1, a2, 1, a3, 4, a4, v1);
    sub_140cd85b0(a1, a2, 0, a3 + 16, 4, a4, v1);
    return;
}
