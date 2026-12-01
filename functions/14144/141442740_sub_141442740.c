/* sub_141442740 @ 0x141442740
 * 3555 bytes, 99 blocks, 777 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141442785 (indirect)
 *   0x141442888 tanf (import)
 *   0x14144289d tan (import)
 *   0x1414428ce sub_141360190
 *   0x141442919 (indirect)
 *   0x1414429b3 (indirect)
 *   0x141442a61 sub_141441a70
 *   0x141442a77 (indirect)
 *   0x141442b20 sub_141404540
 *   0x141442b36 sub_141406350
 *   0x141442b4b sub_141404770
 *   0x141442c42 sub_141404d90
 *   0x141442c69 (indirect)
 *   0x141442c86 sub_14143f5a0
 *   0x141442c8f sub_1413ff070
 *   0x141442ca0 (indirect)
 *   0x141442cbb (indirect)
 *   0x141442ccc sub_1413ff0d0
 *   0x141442ced sub_141444460
 *   0x141442d09 (indirect)
 *   0x141442d1c (indirect)
 *   0x141442d7c (indirect)
 *   0x141442e2d (indirect)
 *   0x141442e41 (indirect)
 *   0x141442ecf (indirect)
 *   0x141442f8f sub_141462000
 *   0x141442fa5 (indirect)
 *   0x141442fb7 (indirect)
 *   0x141442fcf sub_1414300c0
 *   0x141442fe0 (indirect)
 *   0x141442ffb (indirect)
 *   0x141443078 (indirect)
 *   0x141443082 (indirect)
 *   0x14144312e (indirect)
 *   0x141443140 (indirect)
 *   0x141443149 sub_141430cc0
 *   0x1414431f8 sub_141406220
 *   0x141443231 sub_1413dac20
 *   0x141443276 sub_1413dac20
 *   0x1414432bb sub_1413dac20
 *   0x1414432e8 sub_141405eb0
 *   0x141443302 sub_141405eb0
 *   0x141443382 sub_141404540
 *   0x14144338f sub_141406350
 *   0x14144339b sub_141404770
 *   0x1414433f1 sub_141404540
 *   0x1414433fe sub_141406350
 *   0x14144340a sub_141404770
 *   0x141443429 sub_1414044d0
 *   0x141443462 sub_1413ff0d0
 *   0x14144346e (indirect)
 *   0x14144347c (indirect)
 *   0x14144348a (indirect)
 *   0x141443495 sub_14139e5d0
 *   0x1414434a2 sub_14139e5d0
 *   0x14144350f __security_check_cookie
 * structure: 47 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * globals:
 *   0x142014c68 g_142014c68 stored
 * interface:
 *   signature: void sub_141442740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141442740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141442740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[6952];
    uint64_t f0x1b78_64; /* pointer */
    uint8_t _pad_0x1b80[48];
    union { uint32_t f0x1bb0_32; float f0x1bb0_f32; };
    uint32_t f0x1bb4_32;
    uint8_t _pad_0x1bb8[24];
    uint64_t f0x1bd0_64; /* pointer */
    uint8_t _pad_0x1bd8[8];
    uint64_t f0x1be0_64;
    uint8_t _pad_0x1be8[16];
    uint64_t f0x1bf8_64; /* pointer */
    uint8_t _pad_0x1c00[8];
    uint64_t f0x1c08_64;
    uint8_t _pad_0x1c10[16];
    uint64_t f0x1c20_64; /* pointer */
    uint8_t _pad_0x1c28[8];
    uint64_t f0x1c30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442740_0) == 7224, "");

struct s_141442740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141442740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442740_1) == 80, "");

struct s_141442740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141442740_35 * */
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442740_32) == 48, "");

struct s_141442740_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442740_33) == 8, "");

struct s_141442740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442740_34) == 88, "");

struct s_141442740_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442740_35) == 24, "");

struct s_141442740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442740_36) == 48, "");

struct s_141442740_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141442740_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442740_37) == 80, "");

