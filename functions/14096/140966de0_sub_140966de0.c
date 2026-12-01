/* sub_140966de0 @ 0x140966de0
 * 1921 bytes, 63 blocks, 508 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140966e86 sub_140324c10
 *   0x140966ea3 sub_140324c10
 *   0x140966ee2 class_141bab108::class_141bab108
 *   0x140966ef9 sub_140967a90
 *   0x140966f2a sub_1402d7bd0
 *   0x140966f4d sub_140324c10
 *   0x140966f9a sub_1402d7bd0
 *   0x140966fbd sub_140324c10
 *   0x140966fea sub_1402d35a0
 *   0x140967001 sub_140324820
 *   0x14096716c sub_1402d35a0
 *   0x140967180 sub_140324820
 *   0x140967192 sqrt (import)
 *   0x1409671c1 sub_140967a90
 *   0x1409671f2 sub_1402d7bd0
 *   0x140967215 sub_140324c10
 *   0x140967262 sub_1402d7bd0
 *   0x140967285 sub_140324c10
 *   0x140967307 class_141bab110::class_141bab110 (2)
 *   0x14096731e sub_140967a90
 *   0x14096734f sub_1402d7bd0
 *   0x140967372 sub_140324c10
 *   0x1409673bf sub_1402d7bd0
 *   0x1409673e2 sub_140324c10
 *   0x140967515 sub_140324820
 *   0x140967523 sub_140324820
 *   0x140967534 __security_check_cookie
 * structure: 31 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141cf15d8 g_141cf15d8 addr|arg|stored
 * interface:
 *   signature: i8@rax sub_140966de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a8e80_2; /* likely: accessed elsewhere (types.h) */

struct s_140966de0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140966de0_0) == 60, "");

struct s_140966de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966de0_32) == 12, "");

struct s_140966de0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966de0_33) == 12, "");

struct s_140966de0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966de0_34) == 12, "");

struct s_140967a90_2; /* likely: accessed elsewhere (types.h) */

struct s_140966de0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966de0_35) == 12, "");

struct s_140966de0_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140966de0_36) == 60, "");

struct s_140966de0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966de0_37) == 12, "");

struct s_140966de0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966de0_38) == 12, "");

struct s_140966de0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966de0_39) == 12, "");

