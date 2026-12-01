/* sub_1412d80c0 @ 0x1412d80c0
 * 195 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d80c7 __chkstk
 *   0x1412d812e sub_1412d8b90
 *   0x1412d8135 sub_1412d86b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412d80c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d86b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d80c0 sub_1412d80c0 (195 bytes)
// likely: that there is no result (heuristic)
void sub_1412d80c0(void *a1, void *a2, struct s_1412d86b0_1 *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v5;
    uint8_t v4, v6;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_4[4]; // in the caller's frame: entry sp + 12

    __chkstk();
    v1 = (uint32_t)*(uint8_t *)(a1 + 6) << 8;
    v2 = ((uint32_t)*(uint8_t *)(a1 + 4) << 24) | ((uint32_t)*(uint8_t *)(a1 + 5) << 16);
    *(uint32_u *)shadow_0 = ((uint32_t)*(uint8_t *)a1 << 24) | ((uint32_t)*(uint8_t *)(a1 + 1) << 16) | ((uint32_t)*(uint8_t *)(a1 + 2) << 8) | *(uint8_t *)(a1 + 3);
    *(uint32_u *)shadow_0_4 = v1 | *(uint8_t *)(a1 + 7) | v2;
    if (a4 == 0) {
        sub_1412d86b0(shadow_0, a3);
    } else {
        sub_1412d8b90(shadow_0, a3);
    }
    v3 = *(uint32_u *)shadow_0;
    *(uint8_t *)a2 = (uint8_t)(v3 >> 24);
    *(uint8_t *)(a2 + 1) = (uint8_t)(v3 >> 16);
    v4 = *(uint8_t *)shadow_0;
    *(uint8_t *)(a2 + 2) = (uint8_t)(v3 >> 8);
    v5 = *(uint32_u *)shadow_0_4;
    *(uint8_t *)(a2 + 3) = v4;
    *(uint8_t *)(a2 + 4) = (uint8_t)(v5 >> 24);
    *(uint8_t *)(a2 + 5) = (uint8_t)(v5 >> 16);
    v6 = *(uint8_t *)shadow_0_4;
    *(uint8_t *)(a2 + 6) = (uint8_t)(v5 >> 8);
    *(uint8_t *)(a2 + 7) = v6;
    return;
}
