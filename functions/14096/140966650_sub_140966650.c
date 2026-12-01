/* sub_140966650 @ 0x140966650
 * 1922 bytes, 61 blocks, 509 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409666fb sub_140324c10
 *   0x140966718 sub_140324c10
 *   0x140966752 class_141bab108::class_141bab108
 *   0x140966770 (indirect)
 *   0x1409667a5 sub_1402d7bd0
 *   0x1409667c8 sub_140324c10
 *   0x140966813 sub_1402d7bd0
 *   0x140966836 sub_140324c10
 *   0x140966863 sub_1402d35a0
 *   0x140966875 sub_140324820
 *   0x1409669dc sub_1402d35a0
 *   0x1409669ee sub_140324820
 *   0x140966a00 sqrt (import)
 *   0x140966a35 (indirect)
 *   0x140966a6a sub_1402d7bd0
 *   0x140966a8d sub_140324c10
 *   0x140966ad8 sub_1402d7bd0
 *   0x140966afb sub_140324c10
 *   0x140966b77 class_141bab110::class_141bab110 (2)
 *   0x140966b95 (indirect)
 *   0x140966bca sub_1402d7bd0
 *   0x140966bed sub_140324c10
 *   0x140966c38 sub_1402d7bd0
 *   0x140966c5b sub_140324c10
 *   0x140966d86 sub_140324820
 *   0x140966d94 sub_140324820
 *   0x140966da5 __security_check_cookie
 * structure: 31 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141cf15d8 g_141cf15d8 addr|arg|stored
 * interface:
 *   signature: i8@rax sub_140966650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a8e80_2; /* likely: accessed elsewhere (types.h) */

struct s_140966650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966650_0) == 60, "");

struct s_140966650_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966650_32) == 12, "");

struct s_140966650_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966650_33) == 12, "");

struct s_140966650_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966650_34) == 60, "");

struct s_140966650_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966650_35) == 12, "");

struct s_140966650_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966650_36) == 12, "");

