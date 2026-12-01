/* sub_141791c90 @ 0x141791c90
 * 68 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141791c90(i32 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141791c90 sub_141791c90 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141791c90(uint64_t a1, uint8_t a2, void *a3)
{
    uint8_t v1, v2, v3;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = a1;
    if (a2 != 0) {
        v1 = *(uint8_t *)shadow_0;
        *(uint8_t *)shadow_0 = *(uint8_t *)&shadow_0[3];
        v2 = *(uint8_t *)&shadow_0[2];
        *(uint8_t *)&shadow_0[3] = v1;
        v3 = *(uint8_t *)&shadow_0[1];
        *(uint8_t *)&shadow_0[1] = v2;
        *(uint8_t *)&shadow_0[2] = v3;
        a1 = *(uint32_u *)shadow_0;
    }
    VCALL(a3, 9)(a3, (uint32_t)a1, a3) /* likely */; return;
}
