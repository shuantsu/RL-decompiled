/* sub_1407869a0 @ 0x1407869a0
 * 1681 bytes, 67 blocks, 394 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140786a1a sub_1407909d0
 *   0x140786acb sub_1407d3150
 *   0x140786ad6 sub_1407d3190
 *   0x140786b59 sub_1407b8930
 *   0x140786b76 sub_1407b8930
 *   0x140786ba6 (indirect)
 *   0x140786be1 (indirect)
 *   0x140786bfd sub_1407d3150
 *   0x140786c09 sub_1407d3190
 *   0x140786cbc sub_1405aa480
 *   0x140786cd0 sub_1407b8ab0
 *   0x140786ce9 sub_1407b8ab0
 *   0x140786d10 sub_1407cf090
 *   0x140786d44 sub_1407d4190
 *   0x140786d74 sub_1407cf090
 *   0x140786da8 sub_1407d4190
 *   0x140786e34 sub_14078f790
 *   0x140786e54 sub_1407d3350
 *   0x140786e93 sub_140794090
 *   0x140786eec sub_140789a50
 *   0x140786f0a sub_14094ce20
 *   0x140786f36 sub_14078f790
 *   0x140786f77 sub_14077ffc0
 *   0x140786f9b sub_1405aa480
 *   0x140786fcf sub_14094ce20
 * structure: 30 ifs, 0 switches, 1 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1407869a0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_1407869a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407869a0_1) == 12, "");

struct s_1407869a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1407b8ab0_0 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_1407b8ab0_0 * */
    uint8_t _pad_0x98[92];
    uint64_t f0xf4_64;
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[4];
    uint64_t f0x104_64;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[8];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407869a0_0) == 296, "");

struct s_1407869a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407869a0_32) == 8, "");

struct s_1407b8ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407869a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407869a0_33) == 12, "");

struct s_1407869a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407869a0_34) == 12, "");

struct s_1407869a0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407869a0_35) == 12, "");

struct s_1407869a0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407869a0_36) == 12, "");

struct s_1407869a0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407869a0_37) == 12, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1407869a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407869a0_38) == 12, "");

struct s_1407869a0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407869a0_39) == 12, "");

