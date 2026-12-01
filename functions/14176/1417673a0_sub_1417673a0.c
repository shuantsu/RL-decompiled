/* sub_1417673a0 @ 0x1417673a0
 * 83 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417673eb (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417673a0(f32 a0@xmm0, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417673a0 sub_1417673a0 (83 bytes)
// likely: that there is no result (heuristic)
void sub_1417673a0(float a1, uint8_t a2, void *a3)
{
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    *(float_u *)shadow_0 = a1;
    if (a2 != 0) {
        *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_0[3];
        *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[2];
        *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[1];
        *(uint8_t *)&shadow_1[3] = *(uint8_t *)shadow_0;
        *(uint32_u *)shadow_0 = *(uint32_u *)shadow_1;
    }
    VCALL(a3, 12)(a3, shadow_0, 4) /* likely */;
    return;
}
