/* sub_141105010 @ 0x141105010
 * 3808 bytes, 146 blocks, 986 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110521c sub_1410dfc50
 *   0x141105325 sub_1410dda10
 *   0x141105339 sub_1410dd980
 *   0x141105352 sub_1410de650
 *   0x14110538e sub_1410ded60
 *   0x1411053d3 sub_1410dda10
 *   0x1411053e7 sub_1410dd980
 *   0x141105400 sub_1410de650
 *   0x14110543e sub_1410ded60
 *   0x14110548c sub_1410dda10
 *   0x1411054a0 sub_1410dd980
 *   0x1411054b1 sub_1410de650
 *   0x1411054ec sub_1410ded60
 *   0x1411055a7 sub_141109000
 *   0x1411055c5 sub_1411063e0
 *   0x1411055cd sub_1411066d0
 *   0x1411055e5 sub_1411063e0
 *   0x1411055ed sub_1411066d0
 *   0x141105605 sub_1411063e0
 *   0x14110560d sub_1411066d0
 *   0x1411056aa sub_141109000
 *   0x1411056c8 sub_1411063e0
 *   0x1411056d0 sub_1411066d0
 *   0x1411056e8 sub_1411063e0
 *   0x1411056f0 sub_1411066d0
 *   0x141105708 sub_1411063e0
 *   0x141105710 sub_1411066d0
 *   0x1411057b0 sub_141109000
 *   0x1411057ce sub_1411063e0
 *   0x1411057d6 sub_1411066d0
 *   0x1411057ee sub_1411063e0
 *   0x1411057f6 sub_1411066d0
 *   0x14110580e sub_1411063e0
 *   0x141105816 sub_1411066d0
 *   0x141105919 memcpy (import)
 *   0x14110597f sub_1411066e0
 *   0x1411059a8 sub_141108d80
 *   0x1411059b5 sub_141106440
 *   0x1411059d8 sub_1411082c0
 *   0x1411059ea sub_1410de650
 *   0x1411059f9 sub_1410ddca0
 *   0x141105a89 sub_1410dd980
 *   0x141105aca sub_1410ddb70
 *   0x141105aea sub_1410ddf60
 *   0x141105c4a memcpy (import)
 *   0x141105ca9 sub_1411066e0
 *   0x141105cdf sub_141108d80
 *   0x141105cec sub_141106440
 *   0x141105d0f sub_1411082c0
 *   0x141105d21 sub_1410de650
 *   0x141105d30 sub_1410ddca0
 *   0x141105dbb sub_1410dd980
 *   0x141105df2 __chkstk
 *   0x141105e17 sub_1410ddb70
 *   0x141105e3a sub_1410cc2b0
 *   0x141105e59 sub_1410cc2b0
 * structure: 66 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_141105010(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141105010_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_3) == 20, "");

struct s_141105010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_1) == 20, "");

struct s_141105010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t _pad_0x33[5];
    uint64_t f0x38_64; /* struct s_141105010_33 * */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_141105010_34 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_0) == 92, "");

struct s_141105010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_32) == 16, "");

struct s_141105010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_33) == 16, "");

struct s_141105010_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[175];
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[131];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[8];
            uint32_t f0x16c_32;
            uint8_t _pad_0x170[16];
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint8_t f0x18c_8;
            uint8_t f0x18d_8;
            uint8_t _pad_0x18e[50];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[4];
            uint8_t f0x1cc_8;
            uint8_t _pad_0x1cd[59];
            uint64_t f0x208_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[460];
            uint16_t f0x1cc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_34) == 528, "");

struct s_141105010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_35) == 16, "");

struct s_141105010_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_36) == 18, "");

struct s_141105010_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_37) == 18, "");

struct s_141105010_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_38) == 16, "");

struct s_141105010_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141105010_39) == 20, "");

