/* sub_141056e90 @ 0x141056e90
 * 1221 bytes, 51 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141056ecc sub_1410669d0
 *   0x14105700a sub_140fb96e0
 *   0x141057063 sub_140ff0530
 *   0x1410570c5 sub_141027620
 *   0x1410570e4 sub_14102a990
 *   0x141057117 sub_14102bb00
 *   0x141057140 (indirect)
 *   0x141057156 sub_141066900
 *   0x141057170 sub_141066cc0
 *   0x14105717b sub_14104e920
 *   0x14105718f sub_14104e960
 *   0x1410571b5 sub_141066b50
 *   0x1410571fa sub_141027620
 *   0x141057219 sub_14102a990
 *   0x141057248 sub_14102bb00
 *   0x14105726a (indirect)
 *   0x14105727e sub_141066a50
 *   0x141057287 sub_140fb0d00
 *   0x141057295 sub_140f9a400
 *   0x141057300 sub_141066f90
 *   0x141057319 sub_141066df0
 *   0x141057344 sub_14104e960
 * structure: 23 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141056e90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xe8_64, f0xf0_32 */

struct s_141056e90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[544];
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[16];
    uint64_t f0x2e8_64;
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056e90_1) == 753, "");

struct s_141056e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056e90_32) == 214, "");

struct s_141056e90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056e90_33) == 8, "");

struct s_141066900_1; /* likely: accessed elsewhere (types.h) */

struct s_141056e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056e90_34) == 32, "");

