/* sub_1417218d0 @ 0x1417218d0
 * 88 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172190b sub_1417a7a20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142537108 g_142537108 write 8
 * interface:
 *   signature: void sub_1417218d0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a7a20_3; /* likely: accessed elsewhere (types.h) */

// 0x1417218d0 sub_1417218d0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1417218d0(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1;
    bool v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 > 0x2060100 ? a9 : 0;
    v2 = v1 == 0;
    if (!v2) {
        *(uint32_u *)v1 = 1;
    }
    *(uint64_u *)&g_142537108 = sub_1417a7a20(a1, a6, a7, a8, &shadow_0);
    if (!v2) {
        *(uint32_u *)v1 = shadow_0;
    }
    return;
}
