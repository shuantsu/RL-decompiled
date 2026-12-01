/* sub_1406b4050 @ 0x1406b4050
 * 1841 bytes, 56 blocks, 443 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b40f7 sub_140828230
 *   0x1406b4105 sub_14094d1d0
 *   0x1406b415c sub_1402d86e0
 *   0x1406b41a2 sub_140731880
 *   0x1406b41bf sub_14094ca90
 *   0x1406b421b sub_1402d86e0
 *   0x1406b4244 sub_1402e9ce0
 *   0x1406b4302 sub_1402d86e0
 *   0x1406b4350 sub_1406b84e0
 *   0x1406b4360 sub_140731880
 *   0x1406b43d1 sub_1406b6430
 *   0x1406b4443 sub_1406b32b0
 *   0x1406b4463 sub_1402d7bd0
 *   0x1406b4487 sub_140324c10
 *   0x1406b44ef sub_1406b2990
 *   0x1406b4505 sub_1402d86e0
 *   0x1406b452e sub_1402e9ce0
 *   0x1406b45c9 sinf (import)
 *   0x1406b45d4 cosf (import)
 *   0x1406b46f4 sub_1409d1320
 *   0x1406b4702 sub_140324820
 *   0x1406b4715 sub_140324820
 *   0x1406b472a sub_140324820
 *   0x1406b4737 sub_1402d3ad0
 *   0x1406b4743 __security_check_cookie
 * structure: 26 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fb72c g_1424fb72c read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1406b4050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1406b4050_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_2) == 8, "");

struct s_1406b4050_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_1) == 8, "");

struct s_1409cc530_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140731880_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b4050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_32) == 28, "");

struct s_1406b4050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_33) == 208, "");

struct s_1406b4050_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_34) == 28, "");

struct s_1406b4050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_35) == 56, "");

struct s_1406b4050_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_36) == 28, "");

struct s_1406b4050_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[28];
    uint64_t f0x100_64; /* struct s_1404b17d0_0 * */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_37) == 276, "");

struct s_1409cc620_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b6430_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b17d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b4050_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_38) == 56, "");

struct s_1406b4050_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_39) == 12, "");

struct s_1406b4050_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b4050_40) == 8, "");

