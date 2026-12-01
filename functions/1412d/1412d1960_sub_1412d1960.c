/* sub_1412d1960 @ 0x1412d1960
 * 234 bytes, 4 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d1970 __chkstk
 *   0x1412d19eb sub_1412cffe0
 *   0x1412d19f2 sub_1412cd490
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412d1960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cee40_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d1960 sub_1412d1960 (234 bytes)
// likely: the result (heuristic)
int32_t sub_1412d1960(void *a1, void *a2, struct s_1412cee40_1 *a3, struct s_1412cee40_1 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1412cee40_1 *v1;
    uint32_t v2, v3, v4, v5, v7;
    uint8_t v6;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_4[4]; // in the caller's frame: entry sp + 12

    __chkstk();
    v1 = (struct s_1412cee40_1 *)a5;
    v2 = (uint32_t)*(uint8_t *)(a1 + 7) << 8;
    v3 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8);
    *(uint32_u *)shadow_0 = *(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24);
    v4 = a6;
    *(uint32_u *)shadow_0_4 = ((v2 | *(uint8_t *)(a1 + 6)) << 16) | v3;
    if (v4 == 0) {
        sub_1412cd490(shadow_0, a3, a4, v1);
    } else {
        sub_1412cffe0(shadow_0, a3, a4, v1);
    }
    v5 = *(uint32_u *)shadow_0;
    *(uint8_t *)a2 = *(uint8_t *)shadow_0;
    *(uint8_t *)(a2 + 1) = (uint8_t)(v5 >> 8);
    *(uint8_t *)(a2 + 2) = (uint8_t)(v5 >> 16);
    v6 = *(uint8_t *)shadow_0_4;
    *(uint8_t *)(a2 + 3) = (uint8_t)(v5 >> 24);
    v7 = *(uint32_u *)shadow_0_4;
    *(uint8_t *)(a2 + 4) = v6;
    *(uint8_t *)(a2 + 5) = (uint8_t)(v7 >> 8);
    *(uint8_t *)(a2 + 6) = (uint8_t)(v7 >> 16);
    *(uint8_t *)(a2 + 7) = (uint8_t)(v7 >> 24);
    return v7 >> 16;
}