// 0x1407869a0 sub_1407869a0 (1681 bytes)
// likely: the result (heuristic)
int32_t sub_1407869a0(struct s_1407869a0_0 *a1, struct s_1407869a0_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v12, v19, v20, v23, v24, v26, v30, v56;
    uint32_t v3, v5, v18, v28, v29, v31, v48, v49, v51, v53;
    int32_t v4, v13, v50;
    float v6, v7, v8, v9, v10, v11, v33, v34, v35, v37, v39, v40, v41, v43, v46, v47;
    struct s_1407869a0_32 *v14, *v15;
    struct s_1407b8ab0_0 *v16, *v17;
    void *v21, *v25, *v27;
    bool v22, v44;
    struct s_1407869a0_33 *v32;
    struct s_1407869a0_34 *v36;
    struct s_1407869a0_35 *v38;
    struct s_1407869a0_36 *v42;
    struct s_1407869a0_37 *v45;
    struct s_14094ce20_0 *v52;
    int64_t v54, v55;
    struct s_1407869a0_38 *v57;
    struct s_1407869a0_39 *v58;
    struct s_14094ce20_0 *v59;
    uint32_t local_198;
    uint8_t local_190[8];
    uint32_t local_188;
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130;
    uint64_t local_128;
    uint8_t local_120[12];
    uint8_t local_114[12];
    uint8_t local_108[12];
    uint8_t local_fc[12];
    uint8_t local_f0[24];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    if ((uint32_t)sub_1407909d0(a1) != 0) {
        v1 = a1->f0xf4_64;
        local_188 = a1->f0xfc_32;
        local_170 = a1->f0x10c_32;
        *(uint64_u *)local_190 = v1;
        v2 = a1->f0x104_64;
        shadow_3 = 0xffffffff;
        *(uint64_u *)local_178 = v2;
        local_198 = 0;
        if ((int32_t)a1->f0x78_32 < 1) {
            v3 = 0;
            v4 = 0;
            v5 = 0xffffffff;
        } else {
            v6 = as_f32(local_188);
            v7 = *(float_u *)&local_190[4];
            v8 = *(float_u *)local_190;
            v9 = as_f32(local_170);
            v10 = *(float_u *)&local_178[4];
            v11 = *(float_u *)local_178;
            local_160 = 0;
            v12 = 0;
            v13 = 0;
            v14 = NULL;
            for (;;) {
                v15 = *(ptr_u *)(v12 + a1->f0x70_64);
                v16 = (struct s_1407b8ab0_0 *)sub_1407d3150(v15);
                v17 = (struct s_1407b8ab0_0 *)sub_1407d3190(v15);
                if (v16 == NULL || v17 == NULL) goto L_b63;
                v18 = a1->f0x118_32;
                local_130 = 1;
                local_148 = as_u32(v11 - v8);
                local_144 = as_u32(v10 - v7);
                local_140 = as_u32(v9 - v6);
                local_13c = as_u32(v11 + v8);
                local_138 = as_u32(v10 + v7);
                local_134 = as_u32(v9 + v6);
                v19 = sub_1407b8930(v16, &local_148, 1, v18);
                v20 = sub_1407b8930(v17, &local_148, 1, a1->f0x118_32);
                v21 = (void *)v15->f0x0_64;
                local_180 = v20;
                v22 = (uint32_t)v19 != 0;
                v23 = VTCALL(v21, 27)(v15, (void *)a1 + 232, v22, (uint32_t)v20 != 0) /* likely */;
                v24 = shadow_1;
                local_168 = 0;
                v25 = (void *)v15->f0x0_64;
                shadow_3 = (uint32_t)v23 != 0 ? shadow_3 : (uint32_t)v13;
                if ((uint32_t)VTCALL(v25, 28)(v15, a1, v24, a3, &local_168) /* likely */ != 0) {
                    return local_168;
                }
                if (v14 != NULL && v13 >= 2) {
                    local_128 = sub_1407d3150(v14);
                    v26 = sub_1407d3190(v14);
                    v27 = (void *)local_128;
                    if ((v27 == v16 && v26 == (uint64_t)v17) || (v26 == (uint64_t)v16 && v27 == v17)) goto L_b15;
                }
                if (v22 || local_180 != (uint32_t)v19) {
                    local_198 = 1;
                    a1->f0x68_64 = v22 ? (uint64_t)v16 : (uint64_t)v17;
                    a1->f0x90_64 = v22 ? (uint64_t)v17 : (uint64_t)v16;
                    v28 = shadow_3;
                    if (v13 < (int32_t)(a1->f0x78_32 - 1) || v28 != -1) {
                        v4 = 1;
                        v5 = v28;
                        goto continue_b45;
                    }
                    sub_1405aa480((void *)a1 + 152, local_190);
                    v29 = (uint32_t)sub_1407b8ab0(v16, local_190, 1, 1.0f);
                    v30 = sub_1407b8ab0(v17, local_190, 1, 1.0f);
                    if (v29 == 0 || (uint32_t)v30 == 0) {
                        v31 = v29;
                    } else {
                        v32 = (struct s_1407869a0_33 *)sub_1407cf090(v16, local_114, local_190, 1);
                        v33 = *(float_u *)local_190 - v32->f0x0_f32;
                        v34 = *(float_u *)&local_190[4] - v32->f0x4_f32;
                        v35 = as_f32(local_188) - v32->f0x8_f32;
                        v36 = (struct s_1407869a0_34 *)sub_1407d4190(v16, local_108, 1);
                        v37 = v34 * v36->f0x4_f32 + v33 * v36->f0x0_f32 + v35 * v36->f0x8_f32;
                        v38 = (struct s_1407869a0_35 *)sub_1407cf090(v17, local_fc, local_190, 1);
                        v39 = *(float_u *)local_190 - v38->f0x0_f32;
                        v40 = *(float_u *)&local_190[4] - v38->f0x4_f32;
                        v41 = as_f32(local_188) - v38->f0x8_f32;
                        v42 = (struct s_1407869a0_36 *)sub_1407d4190(v17, local_f0, 1);
                        v43 = v40 * v42->f0x4_f32 + v39 * v42->f0x0_f32 + v41 * v42->f0x8_f32;
                        if (!(v37 >= 0.0f) || !(v43 >= v37)) {
                            v31 = 0;
                        } else {
                            v31 = 1;
                        }
                        if (!(v43 >= 0.0f) || !(v37 >= v43)) {
                            v30 = 0;
                        } else {
                            v30 = 1;
                        }
                        v11 = *(float_u *)local_178;
                        v10 = *(float_u *)&local_178[4];
                        v9 = as_f32(local_170);
                    }
                    v44 = (uint32_t)v19 == 0;
                    if (v44 || v31 == 0) {
                        if (local_180 == 0) {
                            if ((uint32_t)v30 != 0) {
                                v4 = local_198;
                                v5 = shadow_3;
                                goto continue_b45;
                            }
                        } else if ((uint32_t)v30 != 0) {
                            if (v44) goto L_140786e2d;
                            goto L_140786e1c;
                        }
                        if (v31 != 0) {
                            v4 = local_198;
                            v5 = shadow_3;
                            goto continue_b45;
                        }
                        v45 = (struct s_1407869a0_37 *)sub_1407d3350(a1->f0x90_64, local_120, 1);
                        v46 = v45->f0x4_f32 + 0.0f;
                        local_158 = as_u32(v45->f0x0_f32 + 0.0f);
                        v47 = v45->f0x8_f32 + a1->f0xfc_f32;
                        local_154 = as_u32(v46);
                        local_150 = as_u32(v47);
                        sub_140794090(a1, &local_158);
                        v4 = local_198;
                        v5 = shadow_3;
                        goto continue_b45;
                    }
                L_140786e1c:
                    if (local_180 != 0) {
                        v4 = local_198;
                        v5 = shadow_3;
                        goto continue_b45;
                    }
                L_140786e2d:
                    local_198 = 0;
                    sub_14078f790(a1, 0, 1);
                    v4 = 0;
                    v5 = shadow_3;
                    goto continue_b45;
                }
            L_b15:
                v48 = local_198;
                v5 = shadow_3;
                if (v48 != 0) {
                    v49 = v13 - 1;
                    goto L_b17;
                }
                v4 = v48;
            continue_b45:
                v50 = v13 + 1;
                v12 = local_160 + 8;
                local_160 = v12;
                if (v50 >= (int32_t)a1->f0x78_32) {
                    v3 = v50;
                    a2 = (struct s_1407869a0_1 *)shadow_1;
                    break;
                }
                v13 = v50;
                v14 = v15;
            }
        }
        if (v4 == 0) {
            if ((int32_t)a1->f0x78_32 > v4) {
                a1->f0x88_64 = *(uint64_u *)a1->f0x70_64;
            }
            v51 = (uint32_t)sub_140789a50(a1, a3, a2);
            if (v51 == 0) {
                a1->f0x120_8 = 5;
                v52 = *(ptr_u *)&g_1424ffc98;
                if (v52 != NULL) {
                    a1->f0x124_32 = (uint32_t)sub_14094ce20(v52);
                }
            }
            return v51;
        }
        v49 = v3 - 1;
    L_b17:
        if (v5 == -1 || (int32_t)v49 <= (int32_t)v5) {
            if ((int32_t)v49 < 1) {
                v53 = 0;
            } else {
                v54 = v49;
                v53 = 0;
                sub_14078f790(a1, 0, v54);
            }
        } else {
            v55 = v5;
            v53 = 1;
            sub_14078f790(a1, 0, v55);
        }
        if ((int32_t)a1->f0x78_32 >= 1) {
            v56 = *(uint64_u *)a1->f0x70_64;
            if (v56 != 0) {
                a1->f0x88_64 = v56;
                sub_14077ffc0(a1, 0, shadow_1, a3, v53, 0);
                return 1;
            }
        }
        if (a1->f0x88_64 != 0) {
            a1->f0x88_64 = 0;
            v57 = (struct s_1407869a0_38 *)sub_1405aa480((void *)a1 + 152, local_120);
            v58 = (struct s_1407869a0_39 *)shadow_1;
            v58->f0x0_64 = v57->f0x0_64;
            v58->f0x8_32 = v57->f0x8_32;
            return 1;
        }
    }
L_b63:
    a1->f0x120_8 = 5;
    v59 = *(ptr_u *)&g_1424ffc98;
    if (v59 != NULL) {
        a1->f0x124_32 = (uint32_t)sub_14094ce20(v59);
    }
    return 0;
}