// 0x1406b4050 sub_1406b4050 (1841 bytes)
// likely: that there is no result (heuristic)
void sub_1406b4050(struct s_1409cc530_0 *a1, struct s_1406b4050_1 *a2, struct s_1406b4050_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140731880_0 *v1;
    int32_t v2, v23, v31, v33, v35, v39;
    uint8_t v3;
    uint128_t v4, v45, v46, v47, v48, v49;
    float v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v44, v50, v51, v52, v53,
        v54;
    struct s_1406b4050_33 *v8;
    struct s_1406b4050_34 *v9;
    uint64_t v10, v24, v26, v27, v30, v36, v37, v40, v43, v55, v56;
    struct s_1406b4050_35 *v11;
    uint32_t v25;
    struct s_1406b4050_37 *v28;
    struct s_1409cc620_0 *v29;
    struct s_1406b6430_0 *v32;
    struct s_1404b17d0_0 *v34;
    void *v38;
    struct s_1406b4050_38 *v41;
    struct s_1406b4050_39 *v42;
    uint8_t local_1b8[8];
    uint8_t local_1b0[3];
    uint8_t local_1ad;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_16c[8];
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[16];
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_b8;
    uint32_t local_b0;

    local_108 = a4;
    *(ptr_u *)local_198 = a1;
    if (*(uint32_u *)&g_1424fb72c == 0) {
        return;
    }
    *(ptr_u *)local_1a0 = &local_f8;
    local_f8 = 0;
    local_f0 = 0;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_138 = 0;
    local_130 = 0;
    sub_140828230(&local_f8, &local_138);
    v1 = (struct s_140731880_0 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    *(ptr_u *)local_1a0 = v1;
    local_188 = (uint64_t)&local_f8;
    local_180 = 0;
    local_17c = 1;
    local_178 = (uint64_t)local_e8;
    local_170 = 0xffffffff;
    *(uint32_u *)local_16c = 0;
    *(uint32_u *)&local_16c[4] = 0;
    if (*(uint32_u *)local_d0 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_180);
        v2 = *(uint32_u *)local_16c;
    }
    local_160 = (uint64_t)&local_f8;
    local_158 = (uint64_t)&local_f8;
    *(uint64_u *)local_150 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0.0f;
    v6 = 0.0f;
    v7 = 0.0f;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_178 + 24)) break;
        v8 = (struct s_1406b4050_33 *)sub_140731880(v1, *(uint64_u *)(*(uint64_u *)local_188 + (int64_t)v2 * 20));
        if (v8 == NULL || (v8->f0xcc_32 & 0x400) == 0) goto continue_b13;
        v9 = (struct s_1406b4050_34 *)sub_14094ca90(v8, &local_128);
        if (v3 == 0) {
            if (v9->f0x18_8 != 0) {
                v4 = *(uint128_u *)v9;
                v10 = v9->f0x10_64;
                v3 = v9->f0x18_32;
                local_118 = v10;
                v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 5, 5));
                v6 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7));
                v7 = as_f32((uint32_t)v10);
            }
        } else if (v9->f0x18_8 != 0) {
            v4 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v9->f0x0_f32)), 0, 32);
            v5 = f32_min_x86(v5, v9->f0x4_f32);
            v6 = f32_max_x86(v6, v9->f0xc_f32);
            v7 = f32_max_x86(v7, v9->f0x10_f32);
        }
    continue_b13:
        local_170 = local_170 & ~local_17c;
        sub_1402d86e0(&local_180);
        v2 = *(uint32_u *)local_16c;
    }
    if (*(uint32_u *)local_150 != 0 && *(uint32_u *)&local_150[4] != 0) {
        v11 = (struct s_1406b4050_35 *)local_158;
        sub_1402e9ce0(v11, v11->f0x8_32 - v11->f0x34_32, 1);
    }
    v12 = v7 - v5;
    v13 = v6 - as_f32((uint32_t)v4);
    v14 = a3->f0x0_f32;
    v15 = a3->f0x4_f32;
    v16 = f32_min_x86(v14 / v13, v15 / v12);
    v17 = (v14 / v16 - v13) * 0.5f;
    v18 = (v15 / v16 - v12) * 0.5f;
    v19 = as_f32((uint32_t)v4) - v17;
    v20 = v5 - v18;
    v21 = v6 + v17;
    v22 = v7 + v18;
    *(float_u *)local_1b8 = v21;
    *(float_u *)&local_1b8[4] = v20;
    local_1a8 = as_u32(v19);
    local_1a4 = as_u32(v22);
    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    local_188 = (uint64_t)&local_f8;
    local_180 = 0;
    local_17c = 1;
    local_178 = (uint64_t)local_e8;
    local_170 = 0xffffffff;
    *(uint64_u *)local_16c = 0;
    if (*(uint32_u *)local_d0 == 0) {
        v23 = 0;
    } else {
        sub_1402d86e0(&local_180);
        v23 = *(uint32_u *)local_16c;
    }
    local_160 = (uint64_t)&local_f8;
    local_158 = (uint64_t)&local_f8;
    *(uint64_u *)local_150 = 0;
    v24 = 0;
    v25 = 0;
    for (;;) {
        if (v23 < 0 || v23 >= *(int32_u *)(local_178 + 24)) break;
        v26 = *(uint64_u *)local_188 + (int64_t)v23 * 20;
        v27 = *(uint64_u *)v26;
        sub_1406b84e0(local_1b0, *(uint32_u *)(v26 + 8));
        local_1ad = 64;
        v28 = (struct s_1406b4050_37 *)sub_140731880(v1, v27);
        if (v28 == NULL || (v28->f0xcc_32 & 0x400) == 0) goto continue_b43;
        if ((int32_t)v28->f0xe0_32 >= 1) {
            v29 = *(ptr_u *)local_198;
            v30 = 0;
            v31 = 0;
            do {
                v32 = *(ptr_u *)(v30 + v28->f0xd8_64);
                if (v32 != NULL) {
                    sub_1406b6430(v32, v29, local_1b8, &local_1a8, a2, a3, local_1b0);
                }
                v33 = v31 + 1;
                v30 = v30 + 8;
                v31 = v33;
            } while (v31 < (int32_t)v28->f0xe0_32);
            a1 = *(ptr_u *)local_198;
            v25 = *(uint32_u *)&local_120[4];
        }
        v34 = (struct s_1404b17d0_0 *)v28->f0x100_64;
        if (v34 != NULL) {
            v35 = *(uint32_u *)local_120;
            v36 = (int64_t)v35 << 3;
            v37 = v24 + v36;
            v38 = (void *)v24;
            while ((uint64_t)v38 < v37) {
                if (*(uint64_u *)v38 == (uint64_t)v34) {
                    if ((uint32_t)(((uint64_t)v38 - v24) >> 3) != -1) goto L_b41;
                    break;
                }
                v38 = v38 + 8;
            }
            sub_1406b32b0(v34, a1, local_1b8, &local_1a8, a2, a3);
            v39 = v35 + 1;
            *(uint32_u *)local_120 = v39;
            if (v39 > (int32_t)v25) {
                v40 = sub_1402d7bd0((uint32_t)v39, v25, 8);
                v25 = v40;
                *(uint32_u *)&local_120[4] = v40;
                if (v24 != 0 || (int32_t)v40 >= 1) {
                    v24 = sub_140324c10(v24, (uint32_t)(v40 << 3), 8) /* likely */;
                    local_128 = v24;
                }
            }
            *(uint64_u *)(v24 + v36) = v28->f0x100_64;
            a1 = *(ptr_u *)local_198;
        L_b41:
            *(uint32_u *)local_148 = v28->f0x108_32;
            *(uint32_u *)&local_148[4] = v28->f0x10c_32;
            *(uint32_u *)&local_148[8] = v28->f0x110_32;
            sub_1406b2990(v28->f0x100_64, local_148, a1, local_1b8, &local_1a8, a2, a3, local_1b0);
        }
        v1 = *(ptr_u *)local_1a0;
    continue_b43:
        local_170 = local_170 & ~local_17c;
        sub_1402d86e0(&local_180);
        v23 = *(uint32_u *)local_16c;
    }
    if (*(uint32_u *)local_150 != 0 && *(uint32_u *)&local_150[4] != 0) {
        v41 = (struct s_1406b4050_38 *)local_158;
        sub_1402e9ce0(v41, v41->f0x8_32 - v41->f0x34_32, 1);
    }
    v42 = (struct s_1406b4050_39 *)local_108;
    v43 = v42->f0x0_64;
    *(uint32_u *)&local_148[8] = v42->f0x8_32;
    v44 = (as_f32((uint32_t)(v43 >> 32)) - v20) / (v22 - v20) * a3->f0x0_f32 + a2->f0x0_f32;
    *(uint64_u *)local_148 = v43;
    v45 = v_fconvert32to64x2((uint64_t)a2->f0x4_32);
    v46 = insert128(0x3ff0000000000000, as_u64((1.0 - (double)((as_f32((uint32_t)v43) - v19) / (v21 - v19))) * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x4_32)) + as_f64((uint64_t)v45)), 0, 64);
    v47 = v_sitof32x4((uint128_t)*(uint32_u *)(a5 + 4));
    v48 = insert128(v47, as_u32(as_f32((uint32_t)v47) * 9.5875264e-5f - 1.5707964f), 0, 32);
    v49 = sinf(v48, v45, v46) /* likely */;
    v50 = as_f32((uint32_t)cosf(v48) /* likely */);
    local_1a8 = as_u32(v50 * 7.0f - as_f32((uint32_t)v49) * 0.0f + v44);
    v51 = as_f32((uint32_t)v_fconvert64to32x2(v46));
    local_1a4 = as_u32(v50 * 0.0f + as_f32((uint32_t)v49) * 7.0f + v51);
    v52 = v50 * -7.0f;
    v53 = as_f32((uint32_t)v49) * -7.0f;
    *(float_u *)local_198 = v52 - as_f32((uint32_t)v49) * 5.0f + v44;
    v54 = v50 * 5.0f;
    *(float_u *)&local_198[4] = v54 + v53 + v51;
    *(float_u *)local_1a0 = v52 - as_f32((uint32_t)v49) * -5.0f + v44;
    *(float_u *)&local_1a0[4] = v53 - v54 + v51;
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)local_148 = 0x3f8000003f800000;
    *(uint64_u *)&local_148[8] = 0x3f8000003f800000;
    sub_1409d1320(a1, &local_1a8, local_1b8, local_198, local_1b8, local_1a0, local_1b8, local_148, 0, 1);
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    local_130 = 0;
    v55 = local_138;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
        local_138 = 0;
    }
    local_b0 = 0;
    v56 = local_b8;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
        local_b8 = 0;
    }
    sub_1402d3ad0(&local_f8);
    return;
}
