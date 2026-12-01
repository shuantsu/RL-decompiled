/* sub_1417219f0 @ 0x1417219f0
 * 70 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141721a19 sub_1417a7a20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142537108 g_142537108 write 8
 * interface:
 *   signature: void sub_1417219f0(i32 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a7a20_3; /* likely: accessed elsewhere (types.h) */

// 0x1417219f0 sub_1417219f0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1417219f0(uint32_t a1, void *a2, uint8_t a3, struct s_1417a7a20_3 *a4, uint64_t a5)
{
    uint64_t v1;
    bool v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 > 0x2060100 ? a5 : 0;
    v2 = v1 == 0;
    if (!v2) {
        *(uint32_u *)v1 = 1;
    }
    *(uint64_u *)&g_142537108 = sub_1417a7a20(a1, a2, a3, a4, &shadow_0);
    if (!v2) {
        *(uint32_u *)v1 = shadow_0;
    }
    return;
}
