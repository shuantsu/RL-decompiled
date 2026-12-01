/* sub_141791bc0 @ 0x141791bc0
 * 51 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1417613a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141791bc0(i16 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417613a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141791bc0 sub_141791bc0 (51 bytes)
// likely: that there is no result (heuristic)
void sub_141791bc0(uint64_t a1, uint8_t a2, struct s_1417613a0_0 *a3)
{
    uint8_t v1;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8

    *(uint16_u *)shadow_0 = a1;
    if (a2 != 0) {
        v1 = *(uint8_t *)shadow_0;
        *(uint8_t *)shadow_0 = *(uint8_t *)&shadow_0[1];
        *(uint8_t *)&shadow_0[1] = v1;
        a1 = *(uint16_u *)shadow_0;
    }
    sub_1417613a0(a3, (uint16_t)a1); return;
}
