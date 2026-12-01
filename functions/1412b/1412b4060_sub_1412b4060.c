/* sub_1412b4060 @ 0x1412b4060
 * 893 bytes, 39 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b4073 __chkstk
 *   0x1412b40a0 sub_1412b60d0
 *   0x1412b40b5 sub_1412b60d0
 *   0x1412b40ca sub_1412b5d90
 *   0x1412b4178 sub_1412b5860
 *   0x1412b41a5 sub_1412b5860
 *   0x1412b41c7 sub_1412b3490
 *   0x1412b41ee sub_1412b3fb0
 *   0x1412b4247 sub_1412b5920
 *   0x1412b4284 sub_1412b3a70
 *   0x1412b42cf sub_1412f5e50
 *   0x1412b4313 sub_1412b6290
 *   0x1412b4341 sub_1412b3490
 *   0x1412b435e sub_1412b6290
 *   0x1412b438c sub_14000b700
 *   0x1412b439b sub_14000b700
 *   0x1412b43ac sub_14000b700
 *   0x1412b43cb __security_check_cookie
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc2ad0 g_141fc2ad0 addr
 *   0x14239ef48 g_14239ef48 read 8
 * interface:
 *   signature: void sub_1412b4060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412f5e50_1; /* likely: accessed elsewhere (types.h) */

struct s_1412b3490_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b4060 sub_1412b4060 (893 bytes)
// likely: that there is no result (heuristic)
void sub_1412b4060(struct s_1412b3490_0 *a1, void *a2, struct s_1412f5e50_1 *a3, void *a4)
{
    int32_t v1, v2, v6, v12, v20, v21;
    uint32_t v3, v7, v8, v9, v16;
    uint64_t v4, v5, v11, v14, v19, v23;
    bool v10;
    void *v13, *v22;
    uint128_t v15, v17, v18;
    uint32_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint32_t local_e58;
    uint32_t local_e54;
    uint8_t local_e4c[612];
    uint32_t local_be8;
    uint32_t local_be4;
    uint8_t local_bdc[900];
    uint8_t local_858[2048];

    __chkstk();
    sub_1412b60d0(&local_e58, a2, 5);
    sub_1412b60d0(&local_be8, a4, 3);
    sub_1412b5d90(local_858, a3, 3);
    v1 = local_be8;
    if (v1 > -1) {
        v2 = local_e58;
        if (v1 <= v2) {
            if (v1 != v2) {
                sub_1412b3fb0(a1, ((int64_t)(int32_t)local_e54 >> 1) * 192 + *(uint64_u *)&g_14239ef48);
                v3 = v2;
                v4 = (uint64_t)&local_be4;
            } else {
                sub_1412b5860(a1, local_858 + ((int64_t)(int32_t)local_be4 >> 1 << 8));
                sub_1412b3490(a1, ((int64_t)(int32_t)local_e54 >> 1) * 192 + *(uint64_u *)&g_14239ef48, (uint32_t)v1);
                v3 = v1;
                v4 = (uint64_t)local_bdc;
            }
            v5 = (uint64_t)local_e4c;
        } else {
            sub_1412b5860(a1, local_858 + ((int64_t)(int32_t)local_be4 >> 1 << 8));
            v3 = v1;
            v4 = (uint64_t)local_bdc;
            v5 = (uint64_t)&local_e54;
        }
        v6 = v3 - 1;
        if (v6 >= 0) {
            v7 = v6;
            do {
                v8 = *(uint32_u *)(v4 - 4);
                v9 = *(uint32_u *)(v5 - 4);
                v10 = v7 == 0;
                if (v10 || v7 == v8 || v7 == v9) {
                    v11 = 0;
                } else {
                    v11 = 1;
                }
                sub_1412b5920(a1, a1, v11);
                if (v7 == v8) {
                    v12 = *(uint32_u *)v4;
                    if (v12 < 1) {
                        if (v10) {
                            local_ea8 = 0;
                        } else {
                            local_ea8 = 1;
                            if (v7 == v9) {
                                local_ea8 = 0;
                            }
                        }
                        v13 = (void *)a1 + 128;
                        v14 = (uint64_t)local_858 + ((int64_t)-v12 >> 1 << 8);
                        sub_1412f5e50(&local_e98, v13, v14 + 192);
                        v15 = local_e88;
                        v16 = local_ea8;
                        *(uint128_u *)v13 = local_e98;
                        v17 = local_e78;
                        *(uint128_u *)((void *)a1 + 144) = v15;
                        v18 = local_e68;
                        *(uint128_u *)((void *)a1 + 160) = v17;
                        *(uint128_u *)((void *)a1 + 176) = v18;
                        sub_1412b6290(a1, v14, v16);
                    } else {
                        if (v10 || v7 == v9) {
                            v19 = 0;
                        } else {
                            v19 = 1;
                        }
                        sub_1412b3a70(a1, local_858 + ((int64_t)v12 >> 1 << 8), v19);
                    }
                    v4 = v4 + 8;
                }
                if (v7 != v9) goto continue_b34;
                v20 = *(uint32_u *)v5;
                if (v20 < 1) {
                    sub_1412b6290(a1, ((int64_t)-v20 >> 1) * 192 + *(uint64_u *)&g_14239ef48, v7);
                } else {
                    sub_1412b3490(a1, ((int64_t)v20 >> 1) * 192 + *(uint64_u *)&g_14239ef48, v7);
                }
                v5 = v5 + 8;
            continue_b34:
                v21 = v7 - 1;
                v7 = v21;
            } while ((int32_t)v7 > -1);
        }
        sub_14000b700(&local_be8, 912);
        sub_14000b700(&local_e58, 616);
        sub_14000b700(local_858, 2048);
    } else {
        v22 = (void *)&g_141fc2ad0;
        v23 = 2;
        do {
            *(uint128_u *)a1 = *(uint128_u *)v22;
            *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)(v22 + 16);
            *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)(v22 + 32);
            *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(v22 + 48);
            *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)(v22 + 64);
            *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)(v22 + 80);
            *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)(v22 + 96);
            *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)(v22 + 112);
            a1 = (void *)a1 + 128;
            v22 = v22 + 128;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    return;
}