// 0x140966de0 sub_140966de0 (1921 bytes)
// likely: the result (heuristic)
int8_t sub_140966de0(struct s_140966de0_0 *a1, struct s_1404a8e80_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140966de0_32 *v1;
    int32_t v2, v8, v10, v16, v20, v24, v38, v42, v45, v46, v48, v52, v55, v59, v62, v69;
    uint32_t v3, v5, v9, v11, v12, v13, v37, v47;
    struct s_140966de0_33 *v4;
    struct s_140966de0_34 *v6;
    uint64_t v7, v14, v17, v21, v23, v25, v26, v27, v39, v43, v49, v53, v70;
    uint8_t v15;
    struct s_140966de0_35 *v18;
    void *v19, *v22, *v41, *v44, *v51, *v54, *v61, *v63, *v71, *v73;
    uint128_t v28, v30, v35;
    struct s_140966de0_36 *v29;
    float v31, v32, v33, v34, v56, v57, v58, v60, v64, v65, v66, v67;
    double v36;
    struct s_140966de0_37 *v40;
    struct s_140966de0_38 *v50;
    bool v68;
    struct s_140966de0_39 *v72;
    uint32_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    local_158 = a4;
    local_110 = a3;
    local_128 = (uint64_t)a2;
    local_120 = (uint64_t)a1;
    v1 = (struct s_140966de0_32 *)a5;
    local_130 = 2;
    v2 = a1->f0x38_32 + (a1->f0x28_32 + a1->f0x18_32 + a1->f0x8_32);
    local_150 = 0;
    *(uint64_u *)local_148 = 0;
    local_140 = 0;
    *(uint64_u *)local_138 = 0;
    if (v2 < 1) {
        v3 = 0;
        v4 = NULL;
        v5 = 0;
        v6 = NULL;
    } else {
        *(uint32_u *)&local_148[4] = v2;
        v7 = (uint32_t)(v2 * 12);
        v4 = (struct s_140966de0_33 *)sub_140324c10(0, v7, 8) /* likely */;
        local_150 = (uint64_t)v4;
        *(uint32_u *)&local_138[4] = v2;
        v6 = (struct s_140966de0_34 *)sub_140324c10(0, v7, 8) /* likely */;
        local_140 = (uint64_t)v6;
        a1 = (struct s_140966de0_0 *)local_120;
        a2 = (struct s_1404a8e80_2 *)local_128;
        v3 = v2;
        v5 = v2;
    }
    local_168 = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            class_141bab108__ctor((struct class_141bab108 *)&local_108, ((int64_t)v10 << 7) + a1->f0x30_64, a2);
            v13 = (uint32_t)sub_140967a90(local_110, &local_108, local_158, v1);
            *(uint32_u *)local_160 = v13;
            if (v13 == 0) {
                sub_1402d35a0(local_e8);
                local_f0 = 0;
                v14 = *(uint64_u *)local_f8;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                }
                v15 = *(uint32_u *)local_160;
                goto L_b56;
            }
            *(uint32_u *)local_160 = v11;
            v16 = v11 + 1;
            *(uint32_u *)local_148 = v16;
            if (v16 > (int32_t)v3) {
                v17 = sub_1402d7bd0((uint32_t)v16, v3, 12);
                v3 = v17;
                *(uint32_u *)&local_148[4] = v17;
                if (v4 != NULL || (int32_t)v17 >= 1) {
                    v4 = (struct s_140966de0_33 *)sub_140324c10(v4, (uint32_t)(v17 * 3) << 2, 8) /* likely */;
                    local_150 = (uint64_t)v4;
                }
            }
            v18 = (struct s_140966de0_35 *)local_158;
            v19 = (void *)v4 + (int64_t)*(int32_u *)local_160 * 12;
            *(uint64_u *)v19 = v18->f0x0_64;
            *(uint32_u *)(v19 + 8) = v18->f0x8_32;
            *(uint32_u *)local_160 = v12;
            v20 = v12 + 1;
            *(uint32_u *)local_138 = v20;
            if (v20 > (int32_t)v5) {
                v21 = sub_1402d7bd0((uint32_t)v20, v5, 12);
                v5 = v21;
                *(uint32_u *)&local_138[4] = v21;
                if (v6 != NULL || (int32_t)v21 >= 1) {
                    v6 = (struct s_140966de0_34 *)sub_140324c10(v6, (uint32_t)(v21 * 3) << 2, 8) /* likely */;
                    local_140 = (uint64_t)v6;
                }
            }
            v22 = (void *)v6 + (int64_t)*(int32_u *)local_160 * 12;
            *(uint64_u *)v22 = v1->f0x0_64;
            *(uint32_u *)(v22 + 8) = v1->f0x8_32;
            sub_1402d35a0(local_e8);
            local_f0 = 0;
            v23 = *(uint64_u *)local_f8;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
            v24 = local_168 + 1;
            local_168 = v24;
            a1 = (struct s_140966de0_0 *)local_120;
            v10 = v24;
            a2 = (struct s_1404a8e80_2 *)local_128;
            v11 = v16;
            v12 = v20;
        } while (v10 < (int32_t)a1->f0x38_32);
        v8 = v16;
        v9 = v20;
    }
    local_168 = 0;
    if ((int32_t)a1->f0x8_32 >= 1) {
        local_118 = 0;
        v25 = 0;
        do {
            v26 = a1->f0x0_64;
            *(uint64_u *)local_160 = v26;
            local_108 = (uint64_t)&g_141cf15d8;
            v27 = v26 + v25;
            local_d8 = *(uint128_u *)v27;
            local_c8 = *(uint128_u *)(v27 + 16);
            local_b8 = *(uint128_u *)(v27 + 32);
            v28 = *(uint128_u *)(v27 + 48);
            v29 = (struct s_140966de0_36 *)local_128;
            v30 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)&v29->f0x10_32), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), *(uint128_u *)v29)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)&v29->f0x20_32)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), *(uint128_u *)&v29->f0x30_32));
            v31 = v29->f0x10_f32 * 0.0f + v29->f0x0_f32 + v29->f0x20_f32 * 0.0f + v29->f0x30_f32 * 0.0f;
            v32 = v29->f0x14_f32 * 0.0f + v29->f0x4_f32 + v29->f0x24_f32 * 0.0f + v29->f0x34_f32 * 0.0f;
            v33 = v29->f0x18_f32 * 0.0f + v29->f0x8_f32 + v29->f0x28_f32 * 0.0f + v29->f0x38_f32 * 0.0f;
            local_100 = v30;
            local_fc = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
            *(uint32_u *)local_f8 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
            v34 = v32 * v32 + v31 * v31 + v33 * v33;
            v35 = v_fconvert32to64x2((uint64_t)as_u32(v34));
            if (0.0 > as_f64((uint64_t)v35)) {
                v36 = as_f64((uint64_t)sqrt(v29, &g_141cf15d8, a1, v34) /* likely */);
                v25 = local_118;
            } else {
                v36 = as_f64((uint64_t)v_fsqrt64x2(v35));
            }
            *(float_u *)&local_f8[4] = (float)v36 * *(float_u *)(*(uint64_u *)local_160 + v25 + 64);
            v37 = (uint32_t)sub_140967a90(local_110, &local_108, local_158, v1);
            *(uint32_u *)local_160 = v37;
            if (v37 == 0) {
                v15 = *(uint32_u *)local_160;
                goto L_b56;
            }
            *(uint32_u *)local_160 = v8;
            v38 = v8 + 1;
            *(uint32_u *)local_148 = v38;
            if (v38 > (int32_t)v3) {
                v39 = sub_1402d7bd0((uint32_t)v38, v3, 12);
                v3 = v39;
                *(uint32_u *)&local_148[4] = v39;
                if (v4 != NULL || (int32_t)v39 >= 1) {
                    v4 = (struct s_140966de0_33 *)sub_140324c10(v4, (uint32_t)(v39 * 3) << 2, 8) /* likely */;
                    local_150 = (uint64_t)v4;
                }
            }
            v40 = (struct s_140966de0_37 *)local_158;
            v41 = (void *)v4 + (int64_t)*(int32_u *)local_160 * 12;
            *(uint64_u *)v41 = v40->f0x0_64;
            *(uint32_u *)(v41 + 8) = v40->f0x8_32;
            *(uint32_u *)local_160 = v9;
            v42 = v9 + 1;
            *(uint32_u *)local_138 = v42;
            if (v42 <= (int32_t)v5) goto continue_b33;
            v43 = sub_1402d7bd0((uint32_t)v42, v5, 12);
            v5 = v43;
            *(uint32_u *)&local_138[4] = v43;
            if (v6 != NULL || (int32_t)v43 >= 1) {
                v6 = (struct s_140966de0_34 *)sub_140324c10(v6, (uint32_t)(v43 * 3) << 2, 8) /* likely */;
                local_140 = (uint64_t)v6;
            }
        continue_b33:
            v44 = (void *)v6 + (int64_t)*(int32_u *)local_160 * 12;
            *(uint64_u *)v44 = v1->f0x0_64;
            *(uint32_u *)(v44 + 8) = v1->f0x8_32;
            v45 = local_168 + 1;
            local_168 = v45;
            v25 = local_118 + 80;
            local_118 = v25;
            a1 = (struct s_140966de0_0 *)local_120;
            v8 = v38;
            v9 = v42;
        } while (v45 < (int32_t)a1->f0x8_32);
        v8 = v38;
        v9 = v42;
    }
    local_168 = 0;
    if ((int32_t)a1->f0x18_32 >= 1) {
        v46 = 0;
        for (;;) {
            class_141bab110__ctor_2((struct class_141bab110 *)&local_d8, (int64_t)v46 * 80 + a1->f0x10_64, local_128);
            v47 = (uint32_t)sub_140967a90(local_110, &local_d8, local_158, v1);
            *(uint32_u *)local_160 = v47;
            if (v47 == 0) break;
            *(uint32_u *)local_160 = v8;
            v48 = v8 + 1;
            *(uint32_u *)local_148 = v48;
            if (v48 > (int32_t)v3) {
                v49 = sub_1402d7bd0((uint32_t)v48, v3, 12);
                v3 = v49;
                *(uint32_u *)&local_148[4] = v49;
                if (v4 != NULL || (int32_t)v49 >= 1) {
                    v4 = (struct s_140966de0_33 *)sub_140324c10(v4, (uint32_t)(v49 * 3) << 2, 8) /* likely */;
                    local_150 = (uint64_t)v4;
                }
            }
            v50 = (struct s_140966de0_38 *)local_158;
            v51 = (void *)v4 + (int64_t)*(int32_u *)local_160 * 12;
            *(uint64_u *)v51 = v50->f0x0_64;
            *(uint32_u *)(v51 + 8) = v50->f0x8_32;
            *(uint32_u *)local_160 = v9;
            v52 = v9 + 1;
            *(uint32_u *)local_138 = v52;
            if (v52 <= (int32_t)v5) goto continue_b46;
            v53 = sub_1402d7bd0((uint32_t)v52, v5, 12);
            v5 = v53;
            *(uint32_u *)&local_138[4] = v53;
            if (v6 != NULL || (int32_t)v53 >= 1) {
                v6 = (struct s_140966de0_34 *)sub_140324c10(v6, (uint32_t)(v53 * 3) << 2, 8) /* likely */;
                local_140 = (uint64_t)v6;
            }
        continue_b46:
            v54 = (void *)v6 + (int64_t)*(int32_u *)local_160 * 12;
            *(uint64_u *)v54 = v1->f0x0_64;
            *(uint32_u *)(v54 + 8) = v1->f0x8_32;
            v55 = local_168 + 1;
            local_168 = v55;
            a1 = (struct s_140966de0_0 *)local_120;
            if (v55 >= (int32_t)a1->f0x18_32) {
                v8 = v48;
                goto L_b48;
            }
            v46 = v55;
            v8 = v48;
            v9 = v52;
        }
        v15 = *(uint32_u *)local_160;
        goto L_b56;
    }
L_b48:
    if (v8 >= 1) {
        local_130 = 1;
        v56 = v4->f0x8_f32 - v6->f0x8_f32;
        v57 = v4->f0x4_f32 - v6->f0x4_f32;
        v58 = v4->f0x0_f32 - v6->f0x0_f32;
        if (v8 < 2) {
            v59 = 0;
        } else {
            v60 = v58 * v58 + v57 * v57 + v56 * v56;
            v61 = (void *)v6 + 20;
            v62 = 1;
            v59 = 0;
            do {
                v63 = v61 + ((uint64_t)v4 - (uint64_t)v6);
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
            } while (v62 < v8);
        }
        v70 = (int64_t)v59 * 12;
        v71 = (void *)v4 + v70;
        v72 = (struct s_140966de0_39 *)local_158;
        v72->f0x0_64 = *(uint64_u *)v71;
        v72->f0x8_32 = *(uint32_u *)(v71 + 8);
        v73 = (void *)v6 + v70;
        v1->f0x0_64 = *(uint64_u *)v73;
        v1->f0x8_32 = *(uint32_u *)(v73 + 8);
    }
    v15 = local_130;
L_b56:
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return v15;
}
