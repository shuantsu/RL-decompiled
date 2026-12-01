/* sub_14078fc70 @ 0x14078fc70
 * 2120 bytes, 56 blocks, 452 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078fd27 sqrt (import)
 *   0x14078fd9c sub_140788670
 *   0x14078fdb5 sub_140788670
 *   0x14078fe67 sub_1407a8470
 *   0x14078fe97 sub_140788670
 *   0x14078ff2f sub_1407a8470
 *   0x14078ff79 sub_1407a8470
 *   0x14078ffdb sub_14080a340
 *   0x14079002c sub_1407dacf0
 *   0x140790119 sub_1407dacf0
 *   0x1407901da sub_1407dacf0
 *   0x1407902a2 sub_1407dacf0
 *   0x1407903b5 sub_14078fc70
 *   0x1407903e0 sub_1407d4190
 *   0x1407903f3 sub_1407d4190
 *   0x140790448 sub_1407dacf0
 *   0x140790477 sub_1407dacf0
 * structure: 29 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14078fc70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078fc70_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078fc70_3) == 12, "");

struct s_14078fc70_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078fc70_2) == 12, "");

struct s_14078fc70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078fc70_1) == 104, "");

struct s_14078fc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078fc70_32) == 164, "");

struct s_14078fc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078fc70_33) == 164, "");

struct s_14078fc70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407dacf0_0 * */
    uint64_t f0x3a0_64; /* struct s_1407dacf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078fc70_34) == 936, "");

struct s_1407dacf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14078fc70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407dacf0_0 * */
    uint64_t f0x3a0_64; /* struct s_1407dacf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078fc70_35) == 936, "");

struct s_14078fc70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
    uint8_t _pad_0x28c[732];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078fc70_36) == 1388, "");

struct s_14078fc70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078fc70_37) == 12, "");

// 0x14078fc70 sub_14078fc70 (2120 bytes)
// likely: the result (heuristic)
uint64_t sub_14078fc70(uint64_t a1, struct s_14078fc70_1 *a2, struct s_14078fc70_2 *a3, struct s_14078fc70_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v2, v3, v4, v5, v8, v9, v18, v19, v21, v22, v32, v33, v45, v46, v47, v57, v58, v59;
    uint128_t v6, v40, v41, v52, v53;
    double v7;
    struct s_14078fc70_32 *v10;
    struct s_14078fc70_33 *v11, *v20;
    uint64_t v12, v14, v38, v39, v42, v51, v54, v60, v64, v65, v66, v67, v68;
    uint32_t v13, v15, v16, v17, v24, v25, v26, v27, v35, v36, v37, v44, v48, v49, v50, v56, v61, v62,
        v63;
    void *v23;
    struct s_14078fc70_34 *v28;
    struct s_1407dacf0_0 *v29;
    struct s_14078fc70_35 *v30;
    struct s_14078fc70_36 *v31;
    struct s_14078fc70_37 *v34;
    struct s_1407dacf0_0 *v43, *v69;
    struct s_1407dacf0_0 *v55;
    uint8_t local_158[8];
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_d8[16];
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    if (a10 > 20) {
        return 0;
    }
    v1 = a4->f0x0_f32 - a3->f0x0_f32;
    v2 = a4->f0x4_f32 - a3->f0x4_f32;
    v3 = a4->f0x8_f32 - a3->f0x8_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = as_f64((uint64_t)sqrt(v6, v4, v5) /* likely */);
    } else {
        v7 = as_f64((uint64_t)v_fsqrt64x2(v6));
    }
    local_150 = a4->f0x8_32;
    *(uint64_u *)local_138 = 0;
    v8 = (float)v7;
    local_100 = 0;
    local_118 = 0;
    local_108 = 0;
    v9 = 1.0f / v8;
    *(uint64_u *)local_158 = a4->f0x0_64;
    sub_140788670(a3, -1.0f, local_138, &local_118, 0);
    sub_140788670(a4, -1.0f, &local_100, &local_108, 0);
    v10 = (struct s_14078fc70_32 *)local_118;
    v11 = (struct s_14078fc70_33 *)local_108;
    local_128 = 0;
    if (!(v8 > 768.0f) || ((void *)v10 == v11 && v10 != NULL)) {
        v12 = a4->f0x0_64;
        v13 = a4->f0x8_32;
        *(uint64_u *)local_158 = v12;
        local_150 = v13;
        if (v10 == NULL) {
            v14 = v12;
            v15 = v13;
        } else {
            v16 = a3->f0x8_32;
            *(uint64_u *)local_148 = a3->f0x0_64;
            local_140 = v16;
            sub_1407a8470(v10, local_148, v10->f0xa0_f32 * 0.5f, 1);
            v17 = local_140;
            a3->f0x0_64 = *(uint64_u *)local_148;
            v14 = *(uint64_u *)local_158;
            a3->f0x8_32 = v17;
            v15 = local_150;
        }
        if (v11 == NULL) goto L_b17;
        *(uint64_u *)local_148 = v14;
        local_140 = v15;
        v18 = as_f32(v11->f0xa0_32);
        v19 = 0.5f;
        v20 = v11;
    } else {
        local_128 = 1;
        v21 = v9 * v2 * 767.0f + a3->f0x4_f32;
        v22 = v9 * v3 * 767.0f + a3->f0x8_f32;
        *(float_u *)local_158 = v9 * v1 * 767.0f + a3->f0x0_f32;
        *(float_u *)&local_158[4] = v21;
        local_150 = as_u32(v22);
        if (v10 == NULL) {
            v23 = (void *)a7;
            if (v23 == NULL) {
                return 0;
            }
            *(uint64_u *)v23 = 0;
            return 0;
        }
        v24 = a3->f0x8_32;
        *(uint64_u *)local_148 = a3->f0x0_64;
        local_140 = v24;
        sub_1407a8470(v10, local_148, v10->f0xa0_f32 * 0.5f, 1);
        v25 = local_140;
        a3->f0x0_64 = *(uint64_u *)local_148;
        a3->f0x8_32 = v25;
        local_118 = 0;
        if ((uint32_t)sub_140788670(local_158, -1.0f, &local_100, &local_118, 0) == 0) goto L_b17;
        v20 = (struct s_14078fc70_33 *)local_118;
        v26 = local_150;
        *(uint64_u *)local_148 = *(uint64_u *)local_158;
        local_140 = v26;
        v18 = as_f32(v20->f0xa0_32);
        v19 = 0.5f;
    }
    sub_1407a8470(v20, local_148, v18 * v19, 1);
    v27 = *(uint32_u *)&local_148[4];
    *(uint32_u *)local_158 = *(uint32_u *)local_148;
    local_150 = local_140;
    *(uint32_u *)&local_158[4] = v27;
