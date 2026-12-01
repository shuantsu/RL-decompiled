/* sub_1406b2530 @ 0x1406b2530
 * 1108 bytes, 45 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b258e sub_1406e4020
 *   0x1406b2643 sub_1402d8d50
 *   0x1406b267a sub_140398300
 *   0x1406b269c sub_1402d88c0
 *   0x1406b26c7 sub_140398300
 *   0x1406b26ea wcslen (import)
 *   0x1406b2727 sub_140324c10
 *   0x1406b274d memcpy (import)
 *   0x1406b2766 sub_140324820
 *   0x1406b277f sub_140324820
 *   0x1406b27d2 sub_1406b8280
 *   0x1406b288d sub_1402d2e70
 *   0x1406b28db sub_1409cd7d0
 *   0x1406b28fd sub_140324820
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a683e0 u"(R=%i,G=%i,B=%i,A=%i)"
 *   0x141c67620 u"%3i %s %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b16e0 g_1422b16e0 arg
 *   0x1422b16f0 g_1422b16f0 read 4
 *   0x1422b171c g_1422b171c read 4
 *   0x1423b0ce8 g_1423b0ce8 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_1406b2530(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b2530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1406b2530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b2530_32) == 176, "");

struct s_1406b2530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[196];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b2530_33) == 412, "");

struct s_1406b2530_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b2530_34) == 12, "");

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

struct s_1409cd830_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b2530 sub_1406b2530 (1108 bytes)
// likely: the result (heuristic)
int32_t sub_1406b2530(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1406b2530_33 *v1;
    uint128_t v2;
    int32_t v3, v6, v12, v31, v40, v41;
    uint32_t v4, v7, v8, v9, v10, v11, v14, v16, v30, v43, v44, v45, v46, v47, v49;
    float v5, v29, v34, v36;
    uint64_t v13, v15, v18, v20, v22, v24, v25, v26, v27, v32, v33, v35, v37, v48;
    void *v17, *v21, *v23;
    struct s_1406b2530_34 *v19;
    uint16_t v28, v39;
    uint8_t v38;
    struct s_1402d2e70_0 *v42;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    if (*(uint32_u *)&g_1423b0ce8 != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 168);
        sub_1406e4020(v1, /*out xmm0*/ &v2);
        v3 = f32_to_i32_trunc(as_f32((uint32_t)v2));
        local_d4 = v3;
        v4 = *(uint32_u *)&g_1422b16f0 - *(uint32_u *)&g_1422b171c;
        local_d0 = v4;
        v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)v4)) / 35.0f;
        v6 = -((int32_t)f32_to_i32_nearest(-0.5f - (v5 + v5)) >> 1);
        v7 = a4 + 16;
        local_cc = v7;
        v8 = v3 * 35 + v7;
        local_d8 = v8;
        if (v6 < 1) {
            v9 = v8;
            return v9;
        }
        local_dc = 0;
        local_e0 = 0;
        local_98 = (uint32_t)v6;
        v10 = v7;
        v11 = 0;
        v12 = v4;
        v13 = 0;
        v14 = a3;
        do {
            local_e8 = 0;
            local_e4 = v10;
            v15 = v11;
            v16 = 0;
            for (;;) {
                if ((int32_t)v15 >= v12) break;
                v17 = (void *)sub_1402d8d50(&g_1422b16e0, (uint32_t)v15);
                local_90 = (uint64_t)v17;
                sub_140398300(&local_b8, u"(R=%i,G=%i,B=%i,A=%i)", *(uint8_t *)(v17 + 2), *(uint8_t *)(v17 + 1), *(uint8_t *)v17, *(uint8_t *)(v17 + 3)) /* likely */;
                v18 = *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0;
                v19 = (struct s_1406b2530_34 *)sub_1402d88c0(&g_1422b16e0, (uint32_t)v15);
                if (v19->f0x8_32 == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = v19->f0x0_64;
                }
                sub_140398300(&local_c8, u"%3i %s %s", (uint32_t)v15, v20, v18) /* likely */;
                v21 = (void *)local_c8;
                if (*(uint32_u *)local_c0 == 0) {
                    v22 = 0;
                    v23 = (void *)&g_141a682c0;
                } else if (v21 == NULL || *(uint16_u *)v21 == 0) {
                    v22 = 0;
                    v23 = v21;
                } else {
                    v22 = (uint32_t)(wcslen(v21) /* likely */ + 1);
                    v23 = v21;
                }
                local_a8 = 0;
                *(uint32_u *)local_a0 = v22;
                *(uint32_u *)&local_a0[4] = v22;
                if ((int32_t)v22 < 1) {
                    v24 = 0;
                    v25 = 0;
                } else {
                    v24 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
                    local_a8 = v24;
                    v21 = (void *)local_c8;
                    v25 = v24;
                }
                if ((uint32_t)v22 != 0) {
                    memcpy(v24, v23, (int64_t)(int32_t)v22 << 1) /* likely */;
                    v21 = (void *)local_c8;
                }
                *(uint64_u *)local_c0 = 0;
                if (v21 != NULL) {
                    sub_140324820(v21) /* likely */;
                    local_c8 = 0;
                }
                *(uint64_u *)local_b0 = 0;
                v26 = local_b8;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                    local_b8 = 0;
                }
                v27 = (uint32_t)v22 != 0 ? v25 : (uint64_t)&g_141a682c0;
                v28 = *(uint16_u *)v27;
                if (v28 == 0) {
                    v29 = 0.0f;
                } else {
                    v30 = v1->f0xd0_32;
                    v31 = v1->f0x68_32;
                    v32 = v27;
                    v33 = v28;
                    v34 = 0.0f;
                    do {
                        v32 = v32 + 2;
                        if (v30 == 0) {
                            if ((uint16_t)v33 < (int32_t)v1->f0x198_32) {
                                if (*(uint32_u *)(v1->f0x60_64 + (uint64_t)(uint16_t)v33 * 24 + 12) == 0 && (uint16_t)v33 >= 32) {
                                    v33 = 127;
                                }
                            } else {
                                v33 = 127;
                            }
                        } else {
                            v35 = sub_1406b8280((void *)v1 + 128, v33);
                            if (v35 == 0) {
                                v33 = 127;
                            } else {
                                v33 = *(uint16_u *)v35;
                            }
                        }
                        if ((uint16_t)v33 >= v31) {
                            v36 = 0.0f;
                            goto continue_b36;
                        }
                        v37 = v1->f0x60_64 + (uint64_t)(uint16_t)v33 * 24;
                        v38 = *(uint8_t *)(v37 + 16);
                        if (v38 >= (int32_t)v1->f0x78_32 || *(uint64_u *)(v1->f0x70_64 + ((uint64_t)v38 << 3)) == 0) {
                            v36 = 0.0f;
                        } else {
                            v36 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v37 + 8)));
                        }
                    continue_b36:
                        v29 = v34 + v36;
                        v39 = *(uint16_u *)v32;
                        v33 = v39;
                        v34 = v29;
                    } while (v39 != 0);
                    v17 = (void *)local_90;
                    v13 = local_dc;
                }
                v40 = -((int32_t)f32_to_i32_nearest(-0.5f - (v29 + v29)) >> 1);
                v41 = (int32_t)local_e8 >= v40 ? local_e8 : (uint32_t)v40;
                local_e8 = v41;
                v42 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_88, v17);
                v43 = local_e4;
                v44 = shadow_2;
                sub_1409cd7d0(shadow_1, v_sitof32x4((uint128_t)v44), v_sitof32x4((uint128_t)v43), v27, v1, v42, 0x3f800000, 0x3f800000);
                local_e4 = v43 + local_d4;
                *(uint64_u *)local_a0 = 0;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                    local_a8 = 0;
                }
                v15 = (uint32_t)v15 + 1;
                v12 = local_d0;
                if ((int32_t)(v13 + v15) >= 35) {
                    v14 = v44;
                    v16 = v41;
                    break;
                }
                v14 = v44;
                v16 = v41;
            }
            v45 = v14 + v16;
            shadow_2 = v45;
            v46 = local_e0 + 35;
            local_e0 = v46;
            v47 = (uint32_t)v13 - 35;
            local_dc = v47;
            v48 = local_98;
            local_98 = v48 - 1;
            v10 = local_cc;
            v11 = v46;
            v13 = v47;
            v14 = v45;
        } while (v48 != 1);
        v9 = local_d8;
        v49 = v9;
    } else {
        v49 = a4;
    }
    return v49;
}