struct s_14104e920_16; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x141056e90 sub_141056e90 (1221 bytes)
// likely: the result (heuristic)
int32_t sub_141056e90(struct class_141f1ed40 *a1, struct s_141056e90_1 *a2)
{
    struct s_141056e90_32 *v1, *v37;
    uint64_t v2, v12, v13, v15, v17, v25, v26, v27, v31, v32, v33, v39;
    void *v3, *v6;
    uint32_t v4, v9, v11, v22, v24, v28, v30, v34;
    struct s_141056e90_33 *v5;
    uint128_t v7, v8, v10, v14, v16;
    uint8_t v18, v19, v23, v29;
    struct s_14104e920_16 *v20;
    struct s_14104e960_0 *v21;
    struct s_140f9a400_0 *v35;
    struct s_14104e960_0 *v36;
    uint16_t v38;
    uint64_t local_398;
    uint8_t local_388[24];
    uint64_t local_370;
    uint32_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint32_t local_318;
    uint32_t local_314;
    uint128_t local_310;
    uint128_t local_300;
    uint128_t local_2f0;
    uint128_t local_2e0;
    uint64_t local_2d0;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint8_t local_2b0[8];
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[168];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint128_t local_70;
    uint64_t local_60;
    uint8_t local_58;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1410669d0(&shadow_3, a2, a1);
    shadow_1 = a2->f0x0_32;
    v1 = (struct s_141056e90_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        *(uint32_u *)shadow_2 = 0;
    } else {
        *(uint32_u *)shadow_2 = v1->f0xd4_16;
    }
    v2 = a1->f0xf0_32;
    v3 = (void *)a1->f0xe8_64;
    local_398 = v2;
    if ((uint64_t)v3 == (uint64_t)v3 + (v2 << 3)) {
        v4 = 1;
    } else {
        do {
            v5 = *(ptr_u *)v3;
            local_348 = a2->f0x0_32;
            local_340 = a2->f0x8_64;
            local_338 = a2->f0x10_64;
            local_330 = a2->f0x18_64;
            local_314 = a2->f0x34_32;
            local_320 = a2->f0x28_64;
            local_318 = a2->f0x30_32;
            v6 = (void *)a2->f0x20_64;
            local_328 = 0;
            if (v6 != NULL) {
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            }
            v7 = *(uint128_u *)((void *)a2 + 56);
            local_328 = (uint64_t)v6;
            v8 = *(uint128_u *)((void *)a2 + 72);
            local_2c8 = a2->f0x80_32;
            local_2c4 = a2->f0x84_32;
            local_2c0 = a2->f0x88_64;
            v9 = a2->f0x90_32;
            local_310 = v7;
            local_2b8 = v9;
            v10 = *(uint128_u *)((void *)a2 + 88);
            local_2b4 = a2->f0x94_32;
            v11 = a2->f0xa0_32;
            local_2f0 = v10;
            local_2a8 = v11;
            v12 = a2->f0x78_64;
            v13 = a2->f0xa8_64;
            local_300 = v8;
            local_2a0 = v13;
            v14 = *(uint128_u *)((void *)a2 + 104);
            local_2d0 = v12;
            v15 = a2->f0x98_64;
            local_2e0 = v14;
            *(uint64_u *)local_2b0 = v15;
            sub_140fb96e0(local_298);
            v16 = *(uint128_u *)((void *)a2 + 728);
            v17 = a2->f0x2d0_64;
            local_1f0 = 0;
            local_70 = v16;
            local_1e8 = 0;
            local_1e0 = 0;
            local_1d8 = 0;
            local_1d0 = 0;
            local_88 = 0;
            local_80 = 0;
            local_78 = v17;
            sub_140ff0530(local_298, (void *)a2 + 176);
            v18 = local_58;
            local_60 = a2->f0x2e8_64;
            v19 = (v18 & 0xf0) | (a2->f0x2f0_8 & 0xf);
            local_58 = v19;
            if (shadow_1 != 0) {
                sub_141066900(local_388, local_2c0);
                if ((uint32_t)v2 != 1) {
                    local_2b8 = 0;
                    v20 = (struct s_14104e920_16 *)sub_14104e920();
                    v21 = (struct s_14104e960_0 *)local_370;
                    local_370 = (uint64_t)v20;
                    if (v21 != NULL) {
                        sub_14104e960(v21);
                        v20 = (struct s_14104e920_16 *)local_370;
                    }
                    if (v20 == NULL) {
                        v4 = 52;
                        sub_141066a50(local_388);
                        goto L_b34;
                    }
                    v22 = (uint32_t)sub_141066b50(a1, local_388, &local_348, &shadow_3);
                    if (v22 != 1) {
                        v4 = v22;
                        sub_141066a50(local_388);
                        goto L_b34;
                    }
                } else {
                    sub_141066cc0(a1, *(uint64_u *)(local_2c0 + 24), &local_370);
                }
                local_2c0 = (uint64_t)local_388;
                v23 = *(uint8_t *)local_2b0;
                if (v23 != 0 && v23 == 144 && *(uint8_t *)&local_2b0[5] != 0) {
                    v24 = local_314;
                    v25 = local_338;
                    shadow_0 = local_58 & 1;
                    v26 = sub_141027620(&local_348);
                    v27 = sub_14102a990(v5, local_2b0, (uint32_t)v26, &shadow_0, v25, v24);
                    if ((uint32_t)v27 != 1) {
                        v4 = v27;
                        sub_141066a50(local_388);
                        goto L_b34;
                    }
                    local_58 = (local_58 & 0xfe) | (shadow_0 & (uint8_t)v27);
                }
                v28 = (uint32_t)sub_14102bb00(v5, &local_348);
                if (v28 != 3) {
                    if (v28 != 1) {
                        v4 = v28;
                        sub_141066a50(local_388);
                    } else {
                        v4 = (uint32_t)VCALL(v5, 77)(v5, &local_348) /* likely */;
                        sub_141066a50(local_388);
                    }
                } else {
                    v4 = 1;
                    sub_141066a50(local_388);
                }
            } else {
                v29 = *(uint8_t *)local_2b0;
                if (v29 != 0 && v29 == 144 && *(uint8_t *)&local_2b0[5] != 0) {
                    v30 = local_314;
                    v31 = local_338;
                    shadow_0 = v19 & 1;
                    v32 = sub_141027620(&local_348);
                    v33 = sub_14102a990(v5, local_2b0, (uint32_t)v32, &shadow_0, v31, v30);
                    if ((uint32_t)v33 != 1) {
                        v4 = v33;
                        goto L_b34;
                    }
                    local_58 = (local_58 & 0xfe) | (shadow_0 & (uint8_t)v33);
                }
                v34 = (uint32_t)sub_14102bb00(v5, &local_348);
                if (v34 != 3) {
                    if (v34 != 1) {
                        v4 = v34;
                    } else {
                        v4 = (uint32_t)VCALL(v5, 77)(v5, &local_348) /* likely */;
                    }
                } else {
                    v4 = 1;
                }
            }
        L_b34:
            sub_140fb0d00(local_298);
            v35 = (struct s_140f9a400_0 *)local_328;
            if (v35 != NULL) {
                sub_140f9a400(v35);
            }
            v3 = v3 + 8;
            v2 = local_398;
        } while ((uint64_t)v3 != a1->f0xe8_64 + ((uint64_t)a1->f0xf0_32 << 3));
    }
    if (shadow_1 == 0) {
        v36 = (struct s_14104e960_0 *)shadow_3;
    } else {
        v37 = (struct s_141056e90_32 *)a1->f0x68_64;
        if (v37 == NULL) {
            v38 = 0;
        } else {
            v38 = v37->f0xd4_16;
        }
        if (v38 != *(uint16_u *)shadow_2) {
            v36 = (struct s_14104e960_0 *)shadow_3;
            if (v36 == NULL) goto L_b47;
            v39 = sub_141066df0(a1, v36);
        } else {
            v39 = sub_141066f90(a1, a2);
        }
        v4 = v39;
        v36 = (struct s_14104e960_0 *)shadow_3;
    }
L_b47:
    if (v36 != NULL) {
        sub_14104e960(v36);
    }
    return v4;
}