// 0x141105010 sub_141105010 (3808 bytes)
// likely: that there is no result (heuristic)
void sub_141105010(struct s_141105010_0 *a1, struct s_141105010_1 *a2, uint32_t a3, struct s_141105010_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint8_t v1, v6, v14, v27, v46, v48, v49, v66, v68, v70, v86, v88, v95, v107, v108, v122, v125, v126,
        v139, v140, v141, v155;
    float v2, v3, v4, v5, v10, v11;
    uint32_t v7, v9, v12, v13, v17, v22, v24, v30, v31, v32, v38, v40, v41, v42, v64, v96, v97, v110,
        v115, v117, v119, v120, v121, v123, v130, v131, v142, v147, v148, v154;
    int64_t v8;
    uint128_t v15;
    uint64_t v16, v18, v19, v20, v21, v23, v25, v26, v29, v35, v36, v43, v44, v47, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v82, v83, v84, v89, v90, v91, v94, v98, v102,
        v105, v106, v111, v113, v114, v116, v118, v127, v128, v129, v132, v136, v137, v138, v143, v145,
        v146, v149, v150, v151, v153;
    void *v28, *v39, *v45, *v67, *v69, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81,
        *v85, *v87, *v92, *v93, *v99, *v100, *v101, *v103, *v104, *v109, *v112, *v133, *v134, *v135, *v152;
    bool v33;
    struct s_141105010_32 *v34;
    struct s_141105010_33 *v37;
    struct s_141105010_34 *v65, *v124;
    uint16_t v144;
    uint8_t local_158[80];
    uint32_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[4];
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[4];
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_1; // in the caller's frame: entry sp + 25
    uint8_t shadow_2_2; // in the caller's frame: entry sp + 26
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a7;
    v2 = as_f32(a5);
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    local_98 = xmm10;
    v3 = as_f32(a6);
    v4 = v2 / v3;
    local_a8 = xmm11;
    v5 = 1.0f / v4;
    if (v1 == 0) {
        v6 = a1->f0x30_8;
    } else {
        a1->f0x30_8 = 1;
        v6 = 1;
    }
    *(uint8_t *)&a5 = v6;
    if (!f32_lessgreater(v4, 1.0f)) {
        if (v6 != 0) {
            a1->f0x32_8 = 1;
        }
    } else {
        a1->f0x32_8 = 0;
    }
    v7 = a2->f0x12_16;
    v8 = a1->f0x28_32;
    v9 = a9;
    v10 = (float)(int64_t)(uint64_t)a1->f0x58_32;
    *(uint64_u *)local_100 = v8;
    local_108 = v7;
    *(uint32_u *)local_e8 = v7;
    local_e4 = v7;
    local_e0 = v7;
    local_c8 = a3;
    local_c4 = a3;
    v11 = a1->f0xc_f32 * 4.0f;
    local_c0 = a3;
    *(uint8_t *)&a6 = v6;
    *(uint8_t *)((uint8_t *)&a6 + 1) = v6;
    *(uint8_t *)((uint8_t *)&a6 + 2) = v6;
    a7 = 0;
    local_f8 = f32_to_i64_trunc(v10 * v4 + 0.5f);
    v12 = a4->f0x12_16;
    *(uint32_u *)shadow_0 = v12;
    *(uint32_u *)local_d8 = v12;
    local_d4 = v12;
    local_d0 = v12;
    v13 = a1->f0x2c_32;
    local_b8 = v13;
    local_b4 = v13;
    local_b0 = v13;
    v14 = a1->f0x31_8;
    shadow_2 = v14;
    shadow_2_1 = v14;
    shadow_2_2 = v14;
    v15 = insert128(0x3f800000, as_u32(1.0f / (v11 / (float)v8)), 0, 32);
    v16 = (uint64_t)local_158;
    for (;;) {
        v17 = a1->f0x20_32;
        if (v17 == 1) {
            v18 = v17;
        } else {
            v19 = 0;
            do {
                v20 = (uint64_t)&local_108 + (v19 << 2);
                v21 = v20 + 80;
                v22 = *(uint32_u *)v21;
                v23 = v20 + 32;
                v24 = *(uint32_u *)v23;
                v25 = v20 + 64;
                v26 = (uint64_t)&local_108 + v19 + 288;
                v27 = *(uint8_t *)v26;
                v28 = (void *)a2->f0x0_64;
                rsi = (uint32_t)v19;
                v29 = a2->f0x10_16 * rsi;
                v30 = v24 >= v22 ? v22 : v24;
                v31 = v24 - v30;
                v32 = *(uint32_u *)v25 + v30;
                *(uint32_u *)v21 = v22 - v30;
                v33 = v27 == 0;
                if (!v33 && v24 == v30 && a2->f0xc_32 != 17) {
                    v34 = (struct s_141105010_32 *)shadow_3;
                    a7 = 1;
                    v34->f0xc_32 = 43;
                }
                v35 = v19 * 40;
                v36 = sub_1410dfc50(a1->f0x38_64 + v35, v28 + ((v32 + v29) << 2), v31, v3);
                v37 = (struct s_141105010_33 *)a1->f0x38_64;
                v38 = (uint16_t)v36;
                *(uint32_u *)v25 = (uint32_t)v36 + v32;
                *(uint32_u *)v23 = v31 - v38;
                v39 = (void *)v37 + v35;
                if (*(uint32_u *)v39 != *(uint32_u *)(v39 + 12)) {
                    if (!v33) {
                        a2 = (struct s_141105010_1 *)shadow_1;
                        a4 = (struct s_141105010_3 *)shadow_3;
                        if (v31 != v38 || a2->f0xc_32 == 17) goto continue_b18;
                        a4->f0xc_32 = 43;
                        a7 = 1;
                        goto continue_b18;
                    }
                } else {
                    *(uint8_t *)v26 = 0;
                }
                a2 = (struct s_141105010_1 *)shadow_1;
                a4 = (struct s_141105010_3 *)shadow_3;
            continue_b18:
                v40 = a1->f0x20_32;
                v41 = (uint32_t)v19 + 1;
                v19 = v41;
            } while (v41 < v40 - 1);
            v8 = *(uint64_u *)local_100;
            local_108 = local_e0;
            v18 = v40;
        }
        if ((uint32_t)(v18 - 1) != 0) {
            v42 = local_f8;
            v43 = 0;
            do {
                v44 = (uint64_t)(uint32_t)v43 * 176 + a1->f0x50_64;
                if (a2->f0xc_32 != 17 || *(uint32_u *)((void *)&local_108 + (v43 << 2) + 32) != 0) {
                    rsi = (rsi & 0xffffffffffffff00) | 0;
                } else {
                    rsi = (rsi & 0xffffffffffffff00) | 1;
                }
                v45 = (void *)(v44 + 44);
                v46 = *(uint8_t *)v45;
                if (*(uint8_t *)(v44 + ((int64_t)(int32_t)(v46 - (uint32_t)((uint64_t)(v46 / 3) * 3)) << 4) + 60) == 0) {
                    v47 = v43 * 40;
                    if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v47, a8, *(uint32_u *)local_100, (uint8_t)rsi) != 0) {
                        sub_1410dd980(a1->f0x38_64 + v47, v42);
                        v48 = *(uint64_u *)local_100;
                        sub_1410de650(a1, a8, __noarg, 1.0f);
                        v49 = *(uint8_t *)v45;
                        v50 = a1->f0x10_64;
                        v51 = a8;
                        v52 = a1->f0x18_64;
                        v53 = (int64_t)(int32_t)(v49 - (uint32_t)((uint64_t)(v49 / 3) * 3)) + 3;
                        *(uint64_u *)(v16 + 32) = v52;
                        sub_1410ded60((v53 << 4) + v44, v51, v48, v50, v52);
                    }
                }
                if (*(uint8_t *)(v44 + ((uint64_t)(((uint32_t)*(uint8_t *)v45 + 1) % 3) << 4) + 60) != 0) {
                    v8 = *(uint64_u *)local_100;
                } else {
                    v54 = v43 * 40;
                    if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v54, a8, *(uint32_u *)local_100, (uint8_t)rsi) == 0) {
                        v8 = *(uint64_u *)local_100;
                    } else {
                        sub_1410dd980(a1->f0x38_64 + v54, v42);
                        v8 = *(uint64_u *)local_100;
                        sub_1410de650(a1, a8, __noarg, 1.0f);
                        v55 = a1->f0x10_64;
                        v56 = a8;
                        v57 = a1->f0x18_64;
                        v58 = (uint64_t)(((uint32_t)*(uint8_t *)v45 + 1) % 3) + 3;
                        *(uint64_u *)(v16 + 32) = v57;
                        sub_1410ded60((v58 << 4) + v44, v56, (uint8_t)v8, v55, v57);
                    }
                }
                if (*(uint8_t *)(v44 + ((uint64_t)(((uint32_t)*(uint8_t *)v45 + 2) % 3) << 4) + 60) != 0) goto continue_b40;
                v59 = a8;
                v60 = v43 * 40;
                if ((uint8_t)sub_1410dda10(a1->f0x38_64 + v60, v59, (uint32_t)v8, (uint8_t)rsi) == 0) {
                    rsi = v59;
                } else {
                    sub_1410dd980(a1->f0x38_64 + v60, v42);
                    sub_1410de650(a1, v59, __noarg, 1.0f);
                    v61 = a1->f0x10_64;
                    v62 = a1->f0x18_64;
                    v63 = (uint64_t)(((uint32_t)*(uint8_t *)v45 + 2) % 3) + 3;
                    *(uint64_u *)(v16 + 32) = v62;
                    sub_1410ded60((v63 << 4) + v44, v59, __noarg, v61, v62);
                    rsi = v59;
                }
            continue_b40:
                v64 = (uint32_t)v43 + 1;
                v43 = v64;
                a2 = (struct s_141105010_1 *)shadow_1;
            } while (v64 < a1->f0x20_32 - 1);
            a4 = (struct s_141105010_3 *)shadow_3;
        }
        v65 = (struct s_141105010_34 *)a1->f0x50_64;
        v66 = v65->f0x2c_8;
        v67 = (void *)v65 + 176;
        v68 = v65->f0xdc_8;
        v69 = (void *)v65 + (((int64_t)(int32_t)(v66 - (uint32_t)((uint64_t)(v66 / 3) * 3)) + 3) << 4);
        v70 = v65->f0x18c_8;
        v71 = v67 + (((int64_t)(int32_t)(v68 - (uint32_t)((uint64_t)(v68 / 3) * 3)) + 3) << 4);
        v72 = (void *)v65 + 352 + (((int64_t)(int32_t)(v70 - (uint32_t)((uint64_t)(v70 / 3) * 3)) + 3) << 4);
        v73 = v72 + 12;
        if (*(uint8_t *)v73 == 0) {
            if (*(uint8_t *)(v69 + 12) == 0) goto L_b49;
            if (*(uint8_t *)(v71 + 12) != 0) {
                sub_141109000((uint32_t)v8, v69, v71, v72);
                *(uint16_u *)v73 = 1;
            }
        }
        if (*(uint8_t *)(v69 + 12) != 0 && *(uint8_t *)(v69 + 13) == 0) {
            sub_1411063e0(v69, (void *)a1 + 64);
            sub_1411066d0(v69);
        }
    L_b49:
        if (*(uint8_t *)(v71 + 12) != 0 && *(uint8_t *)(v71 + 13) == 0) {
            sub_1411063e0(v71, (void *)a1 + 64);
            sub_1411066d0(v71);
        }
        if (*(uint8_t *)v73 != 0 && *(uint8_t *)(v72 + 13) == 0) {
            sub_1411063e0(v72, (void *)a1 + 64);
            sub_1411066d0(v72);
        }
        v74 = (void *)v65 + (((uint64_t)(((uint32_t)v65->f0x2c_8 + 1) % 3) + 3) << 4);
        v75 = v67 + (((uint64_t)(((uint32_t)v65->f0xdc_8 + 1) % 3) + 3) << 4);
        v76 = (void *)v65 + ((((uint64_t)(((uint32_t)v65->f0x18c_8 + 1) % 3) + 3) << 4) + 352);
        v77 = v76 + 12;
        if (*(uint8_t *)v77 == 0) {
            if (*(uint8_t *)(v74 + 12) == 0) goto L_b62;
            if (*(uint8_t *)(v75 + 12) != 0) {
                sub_141109000((uint32_t)v8, v74, v75, v76);
                *(uint16_u *)v77 = 1;
            }
        }
        if (*(uint8_t *)(v74 + 12) != 0 && *(uint8_t *)(v74 + 13) == 0) {
            sub_1411063e0(v74, (void *)a1 + 64);
            sub_1411066d0(v74);
        }
    L_b62:
        if (*(uint8_t *)(v75 + 12) != 0 && *(uint8_t *)(v75 + 13) == 0) {
            sub_1411063e0(v75, (void *)a1 + 64);
            sub_1411066d0(v75);
        }
        if (*(uint8_t *)v77 != 0 && *(uint8_t *)(v76 + 13) == 0) {
            sub_1411063e0(v76, (void *)a1 + 64);
            sub_1411066d0(v76);
        }
        v78 = (void *)v65 + (((uint64_t)(((uint32_t)v65->f0x2c_8 + 2) % 3) + 3) << 4);
        v79 = v67 + (((uint64_t)(((uint32_t)v65->f0xdc_8 + 2) % 3) + 3) << 4);
        v80 = (void *)v65 + ((((uint64_t)(((uint32_t)v65->f0x18c_8 + 2) % 3) + 3) << 4) + 352);
        v81 = v80 + 12;
        if (*(uint8_t *)v81 == 0) {
            if (*(uint8_t *)(v78 + 12) == 0) goto L_b75;
            if (*(uint8_t *)(v79 + 12) != 0) {
                sub_141109000((uint32_t)v8, v78, v79, v80);
                *(uint16_u *)v81 = 1;
            }
        }
        if (*(uint8_t *)(v78 + 12) != 0 && *(uint8_t *)(v78 + 13) == 0) {
            sub_1411063e0(v78, (void *)a1 + 64);
            sub_1411066d0(v78);
        }
    L_b75:
        if (*(uint8_t *)(v79 + 12) != 0 && *(uint8_t *)(v79 + 13) == 0) {
            sub_1411063e0(v79, (void *)a1 + 64);
            sub_1411066d0(v79);
        }
        if (*(uint8_t *)v81 != 0 && *(uint8_t *)(v80 + 13) == 0) {
            sub_1411063e0(v80, (void *)a1 + 64);
            sub_1411066d0(v80);
        }
        if (a1->f0x20_32 == 1) {
            v82 = (uint8_t)a5;
        } else {
            v83 = 0;
            do {
                v84 = (uint32_t)v83;
                *(uint64_u *)shadow_0 = a4->f0x10_16 * v84;
                local_f0 = a4->f0x0_64;
                v85 = (void *)(v84 * 176 + a1->f0x50_64);
                if (*(uint32_u *)(shadow_1 + 12) != 17 || *(uint32_u *)((void *)&local_108 + (v83 << 2) + 32) != 0) {
                    v86 = 0;
                } else {
                    v86 = 1;
                }
                v87 = v85 + 44;
                v88 = *(uint8_t *)v87;
                v89 = (int32_t)(v88 - (uint32_t)((uint64_t)(v88 / 3) * 3));
                if (*(uint8_t *)(v85 + (v89 << 4) + 60) != 0) {
                    v90 = (uint32_t)((uint64_t)v88 + 1) % 3;
                    if (*(uint8_t *)(v85 + (v90 << 4) + 60) != 0) {
                        v91 = (uint32_t)((uint64_t)v88 + 2) % 3;
                        if (*(uint8_t *)(v85 + (v91 << 4) + 60) != 0) {
                            v92 = v85 + 108;
                            v93 = v85 + 96;
                            if (*(uint8_t *)v92 == 0) {
                                if (a1->f0x32_8 == 0) {
                                    v94 = (uint64_t)&local_108 + v83 + 312;
                                    v95 = *(uint8_t *)v94;
                                    *(uint32_u *)(v16 + 72) = v9;
                                    *(uint8_t *)(v16 + 64) = v95;
                                    v96 = a1->f0x58_32;
                                    *(uint32_u *)(v16 + 56) = v96;
                                    v97 = local_f8;
                                    *(uint32_u *)(v16 + 48) = v97;
                                    v98 = *(uint64_u *)(v85 + 32);
                                    v99 = *(ptr_u *)(v85 + ((v91 + 3) << 4));
                                    v100 = *(ptr_u *)(v85 + ((v90 + 3) << 4));
                                    v101 = *(ptr_u *)(v85 + ((v89 + 3) << 4));
                                    *(uint64_u *)(v16 + 40) = v98;
                                    v102 = *(uint64_u *)(v85 + 168);
                                    *(uint64_u *)(v16 + 32) = v102;
                                    sub_1411066e0(v93, v101, v100, v99, v102, v98, v97, v96, v95, v9);
                                    *(uint8_t *)v94 = 0;
                                } else {
                                    memcpy(*(uint64_u *)v93, *(uint64_u *)(v85 + ((v90 + 3) << 4)), (uint32_t)(((uint64_t)(a1->f0x28_32 >> 1) << 3) + 8), v91) /* likely */;
                                    *(uint16_u *)v92 = 257;
                                }
                            }
                        }
                    }
                }
                v103 = v85 + 108;
                if (*(uint8_t *)v103 != 0) {
                    if (*(uint32_u *)v85 - *(uint32_u *)(v85 + 12) >= (uint32_t)v8) {
                        v104 = v85 + 96;
                        sub_141108d80(v104);
                        sub_141106440(v104, (void *)a1 + 64);
                        v105 = a1->f0x18_64;
                        v65 = (struct s_141105010_34 *)a8;
                        v106 = a1->f0x10_64;
                        *(uint64_u *)(v16 + 32) = v105;
                        sub_1411082c0(v104, v65, __noarg, v106, v105);
                        sub_1410de650(a1, v65, __noarg, v15);
                        sub_1410ddca0(v85, v65, a1->f0x58_32);
                        v107 = *(uint8_t *)v87;
                        *(uint8_t *)v103 = 0;
                        *(uint8_t *)(v85 + ((int64_t)(int32_t)(v107 - (uint32_t)((uint64_t)(v107 / 3) * 3)) << 4) + 60) = 0;
                        v108 = *(uint8_t *)v87 + 1;
                        *(uint8_t *)v87 = v108 - (uint32_t)(v108 / 255) * 255;
                    }
                }
                if (v86 == 0 || *(uint32_u *)(a1->f0x38_64 + v83 * 40 + 12) != 0 || *(uint8_t *)v103 != 0 || *(uint32_u *)(v85 + 12) != 0) {
                    v65 = (struct s_141105010_34 *)(((uint64_t)v65 & 0xffffffffffffff00) | 0);
                } else {
                    v65 = (struct s_141105010_34 *)(((uint64_t)v65 & 0xffffffffffffff00) | 1);
                }
                v109 = v85 + 45;
                if (*(uint8_t *)v109 != 0) {
                    v110 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(uint32_t)v8 * 0.5f * v5);
                    v111 = sub_1410dd980(v85, v110);
                    v112 = v85 + 40;
                    *(uint32_u *)v112 = *(uint32_u *)v112 + (uint32_t)v111;
                    if (*(uint32_u *)v112 > v110) {
                        *(uint8_t *)v109 = 0;
                    }
                }
                v113 = (uint64_t)&local_108 + (v83 << 2);
                v114 = v113 + 48;
                v115 = *(uint32_u *)v114;
                v116 = local_f0;
                v117 = a1->f0x58_32;
                v118 = v115 + *(uint64_u *)shadow_0;
                v119 = *(uint16_u *)(shadow_3 + 16) - v115;
                *(uint8_t *)(v16 + 32) = (uint8_t)(uint64_t)v65;
                v120 = v115 + (uint16_t)sub_1410ddb70(v85, v116 + (v118 << 2), v117, v119, (uint8_t)(uint64_t)v65);
                *(uint32_u *)v114 = v120;
                if ((uint8_t)(uint64_t)v65 != 0 && *(uint32_u *)(v85 + 12) == 0) {
                    if ((uint32_t)sub_1410ddf60(v85, a1->f0x58_32) == 0) {
                        a4 = (struct s_141105010_3 *)shadow_3;
                        a4->f0xc_32 = 17;
                        a7 = 1;
                        goto continue_b116;
                    }
                }
                if (v120 != *(uint16_u *)(shadow_3 + 16)) {
                    a4 = (struct s_141105010_3 *)shadow_3;
                    if (v86 != 0 || *(uint32_u *)(v113 + 32) != 0) goto continue_b116;
                    a4->f0xc_32 = 43;
                    a7 = 1;
                } else {
                    a4 = (struct s_141105010_3 *)shadow_3;
                    a4->f0xc_32 = 45;
                    a7 = 1;
                }
            continue_b116:
                v121 = (uint32_t)v83 + 1;
                v83 = v121;
                v8 = *(uint64_u *)local_100;
            } while (v121 < a1->f0x20_32 - 1);
            v122 = a6 >> 16;
            v123 = local_d0;
            *(uint8_t *)&a5 = v122;
            *(uint32_u *)shadow_0 = v123;
            v82 = v122;
        }
        v124 = (struct s_141105010_34 *)a1->f0x50_64;
        if (*(uint32_u *)(shadow_1 + 12) != 17 || local_108 != 0) {
            v125 = 0;
        } else {
            v125 = 1;
        }
        v126 = v124->f0x18c_8;
        v127 = (int32_t)(v126 - (uint32_t)((uint64_t)(v126 / 3) * 3));
        if (*(uint8_t *)((void *)v124 + 352 + (v127 << 4) + 60) != 0) {
            v128 = (uint32_t)((uint64_t)v126 + 1) % 3;
            if (*(uint8_t *)((void *)v124 + 352 + (v128 << 4) + 60) != 0) {
                v129 = (uint32_t)((uint64_t)v126 + 2) % 3;
                if (*(uint8_t *)((void *)v124 + 352 + (v129 << 4) + 60) != 0) {
                    if (v124->f0x1cc_8 == 0) {
                        if (a1->f0x32_8 == 0) {
                            v130 = a1->f0x58_32;
                            *(uint32_u *)(v16 + 72) = v9;
                            *(uint8_t *)(v16 + 64) = v82;
                            *(uint32_u *)(v16 + 56) = v130;
                            v131 = local_f8;
                            *(uint32_u *)(v16 + 48) = v131;
                            v132 = v124->f0x180_64;
                            v133 = *(ptr_u *)((void *)v124 + 352 + ((v129 + 3) << 4));
                            v134 = *(ptr_u *)((void *)v124 + 352 + ((v128 + 3) << 4));
                            v135 = *(ptr_u *)((void *)v124 + 352 + ((v127 + 3) << 4));
                            *(uint64_u *)(v16 + 40) = v132;
                            v136 = v124->f0x208_64;
                            *(uint64_u *)(v16 + 32) = v136;
                            sub_1411066e0((void *)v124 + 448, v135, v134, v133, v136, v132, v131, v130, (uint8_t)v82, v9);
                            *(uint8_t *)&a5 = 0;
                            *(uint8_t *)((uint8_t *)&a6 + 2) = 0;
                            v82 = (v82 & 0xffffffffffffff00) | 0;
                        } else {
                            memcpy(v124->f0x1c0_64, *(uint64_u *)((void *)v124 + 352 + ((v128 + 3) << 4)), (uint32_t)(((uint64_t)(a1->f0x28_32 >> 1) << 3) + 8), v129) /* likely */;
                            v124->f0x1cc_16 = 257;
                        }
                    }
                }
            }
        }
        v8 = *(uint64_u *)local_100;
        if (v124->f0x1cc_8 != 0) {
            if (v124->f0x160_32 - v124->f0x16c_32 >= (uint32_t)v8) {
                sub_141108d80((void *)v124 + 448);
                sub_141106440((void *)v124 + 448, (void *)a1 + 64);
                v137 = a1->f0x18_64;
                v82 = a8;
                v138 = a1->f0x10_64;
                *(uint64_u *)(v16 + 32) = v137;
                sub_1411082c0((void *)v124 + 448, v82, __noarg, v138, v137);
                sub_1410de650(a1, v82, (uint8_t)v8, v15);
                sub_1410ddca0((void *)v124 + 352, v82, a1->f0x58_32);
                v139 = v124->f0x18c_8;
                v124->f0x1cc_8 = 0;
                *(uint8_t *)((void *)v124 + 352 + ((int64_t)(int32_t)(v139 - (uint32_t)((uint64_t)(v139 / 3) * 3)) << 4) + 60) = 0;
                v140 = v124->f0x18c_8 + 1;
                v124->f0x18c_8 = v140 - (uint32_t)(v140 / 255) * 255;
            }
        }
        if (v125 == 0 || *(uint32_u *)(a1->f0x38_64 + 12) != 0 || v124->f0x1cc_8 != 0 || v124->f0x16c_32 != 0) {
            v141 = 0;
        } else {
            v141 = 1;
        }
        if (v124->f0x18d_8 != 0) {
            v142 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(uint32_t)v8 * 0.5f * v5);
            v143 = sub_1410dd980((void *)v124 + 352, v142);
            v124->f0x188_32 = v124->f0x188_32 + (uint32_t)v143;
            if (v124->f0x188_32 > v142) {
                v124->f0x18d_8 = 0;
            }
        }
        v144 = a4->f0x10_16;
        v145 = (uint64_t)v144 << 2;
        v146 = v145 + 15;
        if (v146 <= v145) {
            v146 = 0xffffffffffffff0;
        }
        __chkstk();
        v147 = *(uint32_u *)shadow_0;
        v16 = v16 - (v146 & 0xfffffffffffffff0);
        v148 = a1->f0x58_32;
        rsi = v16 + 80;
        v149 = v16 + 32;
        *(uint8_t *)v149 = v141;
        v150 = sub_1410ddb70((void *)v124 + 352, rsi, v148, v144 - v147, v141);
        v151 = (uint64_t)v147 << 2;
        v152 = (void *)(a4->f0x0_64 + v151);
        *(uint32_u *)v149 = v150;
        sub_1410cc2b0(v152, rsi, 1.0f, 1.0f, (uint32_t)v150);
        v153 = a4->f0x10_16;
        *(uint32_u *)v149 = v150;
        sub_1410cc2b0(v151 + (v153 << 2) + a4->f0x0_64, rsi, 1.0f, 1.0f, (uint32_t)v150);
        v154 = *(uint32_u *)shadow_0 + (uint16_t)v150;
        v155 = a7;
        *(uint32_u *)shadow_0 = v154;
        local_d0 = v154;
        if (v155 != 0) {
            *(uint16_u *)(shadow_1 + 18) = *(uint16_u *)local_e8;
            a4->f0x12_16 = *(uint16_u *)local_d8;
            a1->f0x2c_32 = local_b8;
            a1->f0x30_8 = a6;
            a1->f0x31_8 = shadow_2;
            return;
        }
        a2 = (struct s_141105010_1 *)shadow_1;
    }
}