// 0x140966650 sub_140966650 (1922 bytes)
// likely: the result (heuristic)
int8_t sub_140966650(struct s_140966650_0 *a1, struct s_1404a8e80_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1, v7, v9, v16, v19, v23, v39, v42, v45, v46, v49, v52, v55, v59, v62, v69;
    uint32_t v2, v4, v8, v10, v11;
    struct s_140966650_32 *v3;
    struct s_140966650_33 *v5;
    uint64_t v6, v14, v17, v20, v22, v24, v25, v26, v40, v43, v50, v53, v63, v70;
    void *v12, *v18, *v21, *v37, *v41, *v44, *v47, *v51, *v54, *v61, *v71, *v73;
    uint8_t v13, v15, v38, v48;
    uint128_t v27, v29, v35, v36;
    struct s_140966650_34 *v28;
    float v30, v31, v32, v33, v34, v56, v57, v58, v60, v64, v65, v66, v67;
    bool v68;
    struct s_140966650_35 *v72;
    struct s_140966650_36 *v74;
    uint32_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint64_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    local_f0 = a4;
    local_128 = a3;
    local_140 = (uint64_t)a2;
    local_138 = (uint64_t)a1;
    local_e8 = a5;
    local_168 = 2;
    v1 = a1->f0x38_32 + (a1->f0x28_32 + a1->f0x18_32 + a1->f0x8_32);
    local_188 = 0;
    *(uint64_u *)local_180 = 0;
    local_178 = 0;
    *(uint64_u *)local_170 = 0;
    if (v1 < 1) {
        v2 = 0;
        v3 = NULL;
        v4 = 0;
        v5 = NULL;
    } else {
        *(uint32_u *)&local_180[4] = v1;
        v6 = (uint32_t)(v1 * 12);
        v3 = (struct s_140966650_32 *)sub_140324c10(0, v6, 8) /* likely */;
        local_188 = (uint64_t)v3;
        *(uint32_u *)&local_170[4] = v1;
        v5 = (struct s_140966650_33 *)sub_140324c10(0, v6, 8) /* likely */;
        local_178 = (uint64_t)v5;
        a1 = (struct s_140966650_0 *)local_138;
        a2 = (struct s_1404a8e80_2 *)local_140;
        v2 = v1;
        v4 = v1;
    }
    local_198 = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            class_141bab108__ctor((struct class_141bab108 *)&local_120, ((int64_t)v9 << 7) + a1->f0x30_64, a2);
            v12 = *(ptr_u *)local_128;
            v13 = (uint8_t)VCALL(v12, 130)(v12, &local_120, &local_160, &local_150) /* likely */;
            *(uint32_u *)local_190 = v13;
            if (v13 == 0) {
                sub_1402d35a0(local_100);
                local_108 = 0;
                v14 = *(uint64_u *)local_110;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                }
                v15 = *(uint32_u *)local_190;
                goto L_b54;
            }
            *(uint32_u *)local_190 = v10;
            v16 = v10 + 1;
            *(uint32_u *)local_180 = v16;
            if (v16 > (int32_t)v2) {
                v17 = sub_1402d7bd0((uint32_t)v16, v2, 12);
                v2 = v17;
                *(uint32_u *)&local_180[4] = v17;
                if (v3 != NULL || (int32_t)v17 >= 1) {
                    v3 = (struct s_140966650_32 *)sub_140324c10(v3, (uint32_t)(v17 * 3) << 2, 8) /* likely */;
                    local_188 = (uint64_t)v3;
                }
            }
            v18 = (void *)v3 + (int64_t)*(int32_u *)local_190 * 12;
            *(uint64_u *)v18 = local_160;
            *(uint32_u *)(v18 + 8) = local_158;
            *(uint32_u *)local_190 = v11;
            v19 = v11 + 1;
            *(uint32_u *)local_170 = v19;
            if (v19 > (int32_t)v4) {
                v20 = sub_1402d7bd0((uint32_t)v19, v4, 12);
                v4 = v20;
                *(uint32_u *)&local_170[4] = v20;
                if (v5 != NULL || (int32_t)v20 >= 1) {
                    v5 = (struct s_140966650_33 *)sub_140324c10(v5, (uint32_t)(v20 * 3) << 2, 8) /* likely */;
                    local_178 = (uint64_t)v5;
                }
            }
            v21 = (void *)v5 + (int64_t)*(int32_u *)local_190 * 12;
            *(uint64_u *)v21 = local_150;
            *(uint32_u *)(v21 + 8) = local_148;
            sub_1402d35a0(local_100);
            local_108 = 0;
            v22 = *(uint64_u *)local_110;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
            v23 = local_198 + 1;
            local_198 = v23;
            a1 = (struct s_140966650_0 *)local_138;
            v9 = v23;
            a2 = (struct s_1404a8e80_2 *)local_140;
            v10 = v16;
            v11 = v19;
        } while (v9 < (int32_t)a1->f0x38_32);
        v7 = v16;
        v8 = v19;
    }
    local_198 = 0;
    if ((int32_t)a1->f0x8_32 >= 1) {
        local_130 = 0;
        v24 = 0;
        for (;;) {
            v25 = a1->f0x0_64;
            *(uint64_u *)local_190 = v25;
            local_120 = (uint64_t)&g_141cf15d8;
            v26 = v24 + v25;
            local_d8 = *(uint128_u *)v26;
            local_c8 = *(uint128_u *)(v26 + 16);
            local_b8 = *(uint128_u *)(v26 + 32);
            v27 = *(uint128_u *)(v26 + 48);
            v28 = (struct s_140966650_34 *)local_140;
            v29 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), *(uint128_u *)&v28->f0x10_32), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), *(uint128_u *)v28)), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), *(uint128_u *)&v28->f0x20_32)), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), *(uint128_u *)&v28->f0x30_32));
            v30 = v28->f0x10_f32 * 0.0f + v28->f0x0_f32 + v28->f0x20_f32 * 0.0f + v28->f0x30_f32 * 0.0f;
            v31 = v28->f0x14_f32 * 0.0f + v28->f0x4_f32 + v28->f0x24_f32 * 0.0f + v28->f0x34_f32 * 0.0f;
            v32 = v28->f0x18_f32 * 0.0f + v28->f0x8_f32 + v28->f0x28_f32 * 0.0f + v28->f0x38_f32 * 0.0f;
            local_118 = v29;
            local_114 = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
            *(uint32_u *)local_110 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
            v33 = v32 * v32;
            v34 = v31 * v31 + v30 * v30 + v33;
            v35 = v_fconvert32to64x2((uint64_t)as_u32(v34));
            if (0.0 > as_f64((uint64_t)v35)) {
                v36 = sqrt(v28, &g_141cf15d8, v33, v34) /* likely */;
                v24 = local_130;
            } else {
                v36 = v_fsqrt64x2(v35);
            }
            *(float_u *)&local_110[4] = (float)as_f64((uint64_t)v36) * *(float_u *)(v24 + *(uint64_u *)local_190 + 64);
            v37 = *(ptr_u *)local_128;
            v38 = (uint8_t)VCALL(v37, 130)(v37, &local_120, &local_160, &local_150) /* likely */;
            *(uint32_u *)local_190 = v38;
            if (v38 == 0) {
                v15 = *(uint32_u *)local_190;
                goto L_b54;
            }
            *(uint32_u *)local_190 = v7;
            v39 = v7 + 1;
            *(uint32_u *)local_180 = v39;
            if (v39 > (int32_t)v2) {
                v40 = sub_1402d7bd0((uint32_t)v39, v2, 12);
                v2 = v40;
                *(uint32_u *)&local_180[4] = v40;
                if (v3 != NULL || (int32_t)v40 >= 1) {
                    v3 = (struct s_140966650_32 *)sub_140324c10(v3, (uint32_t)(v40 * 3) << 2, 8) /* likely */;
                    local_188 = (uint64_t)v3;
                }
            }
            v41 = (void *)v3 + (int64_t)*(int32_u *)local_190 * 12;
            *(uint64_u *)v41 = local_160;
            *(uint32_u *)(v41 + 8) = local_158;
            *(uint32_u *)local_190 = v8;
            v42 = v8 + 1;
            *(uint32_u *)local_170 = v42;
            if (v42 <= (int32_t)v4) goto continue_b33;
            v43 = sub_1402d7bd0((uint32_t)v42, v4, 12);
            v4 = v43;
            *(uint32_u *)&local_170[4] = v43;
            if (v5 != NULL || (int32_t)v43 >= 1) {
                v5 = (struct s_140966650_33 *)sub_140324c10(v5, (uint32_t)(v43 * 3) << 2, 8) /* likely */;
                local_178 = (uint64_t)v5;
            }
        continue_b33:
            v44 = (void *)v5 + (int64_t)*(int32_u *)local_190 * 12;
            *(uint64_u *)v44 = local_150;
            *(uint32_u *)(v44 + 8) = local_148;
            v45 = local_198 + 1;
            local_198 = v45;
            v24 = local_130 + 80;
            local_130 = v24;
            a1 = (struct s_140966650_0 *)local_138;
            if (v45 < (int32_t)a1->f0x8_32) {
                v7 = v39;
                v8 = v42;
            } else {
                v7 = v39;
                v8 = v42;
                break;
            }
        }
    }
    local_198 = 0;
    if ((int32_t)a1->f0x18_32 >= 1) {
        v46 = 0;
        for (;;) {
            class_141bab110__ctor_2((struct class_141bab110 *)&local_d8, (int64_t)v46 * 80 + a1->f0x10_64, local_140);
            v47 = *(ptr_u *)local_128;
            v48 = (uint8_t)VCALL(v47, 130)(v47, &local_d8, &local_160, &local_150) /* likely */;
            *(uint32_u *)local_190 = v48;
            if (v48 == 0) {
                v15 = *(uint32_u *)local_190;
                goto L_b54;
            }
            *(uint32_u *)local_190 = v7;
            v49 = v7 + 1;
            *(uint32_u *)local_180 = v49;
            if (v49 > (int32_t)v2) {
                v50 = sub_1402d7bd0((uint32_t)v49, v2, 12);
                v2 = v50;
                *(uint32_u *)&local_180[4] = v50;
                if (v3 != NULL || (int32_t)v50 >= 1) {
                    v3 = (struct s_140966650_32 *)sub_140324c10(v3, (uint32_t)(v50 * 3) << 2, 8) /* likely */;
                    local_188 = (uint64_t)v3;
                }
            }
            v51 = (void *)v3 + (int64_t)*(int32_u *)local_190 * 12;
            *(uint64_u *)v51 = local_160;
            *(uint32_u *)(v51 + 8) = local_158;
            *(uint32_u *)local_190 = v8;
            v52 = v8 + 1;
            *(uint32_u *)local_170 = v52;
            if (v52 <= (int32_t)v4) goto continue_b45;
            v53 = sub_1402d7bd0((uint32_t)v52, v4, 12);
            v4 = v53;
            *(uint32_u *)&local_170[4] = v53;
            if (v5 != NULL || (int32_t)v53 >= 1) {
                v5 = (struct s_140966650_33 *)sub_140324c10(v5, (uint32_t)(v53 * 3) << 2, 8) /* likely */;
                local_178 = (uint64_t)v5;
            }
        continue_b45:
            v54 = (void *)v5 + (int64_t)*(int32_u *)local_190 * 12;
            *(uint64_u *)v54 = local_150;
            *(uint32_u *)(v54 + 8) = local_148;
            v55 = local_198 + 1;
            local_198 = v55;
            a1 = (struct s_140966650_0 *)local_138;
            if (v55 < (int32_t)a1->f0x18_32) {
                v46 = v55;
                v7 = v49;
                v8 = v52;
            } else {
                v7 = v49;
                break;
            }
        }
    }
    if (v7 >= 1) {
        local_168 = 1;
        v56 = v3->f0x8_f32 - v5->f0x8_f32;
        v57 = v3->f0x4_f32 - v5->f0x4_f32;
        v58 = v3->f0x0_f32 - v5->f0x0_f32;
        if (v7 < 2) {
            v59 = 0;
        } else {
            v60 = v58 * v58 + v57 * v57 + v56 * v56;
            v61 = (void *)v5 + 20;
            v62 = 1;
            v59 = 0;
            do {
                v63 = (uint64_t)v3 - (uint64_t)v5 + (uint64_t)v61;
                v64 = *(float_u *)v63 - *(float_u *)v61;
                v65 = *(float_u *)(v63 - 4) - *(float_u *)(v61 - 4);
                v66 = *(float_u *)(v63 - 8) - *(float_u *)(v61 - 8);
                v67 = v66 * v66 + v65 * v65 + v64 * v64;
                v68 = !(v60 > v67);
                if (!v68) {
                    v60 = v67;
                }
                v69 = v62 + 1;
                v59 = v68 ? v59 : v62;
                v61 = v61 + 12;
                v62 = v69;
            } while (v62 < v7);
        }
        v70 = (int64_t)v59 * 12;
        v71 = (void *)v3 + v70;
        v72 = (struct s_140966650_35 *)local_f0;
        v72->f0x0_64 = *(uint64_u *)v71;
        v72->f0x8_32 = *(uint32_u *)(v71 + 8);
        v73 = (void *)v5 + v70;
        v74 = (struct s_140966650_36 *)local_e8;
        v74->f0x0_64 = *(uint64_u *)v73;
        v74->f0x8_32 = *(uint32_u *)(v73 + 8);
    }
    v15 = local_168;
L_b54:
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return v15;
}
