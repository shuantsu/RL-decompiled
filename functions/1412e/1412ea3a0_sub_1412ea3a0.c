/* sub_1412ea3a0 @ 0x1412ea3a0
 * 507 bytes, 6 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ea3af __chkstk
 *   0x1412ea474 sub_1412d1440
 *   0x1412ea481 sub_1412d0de0
 *   0x1412ea496 sub_1412cdb20
 *   0x1412ea49e sub_1412d1440
 *   0x1412ea4ab sub_1412d0de0
 *   0x1412ea4c0 sub_1412cdb20
 *   0x1412ea58d __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412ea3a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ea3a0 sub_1412ea3a0 (507 bytes)
// likely: that there is no result (heuristic)
void sub_1412ea3a0(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[128];

    if (a3 != 0) {
        __chkstk();
        v1 = a1 + 12;
        v2 = a1 + 20;
        v3 = ((a3 - 1) >> 3) + 1;
        do {
            v4 = *(uint8_t *)a2 | ((uint32_t)*(uint8_t *)(a2 + 1) << 8) | ((uint32_t)*(uint8_t *)(a2 + 2) << 16) | ((uint32_t)*(uint8_t *)(a2 + 3) << 24);
            v5 = *(uint8_t *)(a2 + 4) | ((uint32_t)*(uint8_t *)(a2 + 5) << 8);
            local_b8 = v4;
            v6 = v5 | ((uint32_t)*(uint8_t *)(a2 + 6) << 16);
            local_b0 = v4;
            v7 = *(uint8_t *)(a2 + 7);
            *(uint8_t *)v1 = *(uint8_t *)v1 & 0xdf;
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
            *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
            v8 = v6 | (v7 << 24);
            local_b4 = v8;
            local_ac = v8;
            sub_1412d1440(v1);
            sub_1412d0de0(v1, local_a8);
            sub_1412cdb20(&local_b0, local_a8, 1);
            sub_1412d1440(v2);
            sub_1412d0de0(v2, local_a8);
            sub_1412cdb20(&local_b8, local_a8, 1);
            v9 = local_b8 ^ v4;
            v10 = v4 ^ local_b0;
            v11 = local_b4 ^ v8;
            v12 = v8 ^ local_ac;
            *(uint8_t *)v1 = v10;
            *(uint8_t *)(a1 + 13) = (uint8_t)(v10 >> 8);
            *(uint8_t *)(a1 + 14) = (uint8_t)(v10 >> 16);
            *(uint8_t *)(a1 + 15) = (uint8_t)(v10 >> 24);
            *(uint8_t *)(a1 + 16) = v11;
            *(uint8_t *)(a1 + 17) = (uint8_t)(v11 >> 8);
            *(uint8_t *)(a1 + 18) = (uint8_t)(v11 >> 16);
            *(uint8_t *)(a1 + 19) = (uint8_t)(v11 >> 24);
            *(uint8_t *)v2 = v9;
            *(uint8_t *)(a1 + 21) = (uint8_t)(v9 >> 8);
            *(uint8_t *)(a1 + 22) = (uint8_t)(v9 >> 16);
            *(uint8_t *)(a1 + 23) = (uint8_t)(v9 >> 24);
            *(uint8_t *)(a1 + 24) = v12;
            *(uint8_t *)(a1 + 25) = (uint8_t)(v12 >> 8);
            *(uint8_t *)(a1 + 26) = (uint8_t)(v12 >> 16);
            *(uint8_t *)(a1 + 27) = (uint8_t)(v12 >> 24);
            a2 = a2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}