struct s_141442740_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141442740_38) == 48, "");

// 0x141442740 sub_141442740 (3555 bytes)
// likely: that there is no result (heuristic)
void sub_141442740(struct s_141442740_0 *a1, struct s_141442740_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v11, *v17, *v38, *v49, *v53, *v65, *v153;
    uint8_t v2, v10, v14;
    float v3, v4, v6, v8, v12, v15, v16, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v39, v40, v41, v69, v71, v72, v98, v100, v119, v120, v123, v124, v125,
        v129, v130, v131, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v146, v147,
        v148;
    uint128_t v5, v7, v21, v42;
    uint64_t v9, v13, v22, v43, v44, v45, v46, v50, v52, v57, v61, v62, v64, v68, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v99, v113, v126;
    uint32_t v47, v51, v54, v55, v56, v58, v59, v63, v66, v90, v91, v92, v93, v94, v95, v96, v103, v104,
        v105, v107, v108, v110, v111, v114, v115, v116, v117, v118, v121, v127, v128, v151, v152, v154;
    struct s_141442740_34 *v48;
    struct s_141442740_33 *v60;
    struct s_141442740_32 *v67, *v106, *v112, *v122, *v132;
    struct s_141442740_35 *v70;
    int32_t v88, v89, v101, v102, v144, v145, v149, v150;
    struct s_141442740_38 *v97;
    bool v109;
    uint8_t local_268;
    uint32_t local_264;
    uint64_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint32_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_228;
    uint64_t local_224;
    uint64_t local_21c;
    uint64_t local_214;
    uint64_t local_20c;
    uint64_t local_204;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint8_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[36];
    uint64_t local_114;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_104;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;

    v1 = *(ptr_u *)a3;
    local_238 = (uint64_t)a1;
    local_260 = (uint64_t)a2;
    v2 = (uint8_t)VTCALL(v1, 1)(a3) /* likely */;
    if (v2 != 0) {
        return;
    }
    local_1a8 = 0x3727c5ac;
    local_198 = u128(0x400000003f000000, 0x3fb504813f350481);
    local_188 = u128(0x3f8020c53f7fbe77, 0x3f8147ae3f7d70a4);
    v3 = as_f32(a8);
    local_164 = 0x3d4ccccd;
    v4 = v3 * 0.015625f;
    local_19c = 0x3a83126f;
    local_178 = u128(0x38d1b7173f733333, 0x3f80a3d73f7eb852);
    local_1a4 = as_u32(v4);
    local_1a0 = as_u32(v4);
    local_168 = 0x3a83126f;
    *(uint64_u *)local_158 = 0x3f800000;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)local_148 = 0x3f80000000000000;
    *(uint64_u *)&local_148[8] = 0;
    if (a5 == v2) {
        v5 = 0x3f80000000000000;
    } else {
        v6 = as_f32(a7);
        *(uint32_u *)&local_158[12] = 0;
        *(uint32_u *)local_138 = 0x3f800000;
        *(float_u *)&local_148[12] = v6 + 0.0f;
        *(uint32_u *)&local_138[4] = (uint32_t)tanf((uint128_t)a1->f0x44_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0.0078125, v4) /* likely */;
        *(uint64_u *)&local_138[8] = 0;
        v7 = tan(0.0) /* likely */;
        *(uint64_u *)&local_138[20] = 0x3f800000;
        *(uint32_u *)&local_138[28] = 0;
        *(float_u *)&local_138[16] = (float)as_f64((uint64_t)v7);
        sub_141360190(local_158, local_138);
        v8 = *(float_u *)&local_148[12] - v6;
        *(float_u *)&local_158[12] = *(float_u *)&local_158[12] + 0.0f;
        *(float_u *)&local_148[12] = v8;
        v5 = (uint128_t)as_u32(v8);
    }
    v9 = VCALL(a3, 6)(a3, v5) /* likely */;
    local_1f8 = 0x3f800000;
    local_228 = v9;
    local_1f0 = 0;
    v10 = 1;
    local_224 = 0;
    local_21c = 0;
    local_214 = 0;
    local_20c = 0;
    local_204 = 0;
    local_1fc = 0;
    local_1f4 = 0;
    *(uint32_u *)local_138 = 0;
    *(uint64_u *)&local_138[20] = 0;
    *(uint64_u *)&local_138[28] = 0;
    local_114 = 0;
    local_10c = 0;
    local_108 = 0x3f800000;
    local_104 = 0;
    *(uint128_u *)&local_138[4] = 0;
    if (a4 != 0 || a6 != 0) {
        local_268 = (uint8_t)sub_141444460(a1, a3);
        v11 = (void *)a1->f0x1b78_64;
        local_1c8 = (uint64_t)&a1->f0x1b78_64;
        VTCALL(v11, 1)((void *)a1 + 7032) /* likely */;
        VCALL(&a1->f0x1bd0_64, 1)((void *)a1 + 7120) /* likely */;
        if (a4 == 0) {
            v12 = 0.0f;
        } else {
            v12 = v3 * a1->f0x48_f32;
        }
        *(ptr_u *)local_138 = (void *)&g_142014c68;
        *(ptr_u *)&local_138[8] = (void *)a1 + 7032;
        *(uint64_u *)&local_138[16] = 0x447a00003f800000;
        *(uint64_u *)&local_138[24] = 0;
        a1->f0x1bb0_f32 = v12 * 0.5f;
        v13 = VCALL(a3, 8)(a3, &local_228, &local_f8, &local_e0) /* likely */;
        if ((uint32_t)v13 != 0) {
            v14 = local_268;
            while (v10 != 0 || (uint32_t)v13 != 2) {
                if (local_e0 == local_dc) {
                    VCALL(a3, 10)(a3, &local_228) /* likely */;
                } else {
                    v15 = as_f32(local_f8);
                    v16 = as_f32(local_f4);
                    v17 = *(ptr_u *)&local_138[8];
                    v18 = v16 * *(float_u *)&local_158[4] + v15 * *(float_u *)local_158 + *(float_u *)&local_158[12];
                    v19 = v16 * *(float_u *)&local_148[4] + *(float_u *)local_148 * v15;
                    local_f8 = as_u32(v18);
                    v20 = v19 + *(float_u *)&local_148[12];
                    *(float_u *)&local_138[24] = v18;
                    v21 = (uint128_t)as_u32(v18 * *(float_u *)&local_138[16]);
                    local_f4 = as_u32(v20);
                    *(float_u *)&local_138[28] = v20;
                    VCALL(v17, 4)(v17, v21, v20 * *(float_u *)&local_138[20]) /* likely */;
                    v22 = VCALL(a3, 9)(a3, &local_228, &local_f8) /* likely */;
                    while ((uint32_t)v22 != 0) {
                        v23 = as_f32(local_f8);
                        v24 = v23 * *(float_u *)local_158;
                        if ((uint32_t)v22 != 1) {
                            v25 = as_f32(local_f4);
                            v26 = as_f32(local_ec);
                            v27 = *(float_u *)local_148;
                            v28 = v26 * *(float_u *)&local_158[4];
                            v29 = as_f32(local_f0);
                            v30 = v25 * *(float_u *)&local_158[4] + v24 + *(float_u *)&local_158[12];
                            v31 = v25 * *(float_u *)&local_148[4] + v27 * v23;
                            v32 = v29 * *(float_u *)local_158;
                            v33 = v26 * *(float_u *)&local_148[4] + v27 * v29;
                            local_f8 = as_u32(v30);
                            v34 = v31 + *(float_u *)&local_148[12];
                            v35 = v33 + *(float_u *)&local_148[12];
                            local_f4 = as_u32(v34);
                            v36 = v28 + v32 + *(float_u *)&local_158[12];
                            local_ec = as_u32(v35);
                            local_f0 = as_u32(v36);
                            sub_141462000(local_138, &local_1a8, v30, v34, v36, v35);
                        } else {
                            v37 = as_f32(local_f4);
                            v38 = *(ptr_u *)&local_138[8];
                            v39 = v37 * *(float_u *)&local_158[4] + v24 + *(float_u *)&local_158[12];
                            v40 = v37 * *(float_u *)&local_148[4] + *(float_u *)local_148 * v23;
                            local_f8 = as_u32(v39);
                            v41 = v40 + *(float_u *)&local_148[12];
                            *(float_u *)&local_138[24] = v39;
                            v42 = (uint128_t)as_u32(v39 * *(float_u *)&local_138[16]);
                            local_f4 = as_u32(v41);
                            *(float_u *)&local_138[28] = v41;
                            VCALL(v38, 4)(v38, v42, v41 * *(float_u *)&local_138[20]) /* likely */;
                        }
                        v22 = VCALL(a3, 9)(a3, &local_228, &local_f8) /* likely */;
                    }
                    VCALL(&a1->f0x1b78_64, 5)((void *)a1 + 7032) /* likely */;
                    sub_1414300c0((void *)a1 + 7032, (void *)a1 + 7120, v14 == 0);
                }
                v13 = VCALL(a3, 8)(a3, &local_228, &local_f8, &local_e0) /* likely */;
                if ((uint32_t)v13 == 0) break;
                v10 = 0;
            }
        }
        if (a1->f0x1be0_64 == 0) {
            v43 = __clobbered_rdx;
            v44 = 0;
        } else {
            v45 = 0;
            do {
                v43 = (uint32_t)v45 & 0xf;
                v44 = v45 + 1;
                v46 = *(uint64_u *)(a1->f0x1bf8_64 + (v45 >> 4 << 3)) + (v43 << 3) + 4;
                *(float_u *)v46 = *(float_u *)v46 * 0.001f;
                v45 = v44;
            } while (v45 < a1->f0x1be0_64);
        }
        v47 = a6;
        local_250 = (uint64_t)&a1->f0x1bd0_64;
        if (v47 == 0) {
            v48 = (void *)a1 + 7120;
        } else {
            v49 = (void *)a1->f0x1c30_64;
            local_250 = (uint64_t)&a1->f0x1c30_64;
            VTCALL(v49, 1)((void *)a1 + 7216, v43, v44, (void *)a1 + 7120) /* likely */;
            VCALL(&a1->f0x1b78_64, 1)((void *)a1 + 7032) /* likely */;
            a1->f0x1bb4_32 = 0;
            local_264 = 0;
            a1->f0x1bb0_f32 = (float)(int64_t)(uint64_t)v47 * a1->f0x4c_f32 * v3 * 0.5f;
            if (a1->f0x1c08_64 == 0) {
                v48 = (void *)a1 + 7216;
            } else {
                v50 = 0;
                v51 = 0;
                do {
                    v52 = *(uint64_u *)(a1->f0x1c20_64 + (v50 >> 2 << 3)) + ((uint64_t)((uint32_t)v50 & 3) << 3);
                    v53 = (void *)(v52 + 4);
                    v54 = *(uint32_u *)v53;
                    if (v54 < 3) goto continue_b51;
                    if (v54 != 0) {
                        v55 = 0;
                        do {
                            v56 = *(uint32_u *)v52 + v55;
                            v57 = v56 & 0xf;
                            VCALL(&a1->f0x1b78_64, 4)((void *)a1 + 7032, v57, *(uint32_u *)(*(uint64_u *)(a1->f0x1bf8_64 + ((uint64_t)v56 >> 4 << 3)) + (v57 << 3) + 4)) /* likely */;
                            v58 = v55 + 1;
                            v55 = v58;
                        } while (v55 < *(uint32_u *)v53);
                    }
                    VCALL(&a1->f0x1b78_64, 5)((void *)a1 + 7032) /* likely */;
                    sub_141430cc0((void *)a1 + 7032, (void *)a1 + 7216);
                    v51 = local_264;
                continue_b51:
                    v59 = v51 + 1;
                    local_264 = v59;
                    v50 = v59;
                    v51 = v59;
                } while (v51 < a1->f0x1c08_64);
                v48 = (void *)a1 + 7216;
                a2 = (struct s_141442740_1 *)local_260;
            }
        }
        local_258 = 0;
        if (v48->f0x38_64 == 0) {
            v60 = (void *)a1 + 7032;
        } else {
            v61 = 0;
            v62 = 0;
            v63 = 0;
            do {
                v64 = *(uint64_u *)(v48->f0x50_64 + (v61 >> 2 << 3)) + ((uint64_t)((uint32_t)v61 & 3) << 3);
                v65 = (void *)(v64 + 4);
                if (*(uint32_u *)v65 < 3) goto continue_b91;
                v66 = *(uint32_u *)v64;
                v67 = (struct s_141442740_32 *)a2->f0x48_64;
                v68 = *(uint64_u *)(v48->f0x28_64 + ((uint64_t)v66 >> 4 << 3)) + ((uint64_t)(v66 & 0xf) << 3);
                v69 = *(float_u *)(v68 + 4);
                v70 = (struct s_141442740_35 *)v67->f0x10_64;
                v71 = v67->f0x2c_f32;
                v72 = *(float_u *)v68;
                local_1e0 = as_u32(v71);
                local_1e8 = (uint64_t)v70;
                sub_141406220(&local_1e8, (uint32_t)((int32_t)-(int32_t)((uint32_t)v62 != 0) + 2));
                v73 = v70->f0x8_64;
                v74 = v73 + 1;
                if (v74 >= v73) {
                    if (v74 > v70->f0x10_64) {
                        v75 = (v74 >> 2) + v74;
                        sub_1413dac20(v70, v70, v75);
                    }
                } else if (v74 < v70->f0x10_64 >> 1) {
                    v76 = v74;
                    sub_1413dac20(v70, v70, v76);
                }
                v77 = v70->f0x0_64;
                v70->f0x8_64 = v74;
                *(uint8_t *)(v74 + v77 - 1) = 4;
                v78 = v70->f0x8_64;
                v79 = v78 + 1;
                if (v79 >= v78) {
                    if (v79 > v70->f0x10_64) {
                        v80 = (v79 >> 2) + v79;
                        sub_1413dac20(v70, v70, v80);
                    }
                } else if (v79 < v70->f0x10_64 >> 1) {
                    v81 = v79;
                    sub_1413dac20(v70, v70, v81);
                }
                v82 = v70->f0x0_64;
                v70->f0x8_64 = v79;
                *(uint8_t *)(v82 + v79 - 1) = 0;
                v83 = v70->f0x8_64;
                v84 = v83 + 1;
                if (v84 >= v83) {
                    if (v84 > v70->f0x10_64) {
                        v85 = (v84 >> 2) + v84;
                        sub_1413dac20(v70, v70, v85);
                    }
                } else if (v84 < v70->f0x10_64 >> 1) {
                    v86 = v84;
                    sub_1413dac20(v70, v70, v86);
                }
                v87 = v70->f0x0_64;
                v70->f0x8_64 = v84;
                *(uint8_t *)(v84 + v87 - 1) = 0;
                v88 = f32_to_i32_trunc(v71 * v72);
                local_254 = v88;
                sub_141405eb0(&local_1e8, (uint32_t)v88);
                v89 = f32_to_i32_trunc(v71 * v69);
                local_264 = v89;
                sub_141405eb0(&local_1e8, (uint32_t)v89);
                if (*(uint32_u *)v65 < 2) {
                    v90 = v88;
                    v91 = v88;
                    v92 = v89;
                } else {
                    v93 = 1;
                    v94 = v88;
                    v95 = v89;
                    do {
                        v96 = *(uint32_u *)v64 + v93;
                        v97 = *(ptr_u *)(local_260 + 72);
                        v98 = v97->f0x2c_f32;
                        v99 = *(uint64_u *)(*(uint64_u *)(local_250 + 40) + ((uint64_t)v96 >> 4 << 3)) + ((uint64_t)(v96 & 0xf) << 3);
                        v100 = v98 * *(float_u *)v99;
                        local_1d8 = v97->f0x10_64;
                        local_1d0 = as_u32(v98);
                        v101 = f32_to_i32_trunc(v100);
                        v102 = f32_to_i32_trunc(v98 * *(float_u *)(v99 + 4));
                        v103 = v101 - v94;
                        v104 = v102 - v95;
                        if ((uint32_t)v102 != v95) {
                            if ((uint32_t)v101 != v94) {
                                sub_141404770(&local_1d8, v103, v104);
                            } else {
                                sub_141406350(&local_1d8, v104);
                            }
                        } else {
                            sub_141404540(&local_1d8, v103);
                        }
                        v105 = v93 + 1;
                        v93 = v105;
                        v94 = v101;
                        v95 = v102;
                    } while (v93 < *(uint32_u *)v65);
                    v90 = v101;
                    v91 = local_254;
                    v92 = v102;
                }
                a2 = (struct s_141442740_1 *)local_260;
                v106 = (struct s_141442740_32 *)a2->f0x48_64;
                v107 = v106->f0x2c_32;
                local_248 = v106->f0x10_64;
                v108 = local_264;
                local_240 = v107;
                v109 = v90 != v91;
                if (v109 || v92 != v108) {
                    v110 = v91 - v90;
                    v111 = v108 - v92;
                    if (v108 != v92) {
                        if (v109) {
                            sub_141404770(&local_248, v110, v111);
                        } else {
                            sub_141406350(&local_248, v111);
                        }
                    } else {
                        sub_141404540(&local_248, v110);
                    }
                }
                v112 = (struct s_141442740_32 *)a2->f0x48_64;
                v113 = v112->f0x10_64;
                local_1b8 = v112->f0x2c_32;
                local_1c0 = v113;
                sub_1414044d0(&local_1c0);
                v48 = (struct s_141442740_34 *)local_250;
                v62 = (uint32_t)local_1f0 + 1;
                v63 = local_258;
                local_1f0 = v62;
            continue_b91:
                v114 = v63 + 1;
                local_258 = v114;
                v61 = v114;
                v63 = v114;
            } while (v63 < v48->f0x38_64);
            v60 = (struct s_141442740_33 *)local_1c8;
            a1 = (struct s_141442740_0 *)local_238;
        }
        sub_1413ff0d0(a2->f0x48_64);
        VCALL(v60, 1)(v60) /* likely */;
        VCALL(&a1->f0x1bd0_64, 1)((void *)a1 + 7120) /* likely */;
        VCALL(&a1->f0x1c30_64, 1)((void *)a1 + 7216) /* likely */;
        sub_14139e5d0((void *)a1 + 6952);
        sub_14139e5d0((void *)a1 + 6992);
    } else {
        v115 = (uint32_t)VCALL(a3, 8)(a3, &local_228, &local_f8, &local_e0) /* likely */;
        if (v115 == 0) {
            sub_1413ff0d0(a2->f0x48_64);
            return;
        }
        v116 = v115;
        while (v10 != 0 || v116 != 2) {
            v117 = local_e0;
            v10 = 0;
            v118 = local_dc;
            local_268 = 0;
            if (v117 == v118) {
                VCALL(a3, 10)(a3, &local_228, __noarg, v117) /* likely */;
            } else {
                v119 = as_f32(local_f8);
                v120 = as_f32(local_f4);
                v121 = local_d8;
                v122 = (struct s_141442740_32 *)a2->f0x48_64;
                v123 = v120 * *(float_u *)&local_158[4] + v119 * *(float_u *)local_158 + *(float_u *)&local_158[12];
                v124 = *(float_u *)local_148 * v119 + v120 * *(float_u *)&local_148[4];
                local_f8 = as_u32(v123);
                v125 = v124 + *(float_u *)&local_148[12];
                local_f4 = as_u32(v125);
                sub_141441a70(v122, local_138, v116, v117, v118, v121, v123, v125);
                v126 = VCALL(a3, 9)(a3, &local_228, &local_f8) /* likely */;
                if ((uint32_t)v126 != 0) {
                    v127 = *(uint32_u *)&local_138[12];
                    v128 = *(uint32_u *)&local_138[16];
                    do {
                        v129 = as_f32(local_f8);
                        v130 = as_f32(local_f4);
                        v131 = v129 * *(float_u *)local_158;
                        v132 = (struct s_141442740_32 *)a2->f0x48_64;
                        if ((uint32_t)v126 != 1) {
                            v133 = *(float_u *)local_148;
                            v134 = as_f32(local_f0);
                            v135 = v134 * *(float_u *)local_158;
                            v136 = as_f32(local_ec);
                            v137 = v130 * *(float_u *)&local_158[4] + v131 + *(float_u *)&local_158[12];
                            v138 = v136 * *(float_u *)&local_148[4];
                            v139 = v136 * *(float_u *)&local_158[4];
                            v140 = v133 * v129 + v130 * *(float_u *)&local_148[4] + *(float_u *)&local_148[12];
                            local_f8 = as_u32(v137);
                            local_f4 = as_u32(v140);
                            v141 = v133 * v134 + v138 + *(float_u *)&local_148[12];
                            v142 = v139 + v135 + *(float_u *)&local_158[12];
                            local_ec = as_u32(v141);
                            local_f0 = as_u32(v142);
                            v143 = v132->f0x2c_f32;
                            local_248 = v132->f0x10_64;
                            v144 = f32_to_i32_trunc(v142 * v143);
                            v145 = f32_to_i32_trunc(v141 * v143);
                            local_240 = as_u32(v143);
                            sub_141404d90(&local_248, f32_to_i32_trunc(v137 * v143) - v127, f32_to_i32_trunc(v140 * v143) - v128, v144 - v127, v145 - v128);
                            v128 = v145;
                            v127 = v144;
                        } else {
                            v146 = v130 * *(float_u *)&local_158[4] + v131 + *(float_u *)&local_158[12];
                            v147 = *(float_u *)local_148 * v129 + v130 * *(float_u *)&local_148[4] + *(float_u *)&local_148[12];
                            local_f8 = as_u32(v146);
                            local_f4 = as_u32(v147);
                            v148 = v132->f0x2c_f32;
                            local_238 = v132->f0x10_64;
                            v149 = f32_to_i32_trunc(v146 * v148);
                            v150 = f32_to_i32_trunc(v147 * v148);
                            v151 = v149 - v127;
                            local_230 = as_u32(v148);
                            v152 = v150 - v128;
                            if ((uint32_t)v150 != v128) {
                                if ((uint32_t)v149 != v127) {
                                    sub_141404770(&local_238, v151, v152);
                                    v128 = v150;
                                    v127 = v149;
                                } else {
                                    sub_141406350(&local_238, v152);
                                    v128 = v150;
                                    v127 = v149;
                                }
                            } else {
                                sub_141404540(&local_238, v151);
                                v128 = v150;
                                v127 = v149;
                            }
                        }
                        v153 = *(ptr_u *)a3;
                        *(uint32_u *)&local_138[16] = v128;
                        *(uint32_u *)&local_138[12] = v127;
                        v126 = VTCALL(v153, 9)(a3, &local_228, &local_f8) /* likely */;
                        a2 = (struct s_141442740_1 *)local_260;
                    } while ((uint32_t)v126 != 0);
                    v10 = local_268;
                }
                sub_14143f5a0(a2->f0x48_64, local_138);
                sub_1413ff070(a2->f0x48_64);
            }
            v154 = (uint32_t)VCALL(a3, 8)(a3, &local_228, &local_f8, &local_e0) /* likely */;
            if (v154 == 0) break;
            v116 = v154;
        }
        sub_1413ff0d0(a2->f0x48_64);
    }
    return;
}
