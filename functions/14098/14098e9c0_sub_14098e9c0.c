/* sub_14098e9c0 @ 0x14098e9c0
 * 5490 bytes, 73 blocks, 1126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098ea45 sub_1402d2e70
 *   0x14098ea8b (indirect)
 *   0x14098ea9d sub_1402d2e70
 *   0x14098eae3 (indirect)
 *   0x14098eaf8 sub_1402d2e70
 *   0x14098eb33 (indirect)
 *   0x14098eb84 sub_140992330
 *   0x14098eb99 sub_140992330
 *   0x14098ebae sub_140992330
 *   0x14098ed21 sub_140991dc0
 *   0x14098edbd sub_140991dc0
 *   0x14098ee55 sub_140991dc0
 *   0x14098efef sub_1402d2e70
 *   0x14098f0fb (indirect)
 *   0x14098f10f sub_1402d2e70
 *   0x14098f1b9 (indirect)
 *   0x14098f34c (indirect)
 *   0x14098f386 sub_14083f300
 *   0x14098f39e sub_1402d2e70
 *   0x14098f3e4 (indirect)
 *   0x14098f450 sub_1402d2e70
 *   0x14098f49b (indirect)
 *   0x14098f4cc sub_1402d2e70
 *   0x14098f685 (indirect)
 *   0x14098f69a sub_1402d2e70
 *   0x14098f855 sub_1402d2e70
 *   0x14098f89f (indirect)
 *   0x14098f8d7 sub_1402d2e70
 *   0x14098f92a (indirect)
 *   0x14098f985 sub_140382150
 *   0x14098f9ad sub_1403747c0
 *   0x14098f9cb sinf (import)
 *   0x14098f9f8 cosf (import)
 *   0x14098fa24 sub_1403747c0
 *   0x14098fa3b sub_1402d2e70
 *   0x14098fa9e (indirect)
 *   0x14098fac6 sinf (import)
 *   0x14098faf7 cosf (import)
 *   0x14098fb19 sub_1403747c0
 *   0x14098fb37 sub_1402d2e70
 *   0x14098fb9c (indirect)
 *   0x14098fc5b cosf (import)
 *   0x14098fc66 sinf (import)
 *   0x14098fd0c cosf (import)
 *   0x14098fd17 sinf (import)
 *   0x14098fda6 sub_1402d2e70
 *   0x14098fdc7 (indirect)
 *   0x14098fe2c sub_1402d2e70
 *   0x14098febb (indirect)
 * structure: 33 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 19 loads from read-only memory folded
 * globals:
 *   0x1422de230 g_1422de230 read|addr|arg 4
 *   0x1422de234 g_1422de234 read|arg 4
 *   0x1422de238 g_1422de238 read|addr 4
 *   0x1422de23c g_1422de23c read|arg|stored 4
 *   0x1422de240 g_1422de240 arg
 *   0x1422de244 g_1422de244 arg
 * interface:
 *   signature: void sub_14098e9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (an indirect call may also read r9, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14098e9c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[3];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[3];
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint8_t f0xec_8;
            uint8_t _pad_0xed[3];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            uint8_t _pad_0xf4[12];
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098e9c0_0) == 268, "");

struct s_14098e9c0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14098e9c0_32) == 60, "");

struct s_14098e9c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098e9c0_33) == 60, "");

struct s_14098e9c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098e9c0_34) == 12, "");

// 0x14098e9c0 sub_14098e9c0 (5490 bytes)
// likely: that there is no result (heuristic)
void sub_14098e9c0(struct s_14098e9c0_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    uint32_t v1, v9, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v38, v39, v40, v49, v71, v105, v110, v111, v112, v117, v118, v119, v126, v174,
        v179, v220, v223, v225;
    struct s_14098e9c0_32 *v2;
    struct s_14098e9c0_33 *v3;
    float v4, v5, v36, v42, v43, v44, v45, v46, v47, v48, v53, v55, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v106, v107, v108,
        v113, v114, v122, v123, v128, v129, v133, v134, v135, v138, v140, v141, v142, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v155, v156, v160, v161, v162, v163, v164, v165, v170, v172,
        v173, v181, v182, v183, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218;
    uint128_t v6, v11, v50, v51, v52, v54, v56, v57, v58, v61, v62, v63, v64, v65, v66, v67, v68, v73,
        v120, v121, v124, v130, v131, v132, v143, v154, v157, v158, v159, v166, v168, v169, v222;
    uint64_t v7, v14, v15, v69, v70, v72, v87, v92, v99, v100, v101, v102, v109, v125, v127, v137, v139,
        v167, v171, v178, v180, v219, v224;
    bool v8, v10, v12, v16, v37, v41;
    void *v59, *v60, *v103, *v104, *v115, *v116, *v144, *v175, *v176, *v177, *v184, *v221;
    struct s_14098e9c0_34 *v136;
    uint32_t local_200;
    uint8_t local_1d8[16];
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_198[16];
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_170[24];
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a10;
    v2 = (struct s_14098e9c0_32 *)a8;
    v3 = (struct s_14098e9c0_33 *)a9;
    v4 = as_f32((uint32_t)a4) * 16.0f;
    v5 = v4;
    shadow_3 = as_u32(v4);
    if (v1 == 0) {
        v6 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 5.0f), 0, 32);
        if (a6 == 0) {
            sub_140992330(a2, v2, v6, *(uint32_u *)&g_1422de230);
            v7 = *(uint32_u *)&g_1422de230;
        } else {
            sub_140992330(a2, v2, v6, *(uint32_u *)&g_1422de234);
            v7 = *(uint32_u *)&g_1422de238;
        }
        sub_140992330(a2, v3, v6, v7);
        v8 = a1->f0xdc_8 == 0;
        if (v8) {
            v9 = 0;
        } else if (0.1 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0xe0_32))) {
            v9 = 1;
        } else {
            v9 = 0;
        }
        v10 = a1->f0xe4_8 == 0;
        if (v10) {
            a10 = 0;
        } else {
            v11 = v_fconvert32to64x2((uint64_t)a1->f0xe8_32);
            a10 = 1;
            if (!(0.1 > as_f64((uint64_t)v11))) {
                a10 = 0;
            }
        }
        v12 = a1->f0xec_8 == 0;
        if (v12) {
            v13 = 0;
        } else if (0.1 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0xf0_32))) {
            v13 = 1;
        } else {
            v13 = 0;
        }
        if (v8) {
            v14 = 0;
        } else {
            v14 = (uint64_t)as_u32(f32_max_x86(a1->f0xe0_f32, 0.0f));
        }
        if (!v10) {
            v14 = (uint64_t)as_u32(f32_max_x86(a1->f0xe8_f32, as_f32((uint32_t)v14)));
        }
        if (v12) {
            v15 = v14;
        } else {
            v15 = (uint64_t)as_u32(f32_max_x86(a1->f0xf0_f32, as_f32((uint32_t)v14)));
        }
        v16 = as_f64((uint64_t)v_fconvert32to64x2(v15)) > 0.1;
        if (v9 == 0) {
            v17 = v3->f0x24_32;
            *(uint32_u *)local_1d8 = v3->f0x20_32;
            *(uint32_u *)&local_1d8[8] = v3->f0x28_32;
            *(uint32_u *)&local_1c8[4] = v3->f0x4_32;
            v18 = v3->f0x30_32;
            *(uint32_u *)&local_1d8[4] = v17;
            v19 = v3->f0x0_32;
            *(uint32_u *)local_198 = v18;
            v20 = v3->f0x38_32;
            *(uint32_u *)local_1c8 = v19;
            v21 = v3->f0x8_32;
            *(uint32_u *)&local_198[8] = v20;
            v22 = a1->f0xe0_32;
            local_1c0 = v21;
            *(uint32_u *)&local_198[4] = v3->f0x34_32;
            sub_140991dc0(a2, local_198, local_1c8, local_1d8, v22, v16, (uint32_t)a4);
        }
        if (a10 == 0) {
            v23 = v3->f0x24_32;
            *(uint32_u *)local_1d8 = v3->f0x20_32;
            *(uint32_u *)&local_1d8[8] = v3->f0x28_32;
            *(uint32_u *)&local_1c8[4] = v3->f0x14_32;
            v24 = v3->f0x30_32;
            *(uint32_u *)&local_1d8[4] = v23;
            v25 = v3->f0x10_32;
            *(uint32_u *)local_198 = v24;
            v26 = v3->f0x38_32;
            *(uint32_u *)local_1c8 = v25;
            v27 = v3->f0x18_32;
            *(uint32_u *)&local_198[8] = v26;
            v28 = a1->f0xe8_32;
            local_1c0 = v27;
            *(uint32_u *)&local_198[4] = v3->f0x34_32;
            sub_140991dc0(a2, local_198, local_1c8, local_1d8, v28, v16, (uint32_t)a4);
        }
        if (v13 == 0) {
            v29 = v3->f0x4_32;
            *(uint32_u *)local_1d8 = v3->f0x0_32;
            *(uint32_u *)&local_1d8[8] = v3->f0x8_32;
            *(uint32_u *)&local_1c8[4] = v3->f0x24_32;
            v30 = v3->f0x30_32;
            *(uint32_u *)&local_1d8[4] = v29;
            v31 = v3->f0x20_32;
            *(uint32_u *)local_198 = v30;
            v32 = v3->f0x38_32;
            *(uint32_u *)local_1c8 = v31;
            v33 = v3->f0x28_32;
            *(uint32_u *)&local_198[8] = v32;
            v34 = a1->f0xf0_32;
            local_1c0 = v33;
            *(uint32_u *)&local_198[4] = v3->f0x34_32;
            sub_140991dc0(a2, local_198, local_1c8, local_1d8, v34, v16, (uint32_t)a4);
        }
        if (a5 == 0) {
            return;
        }
        v35 = a1->f0xd8_32;
        if (((uint8_t)v35 & 0x10) == 0) {
            local_188 = 0;
        } else {
            v36 = a1->f0x108_f32;
            local_188 = 1;
            if (!(5.0f > v36)) {
                local_188 = 0;
            }
        }
        v37 = (v35 & 8) == 0;
        if (v37 || !(5.0f > a1->f0x100_f32)) {
            if (v37) {
                v38 = 0;
                v39 = 0;
                goto L_b39;
            }
            v38 = 0;
        } else {
            v38 = 1;
        }
        if (5.0f > a1->f0x104_f32) {
            v39 = 1;
        } else {
            v39 = 0;
        }
    L_b39:
        if (v38 == 0) {
            v40 = 0;
        } else if (v39 != 0) {
            v40 = 1;
        } else {
            v40 = 0;
        }
        v41 = (a1->f0xd8_8 & 8) == 0;
        v42 = v2->f0x34_f32;
        v43 = v2->f0x38_f32;
        v44 = v2->f0x30_f32;
        v45 = v4 * 1.2f;
        *(ptr_u *)local_198 = (void *)v2 + 52;
        v46 = v45 * v2->f0x0_f32;
        *(ptr_u *)local_1c8 = (void *)v2 + 56;
        v47 = v45 * v2->f0x8_f32;
        local_180 = (uint64_t)&v2->f0x8_32;
        v48 = v45 * v2->f0x4_f32;
        local_184 = v40;
        a10 = as_u32(v44);
        local_1a8 = as_u32(v46 + v44);
        *(float_u *)&a8 = v42;
        *(float_u *)&a9 = v43;
        local_1a0 = as_u32(v47 + v43);
        local_1a4 = as_u32(v48 + v42);
        *(ptr_u *)local_1d8 = (void *)v2 + 4;
        if (v41) {
            v49 = 0;
        } else {
            v50 = *(uint128_u *)v3;
            v51 = *(uint128_u *)&v3->f0x10_32;
            v52 = *(uint128_u *)&v3->f0x20_32;
            *(uint128_u *)local_d8 = *(uint128_u *)&v3->f0x30_32;
            *(float_u *)local_d8 = v44;
            *(float_u *)&local_d8[4] = v42;
            *(float_u *)&local_d8[8] = v43;
            *(uint128_u *)local_1d8 = v50;
            *(uint128_u *)local_1b8 = v51;
            *(uint128_u *)local_198 = v52;
            if (v40 == 0) {
                v53 = a1->f0x100_f32;
                if (!(5.0f > v53)) {
                    v54 = (uint128_t)as_u32(v53 * 0.017453292f);
                } else {
                    v54 = 0;
                }
                v55 = a1->f0x104_f32;
                if (!(5.0f > v55)) {
                    v56 = (uint128_t)as_u32(v55 * 0.017453292f);
                } else {
                    v56 = 0;
                }
                v57 = *(uint128_u *)local_d8;
                v58 = *(uint128_u *)local_1d8;
                v59 = (void *)a7;
                *(uint64_u *)&local_148[12] = 0;
                *(uint64_u *)&local_148[4] = 0;
                v60 = *(ptr_u *)v59;
                v61 = insert128(*(uint128_u *)local_148, as_u32(v4), 0, 32);
                *(uint64_u *)&local_148[24] = 0;
                *(uint64_u *)local_128 = 0;
                *(uint32_u *)&local_128[12] = 0;
                v62 = *(uint128_u *)&local_148[16];
                v63 = insert128(v_shuffle32x4(v62, v62, 1, 0, 6, 7), as_u32(v4), 0, 32);
                v64 = v_shuffle32x4(v63, v63, 1, 0, 6, 7);
                local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v51), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 4, 4), v58)), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v52)), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v57));
                v65 = *(uint128_u *)local_128;
                v66 = insert128(v_shuffle32x4(v65, v65, 2, 0, 5, 7), as_u32(v4), 0, 32);
                v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v51), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 4, 4), v58)), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v52)), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v57));
                local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v51), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 4, 4), v58)), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v52)), v_fmul32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), v57));
                v68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0, v51), v_fmul32x4(0, v58)), v_fmul32x4(0, v52)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57));
                *(uint128_u *)local_d8 = v68;
                v69 = VTCALL(v60, 97)(v59, 0, 0, v68) /* likely */;
                sub_14083f300(a2, &local_108, v54, v56, 40, 1, &g_1422de23c, v69, 1);
                v70 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                sub_1402d2e70(local_1b8, &g_1422de240);
                v71 = v2->f0x34_32;
                *(uint32_u *)local_1d8 = v2->f0x30_32;
                *(uint32_u *)&local_1d8[8] = v2->f0x38_32;
                *(uint32_u *)&local_1d8[4] = v71;
                ((fn_t)v70)(a2, local_1d8, &local_1a8, local_1b8, 1, 0) /* likely */;
                *(ptr_u *)local_198 = (void *)v2 + 52;
                *(ptr_u *)local_1d8 = (void *)v2 + 4;
                *(ptr_u *)local_1c8 = (void *)v2 + 56;
                v49 = 1;
            } else {
                v72 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                sub_1402d2e70(&local_180, &g_1422de244);
                v73 = *(uint128_u *)local_1b8;
                v74 = as_f32(a10);
                v75 = as_f32((uint32_t)a8);
                v76 = v4 * 0.3f;
                *(float_u *)local_1c8 = v74;
                v77 = v76 * 0.0f;
                v78 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 5, 5));
                v79 = v76 * as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 5, 5));
                v80 = v76 * as_f32((uint32_t)v50);
                v81 = v77 * as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 5, 5));
                v82 = v77 * *(float_u *)&local_198[8];
                v83 = v77 * as_f32((uint32_t)v52);
                v84 = v76 * as_f32((uint32_t)v_shuffle32x4(v50, v50, 2, 2, 6, 6));
                *(float_u *)&local_1c8[4] = v75;
                *(float_u *)&local_1d8[4] = v76 * v78 + v79 + v81 + v75;
                v85 = as_f32((uint32_t)a9);
                local_1c0 = as_u32(v85);
                *(float_u *)local_1d8 = v76 * as_f32((uint32_t)v73) + v80 + v83 + v74;
                v86 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 2, 2, 6, 6));
                *(float_u *)&local_1d8[8] = v76 * v86 + v84 + v82 + v85;
                ((fn_t)v72)(a2, local_1c8, local_1d8, &local_180, 1, 0) /* likely */;
                v87 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                sub_1402d2e70(local_198, &g_1422de244);
                v88 = v76 * -1.0f;
                v89 = as_f32(a10);
                *(float_u *)local_1d8 = v88 * *(float_u *)local_1b8 + v80 + v83 + v89;
                v90 = as_f32((uint32_t)a8);
                *(float_u *)&local_1d8[4] = v88 * v78 + v79 + v81 + v90;
                v91 = as_f32((uint32_t)a9);
                *(float_u *)local_1c8 = v89;
                *(float_u *)&local_1c8[4] = v90;
                local_1c0 = as_u32(v91);
                *(float_u *)&local_1d8[8] = v88 * v86 + v84 + v82 + v91;
                ((fn_t)v87)(a2, local_1c8, local_1d8, local_198, 1, 0) /* likely */;
                v5 = as_f32(shadow_3);
                *(ptr_u *)local_198 = (void *)v2 + 52;
                *(ptr_u *)local_1c8 = (void *)v2 + 56;
                *(ptr_u *)local_1d8 = (void *)v2 + 4;
                v49 = 0;
            }
            local_180 = (uint64_t)&v2->f0x8_32;
        }
        if ((a1->f0xd8_8 & 0x10) == 0) {
            if (local_184 == 0) {
                return;
            }
            v92 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            sub_1402d2e70(local_158, &g_1422de23c);
            v93 = v3->f0x30_f32;
            v94 = v3->f0x34_f32;
            v95 = v3->f0x38_f32;
            local_200 = 0;
            v96 = v5 * v3->f0x0_f32;
            v97 = v5 * v3->f0x4_f32;
            v98 = v5 * v3->f0x8_f32;
            *(float_u *)local_1b8 = v96 + v93;
            *(float_u *)&local_1b8[4] = v97 + v94;
            *(float_u *)local_1d8 = v93 - v96;
            *(float_u *)&local_1d8[4] = v94 - v97;
            *(float_u *)&local_1b8[8] = v98 + v95;
            *(float_u *)&local_1d8[8] = v95 - v98;
            v99 = (uint64_t)local_1d8;
            v100 = (uint64_t)local_1b8;
            v101 = (uint64_t)local_158;
        } else {
            if (local_188 == 0) {
                if (v49 == 0) {
                    v102 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                    sub_1402d2e70(local_170, &g_1422de240);
                    v103 = *(ptr_u *)local_1c8;
                    v104 = *(ptr_u *)local_198;
                    *(uint32_u *)local_1b8 = v2->f0x30_32;
                    v105 = *(uint32_u *)v104;
                    *(uint32_u *)&local_1b8[8] = *(uint32_u *)v103;
                    *(uint32_u *)&local_1b8[4] = v105;
                    ((fn_t)v102)(a2, local_1b8, &local_1a8, local_170, 1, 0) /* likely */;
                }
                v106 = v2->f0x10_f32;
                v107 = v2->f0x14_f32;
                v108 = v2->f0x18_f32;
                v109 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                v110 = v3->f0x10_32;
                v111 = v3->f0x14_32;
                v112 = v3->f0x18_32;
                sub_1402d2e70(local_170, &g_1422de240);
                v113 = v107 * v5 + as_f32(local_1a4);
                v114 = v108 * v5 + as_f32(local_1a0);
                *(float_u *)local_1b8 = v106 * v5 + as_f32(local_1a8);
                *(float_u *)&local_1b8[4] = v113;
                *(float_u *)&local_1b8[8] = v114;
                ((fn_t)v109)(a2, &local_1a8, local_1b8, local_170, 1, 0) /* likely */;
                v115 = *(ptr_u *)local_1d8;
                v116 = (void *)local_180;
                *(uint32_u *)local_1b8 = v2->f0x0_32;
                *(uint32_u *)&local_1b8[4] = *(uint32_u *)v115;
                v117 = *(uint32_u *)v116;
                *(uint32_u *)local_1d8 = v3->f0x0_32;
                v118 = v3->f0x8_32;
                *(uint32_u *)&local_1b8[8] = v117;
                v119 = v3->f0x4_32;
                *(uint32_u *)&local_1d8[8] = v118;
                *(uint32_u *)&local_1d8[4] = v119;
                sub_140382150(local_158, local_1d8, local_1b8);
                *(uint32_u *)local_1b8 = v110;
                *(uint32_u *)&local_1b8[4] = v111;
                *(uint32_u *)&local_1b8[8] = v112;
                sub_1403747c0(local_158, local_1d8, local_1b8);
                v120 = (uint128_t)as_u32(a1->f0x108_f32 * 0.017453292f * 0.5f);
                v121 = sinf(local_158, local_1d8, local_1b8) /* likely */;
                v122 = as_f32((uint32_t)v121) * v2->f0x0_f32;
                v123 = as_f32((uint32_t)v121) * *(float_u *)v115;
                *(float_u *)&local_198[8] = as_f32((uint32_t)v121) * *(float_u *)v116;
                *(float_u *)local_198 = v122;
                *(float_u *)&local_198[4] = v123;
                v124 = cosf(v120, insert128(v121, as_u32(v122), 0, 32), insert128(v121, as_u32(v123), 0, 32)) /* likely */;
                v125 = *(uint64_u *)local_1d8;
                v126 = *(uint32_u *)&local_1d8[8];
                *(uint64_u *)local_1b8 = v125;
                *(uint32_u *)&local_198[12] = v124;
                *(uint32_u *)&local_1b8[8] = v126;
                sub_1403747c0(local_198, local_1c8, local_1b8);
                v127 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                sub_1402d2e70(local_170, &g_1422de23c);
                v128 = *(float_u *)&local_1c8[4] * v5 + as_f32(local_1a4);
                *(float_u *)local_1b8 = *(float_u *)local_1c8 * v5 + as_f32(local_1a8);
                v129 = as_f32(local_1c0) * v5;
                *(float_u *)&local_1b8[4] = v128;
                *(float_u *)&local_1b8[8] = v129 + as_f32(local_1a0);
                ((fn_t)v127)(a2, &local_1a8, local_1b8, local_170, 1, 0) /* likely */;
                v130 = (uint128_t)a1->f0x108_32 ^ 0x80000000;
                v131 = insert128(v130, as_u32(as_f32((uint32_t)v130) * 0.017453292f * 0.5f), 0, 32);
                v132 = sinf(v131) /* likely */;
                v133 = as_f32((uint32_t)v132) * v2->f0x0_f32;
                v134 = as_f32((uint32_t)v132) * *(float_u *)v115;
                v135 = as_f32((uint32_t)v132) * *(float_u *)local_180;
                *(float_u *)local_198 = v133;
                *(float_u *)&local_198[4] = v134;
                *(float_u *)&local_198[8] = v135;
                *(uint32_u *)&local_198[12] = (uint32_t)cosf(v131, insert128(v132, as_u32(v133), 0, 32), insert128(v132, as_u32(v134), 0, 32)) /* likely */;
                *(uint64_u *)local_1b8 = v125;
                *(uint32_u *)&local_1b8[8] = v126;
                v136 = (struct s_14098e9c0_34 *)sub_1403747c0(local_198, local_1c8, local_1b8);
                v137 = v136->f0x0_64;
                v138 = v136->f0x8_f32;
                v139 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                sub_1402d2e70(local_170, &g_1422de23c);
                *(uint64_u *)local_1c8 = v137;
                v140 = as_f32((uint32_t)(v137 >> 32)) * v5 + as_f32(local_1a4);
                *(float_u *)local_1b8 = as_f32((uint32_t)v137) * v5 + as_f32(local_1a8);
                *(float_u *)&local_1b8[4] = v140;
                *(float_u *)&local_1b8[8] = v138 * v5 + as_f32(local_1a0);
                ((fn_t)v139)(a2, &local_1a8, local_1b8, local_170, 1, 0) /* likely */;
                v141 = a1->f0x108_f32;
                v142 = *(float_u *)local_1d8;
                v143 = (uint128_t)as_u32(v141) ^ 0x80000000;
                v144 = (void *)local_180;
                v145 = v5 * 0.8f;
                v146 = as_f32(*(uint32_u *)&local_1d8[8] ^ 0x80000000);
                v147 = as_f32(*(uint32_u *)&local_1d8[4] ^ 0x80000000);
                v148 = v147 * v2->f0x0_f32;
                v149 = v146 * v2->f0x0_f32;
                v150 = v147 * *(float_u *)v144 - v146 * *(float_u *)v115;
                v151 = as_f32(as_u32(v142) ^ 0x80000000);
                v152 = v151 * *(float_u *)v144;
                v153 = v151 * *(float_u *)v115;
                *(uint32_u *)&a9 = *(uint32_u *)&g_1422de23c;
                v154 = insert128(v143, as_u32(as_f32((uint32_t)v143) * 0.017453292f), 0, 32);
                v155 = v149 - v152;
                v156 = v153 - v148;
                shadow_3 = as_u32(v150);
                a10 = as_u32((v141 - as_f32((uint32_t)v143)) * 0.125f);
                *(float_u *)&a8 = v156;
                v157 = cosf(v154) /* likely */;
                v158 = sinf(v154) /* likely */;
                v159 = insert128(v143, as_u32(as_f32((uint32_t)v143) + as_f32(a10)), 0, 32);
                v160 = as_f32(local_1a8);
                v161 = as_f32(local_1a4);
                v162 = as_f32(local_1a0);
                v163 = *(float_u *)&local_1d8[8] * as_f32((uint32_t)v157) + as_f32((uint32_t)v158) * v156;
                v164 = (*(float_u *)&local_1d8[4] * as_f32((uint32_t)v157) + as_f32((uint32_t)v158) * v155) * v145;
                *(float_u *)local_198 = (v142 * as_f32((uint32_t)v157) + as_f32((uint32_t)v158) * v150) * v145 + v160;
                v165 = v164 + v161;
                *(float_u *)&local_198[4] = v165;
                *(float_u *)&local_198[8] = v163 * v145 + v162;
                v166 = (uint128_t)as_u32(v165);
                v167 = 8;
                for (;;) {
                    v168 = insert128(v159, as_u32(as_f32((uint32_t)v159) * 0.017453292f), 0, 32);
                    v169 = cosf(v168, v166) /* likely */;
                    v170 = as_f32((uint32_t)sinf(v168) /* likely */);
                    v171 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                    v172 = (*(float_u *)&local_1d8[4] * as_f32((uint32_t)v169) + v170 * v155) * v145;
                    v173 = (v170 * as_f32((uint32_t)a8) + *(float_u *)&local_1d8[8] * as_f32((uint32_t)v169)) * v145 + v162;
                    *(float_u *)local_1c8 = (v170 * as_f32(shadow_3) + *(float_u *)local_1d8 * as_f32((uint32_t)v169)) * v145 + v160;
                    local_1c0 = as_u32(v173);
                    *(float_u *)&local_1c8[4] = v172 + v161;
                    sub_1402d2e70(local_170, &a9);
                    ((fn_t)v171)(a2, local_198, local_1c8, local_170, 1, 0) /* likely */;
                    v174 = *(uint32_u *)&local_1c8[4];
                    *(uint32_u *)local_198 = *(uint32_u *)local_1c8;
                    *(uint32_u *)&local_198[8] = local_1c0;
                    *(uint32_u *)&local_198[4] = v174;
                    v159 = insert128(v159, as_u32(as_f32((uint32_t)v159) + as_f32(a10)), 0, 32);
                    if (v167 == 1) {
                        return;
                    }
                    v166 = v174;
                    v160 = as_f32(local_1a8);
                    v162 = as_f32(local_1a0);
                    v161 = as_f32(local_1a4);
                    v167 = v167 - 1;
                }
            }
            if (v49 != 0) {
                v175 = *(ptr_u *)local_198;
                v176 = *(ptr_u *)local_1d8;
                v177 = *(ptr_u *)local_1c8;
            } else {
                v178 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                sub_1402d2e70(local_1b8, &g_1422de244);
                v175 = *(ptr_u *)local_198;
                v177 = *(ptr_u *)local_1c8;
                *(uint32_u *)local_1d8 = v2->f0x30_32;
                v179 = *(uint32_u *)v177;
                *(uint32_u *)&local_1d8[4] = *(uint32_u *)v175;
                *(uint32_u *)&local_1d8[8] = v179;
                ((fn_t)v178)(a2, local_1d8, &local_1a8, local_1b8, 1, 0) /* likely */;
                local_180 = (uint64_t)&v2->f0x8_32;
                v176 = (void *)v2 + 4;
            }
            v180 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            sub_1402d2e70(local_1b8, &g_1422de244);
            v181 = v2->f0x20_f32;
            v182 = v2->f0x14_f32;
            v183 = v2->f0x28_f32;
            v184 = (void *)local_180;
            v185 = *(float_u *)v175 * 0.0f;
            v186 = v2->f0x30_f32 * 0.0f;
            v187 = v5 * 0.3f;
            v188 = v2->f0x24_f32;
            shadow_3 = as_u32(v187);
            v189 = v187 * 0.0f;
            v190 = v187 * 0.5f;
            v191 = v2->f0x10_f32;
            v192 = v189 * v2->f0x0_f32;
            v193 = v189 * *(float_u *)v176;
            v194 = v189 * *(float_u *)v184;
            v195 = *(float_u *)v177 * 0.0f;
            *(float_u *)&a8 = v189;
            a10 = as_u32(v190);
            *(float_u *)local_1d8 = v191 * v190 + v192 + v181 * v190 + v186 + as_f32(local_1a8);
            *(float_u *)&local_1d8[4] = v182 * v190 + v193 + v188 * v190 + v185 + as_f32(local_1a4);
            v196 = v2->f0x18_f32;
            *(float_u *)&local_1d8[8] = v196 * v190 + v194 + v183 * v190 + v195 + as_f32(local_1a0);
            v197 = as_f32(shadow_3) * -0.5f;
            shadow_3 = as_u32(v197);
            v198 = v182 * v197 + v193 + v188 * v197 + v185 + as_f32(local_1a4);
            *(float_u *)local_1c8 = v191 * v197 + v192 + v181 * v197 + v186 + as_f32(local_1a8);
            *(float_u *)&local_1c8[4] = v198;
            local_1c0 = as_u32(v196 * v197 + v194 + v183 * v197 + v195 + as_f32(local_1a0));
            ((fn_t)v180)(a2, local_1c8, local_1d8, local_1b8, 1, 0) /* likely */;
            v92 = *(uint64_u *)(*(uint64_u *)a2 + 48);
            sub_1402d2e70(local_1b8, &g_1422de244);
            v199 = as_f32((uint32_t)a8);
            v200 = v2->f0x10_f32;
            v201 = v199 * v2->f0x0_f32;
            v202 = v2->f0x20_f32;
            v203 = v2->f0x14_f32;
            v204 = v199 * *(float_u *)v176;
            v205 = v2->f0x24_f32;
            v206 = v203 * as_f32(shadow_3) + v204;
            v207 = v2->f0x18_f32;
            v208 = v2->f0x28_f32;
            v209 = *(float_u *)v175 * 0.0f;
            v210 = v2->f0x30_f32 * 0.0f;
            v211 = *(float_u *)v177 * 0.0f;
            v212 = v200 * as_f32(shadow_3);
            *(float_u *)&a8 = v199 * *(float_u *)local_180;
            v213 = v206 + v205 * as_f32(a10) + v209;
            *(float_u *)local_1d8 = v212 + v201 + v202 * as_f32(a10) + v210 + as_f32(local_1a8);
            v214 = v207 * as_f32(shadow_3) + as_f32((uint32_t)a8);
            *(float_u *)&local_1d8[4] = v213 + as_f32(local_1a4);
            v215 = as_f32(a10);
            *(float_u *)&local_1d8[8] = v214 + v208 * v215 + v211 + as_f32(local_1a0);
            v216 = as_f32(shadow_3);
            v217 = v203 * v215 + v204 + v205 * v216 + v209 + as_f32(local_1a4);
            *(float_u *)local_1c8 = v200 * v215 + v201 + v202 * v216 + v210 + as_f32(local_1a8);
            *(float_u *)&local_1c8[4] = v217;
            v218 = v207 * v215 + as_f32((uint32_t)a8);
            local_200 = 0;
            local_1c0 = as_u32(v218 + v208 * v216 + v211 + as_f32(local_1a0));
            v99 = (uint64_t)local_1c8;
            v100 = (uint64_t)local_1d8;
            v101 = (uint64_t)local_1b8;
        }
        ((fn_t)v92)(a2, v99, v100, v101, 1) /* likely */;
    } else {
        v219 = *(uint64_u *)(*(uint64_u *)a2 + 56);
        if (a6 == 0) {
            sub_1402d2e70(local_1b8, &g_1422de230);
            v220 = v2->f0x34_32;
            *(uint32_u *)local_1d8 = v2->f0x30_32;
            *(uint32_u *)&local_1d8[8] = v2->f0x38_32;
            *(uint32_u *)&local_1d8[4] = v220;
            ((fn_t)v219)(a2, local_1d8, local_1b8, 3.0f, 1) /* likely */;
            v221 = (void *)&g_1422de230;
            v222 = 0x40400000;
        } else {
            sub_1402d2e70(local_1b8, &g_1422de234);
            v223 = v2->f0x34_32;
            *(uint32_u *)local_1d8 = v2->f0x30_32;
            *(uint32_u *)&local_1d8[8] = v2->f0x38_32;
            *(uint32_u *)&local_1d8[4] = v223;
            ((fn_t)v219)(a2, local_1d8, local_1b8, 3.0f, 1) /* likely */;
            v221 = (void *)&g_1422de238;
            v222 = 0x40400000;
        }
        v224 = *(uint64_u *)(*(uint64_u *)a2 + 56);
        sub_1402d2e70(local_1b8, v221);
        v225 = v3->f0x34_32;
        *(uint32_u *)local_1d8 = v3->f0x30_32;
        *(uint32_u *)&local_1d8[8] = v3->f0x38_32;
        *(uint32_u *)&local_1d8[4] = v225;
        ((fn_t)v224)(a2, local_1d8, local_1b8, v222, 1) /* likely */;
    }
    return;
}
