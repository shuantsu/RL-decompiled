/* sub_14077ffc0 @ 0x14077ffc0
 * 2901 bytes, 71 blocks, 666 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078008d sub_1402d7bd0
 *   0x1407800a7 sub_140324c10
 *   0x1407800ca memset (import)
 *   0x1407800dd sub_1405aa480
 *   0x1407801b5 (indirect)
 *   0x1407801cb sub_1405aa480
 *   0x14078026d (indirect)
 *   0x1407802b3 (indirect)
 *   0x140780446 sub_140386530
 *   0x1407804be sub_140388900
 *   0x1407805ea sub_1402d7bd0
 *   0x14078060f sub_140324c10
 *   0x14078065e (indirect)
 *   0x1407806a3 (indirect)
 *   0x14078074c sub_140388900
 *   0x1407807bd (indirect)
 *   0x14078081b sub_140324c10
 *   0x140780834 memcpy (import)
 *   0x14078087d (indirect)
 *   0x1407808d2 (indirect)
 *   0x140780917 (indirect)
 *   0x1407809b7 sub_140388900
 *   0x140780a31 sub_140324c10
 *   0x140780a92 sub_1405aa480
 *   0x140780ab2 sub_14077f1f0
 *   0x140780ac0 sub_140324820
 * structure: 34 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422dbf50 g_1422dbf50 read 4
 * interface:
 *   signature: void sub_14077ffc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14077ffc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[120];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[12];
    uint64_t f0x104_64;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_0) == 272, "");

struct s_14077ffc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_32) == 12, "");

struct s_14077ffc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_33) == 12, "");

struct s_14077ffc0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_34) == 12, "");

struct s_14077ffc0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_35) == 12, "");

struct s_14077ffc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_36) == 12, "");

struct s_14077ffc0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_37) == 12, "");

struct s_14077ffc0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_38) == 12, "");

struct s_14077ffc0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_39) == 16, "");

struct s_14077ffc0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_40) == 12, "");

struct s_14077ffc0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_41) == 12, "");

struct s_14077ffc0_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_42) == 12, "");

struct s_14077ffc0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ffc0_43) == 12, "");

// 0x14077ffc0 sub_14077ffc0 (2901 bytes)
// likely: that there is no result (heuristic)
void sub_14077ffc0(struct s_14077ffc0_0 *a1, int32_t a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v7, *v18, *v20, *v21, *v28, *v32, *v56, *v58, *v60, *v71, *v83, *v95, *v99;
    uint32_t v2, v11, v19, v27, v57, v73, v74, v97;
    int32_t v3, v8, v9, v13, v22, v24, v54, v55, v69, v70, v76, v77, v78, v82, v92, v93, v94;
    struct s_14077ffc0_32 *v4, *v5;
    uint64_t v6, v12, v15, v68, v72, v75, v80, v91, v98, v101;
    uint128_t v10;
    int64_t v14, v16, v23, v26, v79;
    struct s_14077ffc0_33 *v17;
    float v25, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v62, v63, v65, v66, v67, v85, v86, v88, v89, v90;
    struct s_14077ffc0_34 *v29;
    struct s_14077ffc0_35 *v33;
    struct s_14077ffc0_40 *v59;
    struct s_14077ffc0_41 *v61;
    struct s_14077ffc0_42 *v64;
    struct s_14077ffc0_36 *v81;
    struct s_14077ffc0_37 *v84;
    struct s_14077ffc0_38 *v87;
    struct s_14077ffc0_39 *v96;
    struct s_14077ffc0_43 *v100;
    uint8_t local_298[8];
    uint32_t local_290;
    uint8_t local_288[8];
    uint32_t local_280;
    uint8_t local_278[8];
    uint32_t local_270;
    uint8_t local_268[8];
    uint32_t local_260;
    uint8_t local_258[8];
    uint32_t local_250;
    uint64_t local_248;
    uint32_t local_240;
    uint8_t local_238[8];
    uint32_t local_230;
    uint32_t local_228;
    uint64_t local_220;
    uint32_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_148[12];
    uint8_t local_13c[12];
    uint8_t local_130[16];
    uint8_t local_120[12];
    uint8_t local_114[12];
    uint8_t local_108[12];
    uint8_t local_fc[20];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    local_208 = 0;
    local_1fc = 0;
    v1 = (void *)a1 + 232;
    *(uint64_u *)local_1f8 = a1->f0x104_64;
    local_1f0 = a1->f0x10c_32;
    v2 = a1->f0xf4_32;
    local_228 = v2;
    v3 = a1->f0x78_32 + 1;
    shadow_0 = v3;
    local_200 = v3;
    if (v3 < 1) {
        v4 = NULL;
        v5 = NULL;
    } else {
        v6 = sub_1402d7bd0((uint32_t)v3, 0, 12);
        local_1fc = v6;
        if ((int32_t)v6 < 1) {
            v4 = NULL;
            v5 = NULL;
        } else {
            v4 = (struct s_14077ffc0_32 *)sub_140324c10(0, (uint32_t)(v6 * 3) << 2, 8) /* likely */;
            local_208 = (uint64_t)v4;
            v5 = v4;
        }
    }
    memset(v4, 0, (int64_t)v3 * 12) /* likely */;
    v7 = (void *)a1 + 152;
    sub_1405aa480(v7, local_130);
    *(uint32_u *)local_288 = *(uint32_u *)local_1f8;
    *(uint32_u *)&local_288[4] = *(uint32_u *)&local_1f8[4];
    local_280 = local_1f0;
    local_210 = 0xffffffffffffffff;
    *(uint64_u *)local_298 = 0;
    local_290 = 0;
    *(uint64_u *)local_278 = 0;
    local_270 = 0;
    v8 = a1->f0x78_32;
    if (v8 < 0) {
        v9 = v3;
        v10 = v2;
        v11 = as_u32(a4);
    } else {
        local_198 = a2;
        local_1b0 = 0xffffffffffffffff;
        v12 = 0;
        v13 = v8;
        v14 = 0;
        v10 = v2;
        v15 = 0xffffffffffffffff;
        v16 = 0xffffffffffffffff;
        for (;;) {
            if ((int32_t)v12 >= v13) {
                v17 = (struct s_14077ffc0_33 *)sub_1405aa480(v7, local_114);
            } else {
                v18 = *(ptr_u *)(a1->f0x70_64 + (v14 << 3));
                v17 = (struct s_14077ffc0_33 *)VCALL(v18, 16)(v18, local_120, v1, v10, local_288, local_288, a1, 1) /* likely */;
            }
            v19 = v17->f0x8_32;
            v20 = (void *)v5 + v14 * 12;
            *(uint64_u *)v20 = v17->f0x0_64;
            v21 = v20 + 8;
            *(uint32_u *)v21 = v19;
            *(uint64_u *)local_238 = *(uint64_u *)v20;
            local_230 = *(uint32_u *)v21;
            v22 = v15 + 1;
            v23 = v16 + 1;
            v24 = a1->f0x78_32 - 1;
            if (v22 > (int32_t)((int32_t)v12 <= v24 ? (uint32_t)v12 : (uint32_t)v24)) {
                v15 = local_210;
            } else {
                v25 = as_f32((uint32_t)v10) * as_f32((uint32_t)v10);
                v26 = v23;
                v27 = v22;
                for (;;) {
                    v28 = *(ptr_u *)(a1->f0x70_64 + (v26 << 3));
                    local_1b8 = (uint64_t)v28;
                    local_1a8 = 0;
                    local_1a0 = 0;
                    *(uint64_u *)local_258 = 0;
                    local_250 = 0;
                    v29 = (struct s_14077ffc0_34 *)VCALL(v28, 11)(v28, local_108, 0, 1) /* likely */;
                    v30 = v29->f0x8_f32 + 0.0f;
                    v31 = v29->f0x4_f32 + 0.0f;
                    *(float_u *)local_298 = v29->f0x0_f32 + 0.0f;
                    *(float_u *)&local_298[4] = v31;
                    local_290 = as_u32(v30);
                    v32 = (void *)local_1b8;
                    v33 = (struct s_14077ffc0_35 *)VCALL(v32, 11)(v32, local_fc, 1, 1) /* likely */;
                    v34 = v33->f0x8_f32 + 0.0f;
                    v35 = v33->f0x4_f32 + 0.0f;
                    v36 = v33->f0x0_f32 + 0.0f;
                    *(float_u *)local_278 = v36;
                    *(float_u *)&local_278[4] = v35;
                    local_270 = as_u32(v34);
                    v37 = as_f32(local_230) - as_f32(local_280);
                    v38 = *(float_u *)&local_238[4] - *(float_u *)&local_288[4];
                    v39 = *(float_u *)local_238 - *(float_u *)local_288;
                    v40 = v39 * v39 + v38 * v38;
                    if (v25 > v40) goto continue_b33;
                    v41 = v37 * v37 + v40;
                    if (f32_unordered(v41, 1.0f) || f32_lessgreater(v41, 1.0f)) {
                        if (!(1e-8f > v41)) {
                            v42 = 1.0f / f32_sqrt(v41);
                            v39 = v39 * v42;
                            v38 = v42 * v38;
                            v37 = v42 * v37;
                        } else {
                            v39 = 0.0f;
                            v38 = 0.0f;
                            v37 = 0.0f;
                        }
                    }
                    v43 = as_f32(local_290) - v34;
                    v44 = *(float_u *)&local_298[4] - v35;
                    v45 = *(float_u *)local_298 - v36;
                    v46 = v45 * v45 + v44 * v44 + v43 * v43;
                    if (f32_unordered(v46, 1.0f) || f32_lessgreater(v46, 1.0f)) {
                        if (!(1e-8f > v46)) {
                            v47 = 1.0f / f32_sqrt(v46);
                            v45 = v47 * v45;
                            v44 = v47 * v44;
                            v43 = v47 * v43;
                        } else {
                            v45 = 0.0f;
                            v44 = 0.0f;
                            v43 = 0.0f;
                        }
                    }
                    if (!(as_f32(as_u32(v45 * v39 + v38 * v44 + v37 * v43) & 0x7fffffff) > *(float_u *)&g_1422dbf50)) {
                        local_188 = *(uint64_u *)local_288;
                        local_180 = local_280;
                        local_178 = *(uint64_u *)local_238;
                        local_170 = local_230;
                        local_168 = *(uint64_u *)local_278;
                        local_160 = local_270;
                        local_158 = *(uint64_u *)local_298;
                        local_150 = local_290;
                        sub_140388900(&local_158, &local_168, &local_178, &local_188, local_258, &local_1a8);
                    } else {
                        sub_140386530(local_238, local_298, local_278, local_258);
                    }
                    v48 = as_f32(local_250);
                    v49 = v48 - as_f32(local_230);
                    v50 = *(float_u *)&local_258[4];
                    v51 = v50 - *(float_u *)&local_238[4];
                    v52 = *(float_u *)local_258;
                    v53 = v52 - *(float_u *)local_238;
                    if (!(v53 * v53 + v51 * v51 + v49 * v49 > v25)) goto continue_b33;
                    if (0.01f > as_f32((uint32_t)((uint128_t)as_u32(v52 - *(float_u *)local_298) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        if (0.01f > as_f32((uint32_t)((uint128_t)as_u32(v50 - *(float_u *)&local_298[4]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            if (0.01f > as_f32((uint32_t)((uint128_t)as_u32(v48 - as_f32(local_290)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) break;
                        }
                    }
                    if (0.01f > as_f32((uint32_t)((uint128_t)as_u32(v52 - *(float_u *)local_278) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && 0.01f > as_f32(as_u32(v50 - *(float_u *)&local_278[4]) & 0x7fffffff) && 0.01f > as_f32(as_u32(v48 - as_f32(local_270)) & 0x7fffffff)) break;
                continue_b33:
                    v54 = v27 + 1;
                    v55 = a1->f0x78_32 - 1;
                    if (v54 > (int32_t)((int32_t)v12 <= v55 ? (uint32_t)v12 : (uint32_t)v55)) {
                        v10 = local_228;
                        v15 = local_210;
                        goto L_b36;
                    }
                    v26 = v26 + 1;
                    v27 = v54;
                }
                v56 = (void *)local_1b8;
                v10 = local_228;
                VCALL(v56, 16)(v56, local_268, v1, v10, local_258, local_258, a1, 1) /* likely */;
                v57 = local_260;
                v58 = (void *)v5 + v26 * 12;
                *(uint64_u *)v58 = *(uint64_u *)local_268;
                *(uint32_u *)(v58 + 8) = v57;
                v59 = (void *)v5 + v23 * 12;
                while (v23 < v26) {
                    v60 = *(ptr_u *)(a1->f0x70_64 + (v23 << 3));
                    v61 = (struct s_14077ffc0_41 *)VCALL(v60, 11)(v60, local_13c, 0, 1) /* likely */;
                    v62 = v61->f0x8_f32 + 0.0f;
                    v63 = v61->f0x4_f32 + 0.0f;
                    *(float_u *)local_298 = v61->f0x0_f32 + 0.0f;
                    *(float_u *)&local_298[4] = v63;
                    local_290 = as_u32(v62);
                    v64 = (struct s_14077ffc0_42 *)VCALL(v60, 11)(v60, local_148, 1, 1) /* likely */;
                    v65 = v64->f0x8_f32 + 0.0f;
                    v66 = v64->f0x4_f32 + 0.0f;
                    v67 = v64->f0x0_f32 + 0.0f;
                    local_270 = as_u32(v65);
                    local_220 = 0;
                    local_218 = 0;
                    local_1e8 = *(uint64_u *)local_288;
                    local_1e0 = local_280;
                    local_1d8 = *(uint64_u *)local_268;
                    local_1d0 = local_260;
                    v68 = ((uint64_t)as_u32(v66) << 32) | as_u32(v67);
                    *(uint64_u *)local_278 = v68;
                    local_1c8 = v68;
                    local_1c0 = as_u32(v65);
                    local_248 = *(uint64_u *)local_298;
                    local_240 = local_290;
                    sub_140388900(&local_248, &local_1c8, &local_1d8, &local_1e8, local_258, &local_220);
                    v59->f0x0_64 = *(uint64_u *)local_258;
                    v59->f0x8_32 = local_250;
                    v23 = v23 + 1;
                    v59 = (void *)v59 + 12;
                }
                *(uint32_u *)local_288 = *(uint32_u *)local_268;
                *(uint32_u *)&local_288[4] = *(uint32_u *)&local_268[4];
                local_280 = local_260;
                v12 = v27;
                local_210 = v12;
                local_1b0 = v26;
                v14 = v26;
                v15 = v12;
            }
        L_b36:
            v16 = local_1b0;
            if (v16 > (int64_t)local_198) break;
            v69 = (uint32_t)v12 + 1;
            v70 = a1->f0x78_32;
            if (v69 > v70) break;
            v12 = (uint32_t)v69;
            v13 = v70;
            v14 = v14 + 1;
        }
        v9 = shadow_0;
        v11 = shadow_3;
    }
    v71 = (void *)v5 + (int64_t)v9 * 12;
    v72 = *(uint64_u *)(v71 - 12);
    v73 = *(uint32_u *)(v71 - 4);
    v74 = v9 - 1;
    shadow_0 = v74;
    local_200 = v74;
    v75 = sub_1402d7bd0(v74, local_1fc, 12);
    if ((uint32_t)v75 != local_1fc) {
        local_1fc = v75;
        if (v5 != NULL || (int32_t)v75 >= 1) {
            v5 = (struct s_14077ffc0_32 *)sub_140324c10(v5, (uint32_t)(v75 * 3) << 2, 8) /* likely */;
            local_208 = (uint64_t)v5;
        }
    }
    v76 = (uint32_t)local_210 + 1;
    v77 = a1->f0x78_32;
    if (v76 >= v77) {
        v78 = v77;
        v79 = v74;
    } else {
        v80 = (int64_t)v76 << 3;
        v81 = (void *)v5 + (int64_t)v76 * 12;
        v82 = v76;
        do {
            v83 = *(ptr_u *)(v80 + a1->f0x70_64);
            v84 = (struct s_14077ffc0_37 *)VCALL(v83, 11)(v83, local_148, 0, 1) /* likely */;
            v85 = v84->f0x8_f32 + 0.0f;
            v86 = v84->f0x4_f32 + 0.0f;
            *(float_u *)local_298 = v84->f0x0_f32 + 0.0f;
            *(float_u *)&local_298[4] = v86;
            local_290 = as_u32(v85);
            v87 = (struct s_14077ffc0_38 *)VCALL(v83, 11)(v83, local_13c, 1, 1) /* likely */;
            v88 = v87->f0x8_f32 + 0.0f;
            v89 = v87->f0x4_f32 + 0.0f;
            v90 = v87->f0x0_f32 + 0.0f;
            local_270 = as_u32(v88);
            local_220 = 0;
            local_218 = 0;
            *(uint64_u *)local_268 = 0;
            local_260 = 0;
            local_248 = v72;
            local_240 = v73;
            local_1c8 = *(uint64_u *)local_288;
            local_1c0 = local_280;
            v91 = ((uint64_t)as_u32(v89) << 32) | as_u32(v90);
            *(uint64_u *)local_278 = v91;
            local_1d8 = v91;
            local_1d0 = as_u32(v88);
            local_1e8 = *(uint64_u *)local_298;
            local_1e0 = local_290;
            sub_140388900(&local_1e8, &local_1d8, &local_1c8, &local_248, local_268, &local_220);
            v81->f0x0_64 = *(uint64_u *)local_268;
            v81->f0x8_32 = local_260;
            v92 = v82 + 1;
            v93 = a1->f0x78_32;
            v80 = v80 + 8;
            v81 = (void *)v81 + 12;
            v82 = v92;
        } while (v82 < v93);
        v78 = v93;
        v79 = shadow_0;
    }
    v94 = shadow_1;
    if (v94 == 0 && v78 >= 1) {
        v95 = *(ptr_u *)a1->f0x70_64;
        VCALL(v95, 16)(v95, &local_248, v1, v10, v5, local_1f8, a1, v94) /* likely */;
        v5->f0x0_64 = local_248;
        v5->f0x8_32 = local_240;
    }
    v96 = (struct s_14077ffc0_39 *)a6;
    if (v96 != NULL && (void *)v96 != &local_208) {
        v96->f0x8_32 = 0;
        v97 = v96->f0xc_32;
        if ((int32_t)v79 < 1) {
            if (v97 != 0) {
                v96->f0xc_32 = 0;
                v98 = v96->f0x0_64;
                if (v98 != 0) {
                    v96->f0x0_64 = sub_140324c10(v98, 0, 8) /* likely */;
                }
            }
        } else {
            if (v97 != (uint32_t)v79) {
                v96->f0xc_32 = v79;
                v96->f0x0_64 = sub_140324c10(v96->f0x0_64, (uint32_t)(v79 * 3) << 2, 8) /* likely */;
            }
            memcpy(v96->f0x0_64, v5, (int64_t)(int32_t)v79 * 12) /* likely */;
            v96->f0x8_32 = v79;
        }
    }
    v99 = (void *)v5 + (int64_t)v94 * 12;
    v100 = (struct s_14077ffc0_43 *)shadow_2;
    v100->f0x0_64 = *(uint64_u *)v99;
    v100->f0x8_32 = *(uint32_u *)(v99 + 8);
    if (a5 == 0) {
        if (v94 + 1 >= (int32_t)v79) {
            v101 = sub_1405aa480(v7, local_148);
        } else {
            local_248 = *(uint64_u *)(v99 + 12);
            local_240 = *(uint32_u *)(v99 + 20);
            v101 = (uint64_t)&local_248;
        }
        sub_14077f1f0(a1, (uint32_t)v94, v100, v101, local_1f8, v11);
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
