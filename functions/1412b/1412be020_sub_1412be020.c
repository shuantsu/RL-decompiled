/* sub_1412be020 @ 0x1412be020
 * 679 bytes, 26 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412be032 __chkstk
 *   0x1412be08c sub_14126f500
 *   0x1412be09e sub_1412f2560
 *   0x1412be0c7 sub_141203d00
 *   0x1412be0dd memcpy (import)
 *   0x1412be0f0 memcpy (import)
 *   0x1412be12b sub_1411f7790
 *   0x1412be153 sub_1411f7790
 *   0x1412be255 sub_141213be0
 *   0x1412be26a sub_1412f25c0
 *   0x1412be282 sub_1412f2560
 *   0x1412be2a7 __security_check_cookie
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412be020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48 (unused), i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14126f500_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412be020 sub_1412be020 (679 bytes)
// likely: the result (heuristic)
int32_t sub_1412be020(struct s_14126f500_0 *a1, struct s_1404e7ad0_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v15, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_1412f2560_0 *v3;
    void *v4, *v13;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v19;
    int64_t v12, v17;
    uint8_t v14;
    int32_t v16, v18, v28;
    uint8_t local_128[48];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8;
    uint8_t local_98[64];

    __chkstk();
    v1 = a5;
    v2 = a6;
    v3 = (struct s_1412f2560_0 *)a10;
    local_e8 = (uint64_t)a1;
    v4 = (void *)a8;
    local_e0 = (uint64_t)v4;
    local_f0 = (uint64_t)a3;
    v5 = *(uint32_u *)v4;
    local_f8 = sub_14126f500(a1);
    if ((uint32_t)sub_1412f2560(v3, 0, v5) /* likely */ == 0) {
        v6 = v5;
        v7 = v6 + 1;
        v8 = 0;
        *(uint32_u *)local_e0 = v7;
        return v8;
    }
    v9 = v5;
    v10 = a7;
    for (;;) {
        v11 = v9 + 1;
        if (v10 != 0) {
            if ((int32_t)sub_141203d00(local_f8, v1, v2, 0) /* likely */ < 1) {
                v7 = v11;
                v8 = 0;
                *(uint32_u *)local_e0 = v7;
                return v8;
            }
        }
        memcpy(a4, v1, v2) /* likely */;
        memcpy(local_98, v1, v2) /* likely */;
        v12 = (int64_t)(int32_t)v2 - 1;
        if (v12 >= 0) {
            v13 = (void *)(v12 + a4);
            do {
                v14 = *(uint8_t *)v13;
                *(uint8_t *)v13 = v14 + 1;
                if (v14 != 255) break;
                v13 = v13 - 1;
            } while ((int64_t)((uint64_t)v13 - a4) > -1);
        }
        v15 = local_f0;
        if ((uint32_t)sub_1411f7790(v1, v2, &local_d8, 0, v15, 0) == 0) {
            v7 = v11;
            v8 = 0;
            *(uint32_u *)local_e0 = v7;
            return v8;
        }
        if ((uint32_t)sub_1411f7790(a4, v2, local_98, 0, v15, 0) == 0) {
            v7 = v11;
            v8 = 0;
            *(uint32_u *)local_e0 = v7;
            return v8;
        }
        if ((int32_t)v2 >= 1) {
            if ((uint32_t)v2 < 64) {
                v16 = 0;
                v17 = 0;
            } else {
                v18 = (uint32_t)v2 & 0x8000003f;
                if (v18 > -1) {
                    v19 = v18;
                } else {
                    v19 = ((uint32_t)(v18 - 1) | 0xffffffc0) + 1;
                }
                v17 = 0;
                v16 = 0;
                do {
                    v20 = (uint64_t)local_128 + v17;
                    v21 = v20 + 80;
                    v16 = v16 + 64;
                    *(uint128_u *)v21 = *(uint128_u *)(v20 + 144) ^ *(uint128_u *)v21;
                    v22 = v20 + 96;
                    *(uint128_u *)v22 = *(uint128_u *)(v20 + 160) ^ *(uint128_u *)v22;
                    v23 = v20 + 112;
                    *(uint128_u *)v23 = *(uint128_u *)(v20 + 176) ^ *(uint128_u *)v23;
                    v24 = v20 + 128;
                    *(uint128_u *)v24 = *(uint128_u *)(v20 + 192) ^ *(uint128_u *)v24;
                    v17 = v17 + 64;
                } while (v17 < (int32_t)((uint32_t)v2 - v19));
            }
            if (v16 < (int32_t)v2) {
                v25 = (uint64_t)&local_d8 + v17;
                v26 = (uint32_t)v2 - v16;
                do {
                    *(uint8_t *)v25 = *(uint8_t *)v25 ^ *(uint8_t *)(local_98 - (uint64_t)&local_d8 + v25);
                    v25 = v25 + 1;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
        }
        local_d8 = local_d8 | 0x80;
        v27 = (uint64_t)local_128 + v2 + 79;
        *(uint8_t *)v27 = *(uint8_t *)v27 | 1;
        if (sub_141213be0(&local_d8, (uint32_t)v2, a2) == 0) {
            v7 = v11;
            v8 = 0;
            *(uint32_u *)local_e0 = v7;
            return v8;
        }
        v28 = (uint32_t)sub_1412f25c0(a2, local_e8, v3);
        if (v28 > 0) {
            v7 = v11;
            v8 = 1;
            *(uint32_u *)local_e0 = v7;
            return v8;
        }
        if (v28 != 0) {
            v7 = v11;
            v8 = 0;
            *(uint32_u *)local_e0 = v7;
            return v8;
        }
        if ((uint32_t)sub_1412f2560(v3, 0, v11) /* likely */ != 0) {
            v9 = v11;
            v10 = 1;
        } else {
            v6 = v11;
            break;
        }
    }
    v7 = v6 + 1;
    v8 = 0;
    *(uint32_u *)local_e0 = v7;
    return v8;
}