L_b17:
    v28 = *(ptr_u *)local_138;
    if (v28 == NULL) {
        return 0;
    }
    v29 = (struct s_1407dacf0_0 *)v28->f0x3a0_64;
    v30 = (struct s_14078fc70_35 *)local_100;
    if (v29 != NULL) {
        if (v30 == NULL) goto L_140790414;
        if (v30->f0x3a0_64 != 0) {
            v31 = (struct s_14078fc70_36 *)sub_14080a340();
            v32 = v31->f0x288_f32;
            v33 = v31->f0x568_f32;
            if ((uint32_t)sub_1407dacf0(v28->f0x3a0_64, v28->f0x398_64, a2, local_158, a3, a5, 0, a7) == 0) {
                return 0;
            }
            if ((void *)v10 == v11) {
                v34 = (struct s_14078fc70_37 *)a5;
                v35 = a6;
            } else {
                if (a6 == 0) {
                    v36 = a3->f0x8_32;
                    *(uint64_u *)local_138 = a3->f0x0_64;
                    local_130 = v36;
                    v37 = 0;
                    for (;;) {
                        v38 = a7;
                        v39 = a5;
                        *(uint128_u *)a2 = 0;
                        *(uint64_u *)&local_a8[8] = 0;
                        *(uint128_u *)&a2->f0x10_64 = 0;
                        *(uint32_u *)&local_98[4] = 0;
                        *(uint64_u *)local_d8 = 0;
                        *(uint32_u *)&local_d8[8] = 0x3f800000;
                        *(uint32_u *)&local_d8[12] = 0xffffffff;
                        v40 = *(uint128_u *)local_d8;
                        *(uint64_u *)local_a8 = 0;
                        *(uint32_u *)local_98 = 0xffffffff;
                        *(uint128_u *)((void *)a2 + 32) = v40;
                        v41 = *(uint128_u *)local_a8;
                        *(uint128_u *)((void *)a2 + 48) = 0;
                        v42 = *(uint64_u *)local_98;
                        *(uint128_u *)((void *)a2 + 64) = 0;
                        *(uint128_u *)((void *)a2 + 80) = v41;
                        a2->f0x60_64 = v42;
                        v43 = (struct s_1407dacf0_0 *)v28->f0x398_64;
                        if ((uint32_t)sub_1407dacf0(v43, v43, a2, local_158, local_138, v39, 0, v38) != 0) break;
                        v44 = a2->f0x18_32;
                        *(uint64_u *)local_138 = a2->f0x10_64;
                        v45 = a2->f0x28_f32;
                        local_130 = v44;
                        if (!(v45 > 0.0001f) && v37 != 0) {
                            return 0;
                        }
                        v46 = *(float_u *)&local_138[4] - *(float_u *)&local_158[4];
                        v47 = *(float_u *)local_138 - *(float_u *)local_158;
                        if (!(v46 * v46 + v47 * v47 > 100.0f)) {
                            return 0;
                        }
                        local_130 = as_u32(as_f32(local_130) + v33);
                        v37 = 1;
                    }
                    v11 = (struct s_14078fc70_33 *)local_108;
                }
                v34 = (struct s_14078fc70_37 *)a5;
                if ((void *)v28 == v30) {
                    v35 = a6;
                } else {
                    if ((uint32_t)sub_1407dacf0(v30->f0x3a0_64, v30->f0x398_64, a2, local_158, a3, v34, 0, a7) == 0) {
                        return 0;
                    }
                    v48 = a6;
                    if (v48 != 0) {
                        v35 = v48;
                    } else {
                        v49 = a3->f0x8_32;
                        *(uint64_u *)local_138 = a3->f0x0_64;
                        local_130 = v49;
                        v50 = 0;
                        for (;;) {
                            v51 = a7;
                            *(uint128_u *)a2 = 0;
                            *(uint64_u *)&local_a8[8] = 0;
                            *(uint32_u *)&local_98[4] = 0;
                            *(uint128_u *)&a2->f0x10_64 = 0;
                            *(uint64_u *)local_d8 = 0;
                            *(uint32_u *)&local_d8[8] = 0x3f800000;
                            *(uint32_u *)&local_d8[12] = 0xffffffff;
                            v52 = *(uint128_u *)local_d8;
                            *(uint64_u *)local_a8 = 0;
                            *(uint32_u *)local_98 = 0xffffffff;
                            *(uint128_u *)((void *)a2 + 32) = v52;
                            v53 = *(uint128_u *)local_a8;
                            *(uint128_u *)((void *)a2 + 48) = 0;
                            v54 = *(uint64_u *)local_98;
                            *(uint128_u *)((void *)a2 + 64) = 0;
                            *(uint128_u *)((void *)a2 + 80) = v53;
                            a2->f0x60_64 = v54;
                            v55 = (struct s_1407dacf0_0 *)v30->f0x398_64;
                            if ((uint32_t)sub_1407dacf0(v55, v55, a2, local_158, local_138, v34, 0, v51) != 0) break;
                            v56 = a2->f0x18_32;
                            *(uint64_u *)local_138 = a2->f0x10_64;
                            v57 = a2->f0x28_f32;
                            local_130 = v56;
                            if (!(v57 > 0.0001f) && v50 != 0) {
                                return 0;
                            }
                            v58 = *(float_u *)&local_138[4] - *(float_u *)&local_158[4];
                            v59 = *(float_u *)local_138 - *(float_u *)local_158;
                            if (!(v58 * v58 + v59 * v59 > 100.0f)) {
                                return 0;
                            }
                            local_130 = as_u32(as_f32(local_130) + v33);
                            v50 = 1;
                        }
                        v35 = a6;
                    }
                }
            }
            if (local_128 != 0) {
                v60 = v34->f0x0_64;
                local_140 = v34->f0x8_32;
                local_130 = a4->f0x8_32;
                local_110 = local_150;
                v61 = a10 + 1;
                *(uint64_u *)local_148 = v60;
                v62 = a9;
                v63 = a8;
                v64 = a7;
                v65 = shadow_0;
                *(uint64_u *)local_138 = a4->f0x0_64;
                local_118 = *(uint64_u *)local_158;
                v66 = sub_14078fc70(v65, a2, &local_118, local_138, local_148, v35, v64, v63, v62, v61) /* likely */;
                return v66;
            }
            if (a8 != 0 && v10 != NULL && v11 != NULL) {
                sub_1407d4190(v10, local_148, 1);
                sub_1407d4190(v11, local_138, 1);
                if (v32 > as_f32(local_140) || v32 > as_f32(local_130)) {
                    return 0;
                }
            }
            return 1;
        }
    }
    if (v30 != NULL) {
        return 0;
    }
L_140790414:
    v67 = a7;
    v68 = a5;
    if ((uint32_t)sub_1407dacf0(v29, v28->f0x398_64, a2, local_158, a3, v68, 0, v67) != 0) {
        v69 = (struct s_1407dacf0_0 *)v28->f0x398_64;
        sub_1407dacf0(v69, v69, a2, local_158, a3, v68, 0, v67);
    }
    return 0;
}
