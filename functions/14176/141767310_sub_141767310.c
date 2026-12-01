/* sub_141767310 @ 0x141767310
 * 48 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141767310(i16 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141767310 sub_141767310 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141767310(uint64_t a1, uint8_t a2, void *a3)
{
    uint8_t shadow_1[2]; // in the caller's frame: entry sp + 16

    if (a2 != 0) {
        *(uint8_t *)shadow_1 = (uint8_t)(a1 >> 8);
        *(uint8_t *)&shadow_1[1] = a1;
        a1 = *(uint16_u *)shadow_1;
    }
    VCALL(a3, 8)(a3, (uint16_t)a1, a3) /* likely */; return;
}
