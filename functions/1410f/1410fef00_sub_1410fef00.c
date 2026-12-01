/* sub_1410fef00 @ 0x1410fef00
 * 4594 bytes, 120 blocks, 1052 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fef4c (indirect)
 *   0x1410fef57 (indirect)
 *   0x1410ff033 sub_1410cc420
 *   0x1410ff0a1 sub_1410cc420
 *   0x1410ff0f8 __chkstk
 *   0x1410ff13a __chkstk
 *   0x1410ff152 sub_1410fc4b0
 *   0x1410ff2fa sub_1410fc4b0
 *   0x1410ff324 (indirect)
 *   0x1410ff341 memcpy (import)
 *   0x1410ff34f memset (import)
 *   0x1410ff3be (indirect)
 *   0x1410ff3e9 (indirect)
 *   0x1410ff451 sub_1410db9b0
 *   0x1410ff495 memset (import)
 *   0x1410ff4e9 sub_1410cc420
 *   0x1410ff561 (indirect)
 *   0x1410ff5f6 sub_1410cc420
 *   0x1410ff691 (indirect)
 *   0x1410ff742 (indirect)
 *   0x1410ff7c3 sub_1410fc030
 *   0x1410ff7cd sub_1410fc170
 *   0x1410ff82f (indirect)
 *   0x1410ff916 sub_1410cc420
 *   0x1410ff967 sub_1410cc420
 *   0x1410ff9c8 sub_1410cc150
 *   0x1410ffa0e sub_1410cc420
 *   0x1410ffa4e sub_1410cc150
 *   0x1410ffa86 sub_1410cc150
 *   0x1410ffaa8 sub_1411021a0
 *   0x1410ffae5 sub_1410cc420
 *   0x1410ffb35 sub_1410cc420
 *   0x1410ffb78 sub_1410cc420
 *   0x1410ffbb9 sub_141101d20
 *   0x1410ffbfa sub_1410cc420
 *   0x1410ffc40 sub_1410cc420
 *   0x1410ffc80 memcpy (import)
 *   0x1410ffcda memcpy (import)
 *   0x1410ffd04 memcpy (import)
 *   0x1410ffd2d sub_1410fdc90
 *   0x1410ffdbe sub_1410cc420
 *   0x1410ffe0d sub_1410cc420
 *   0x1410ffe43 memcpy (import)
 *   0x1410ffe69 memcpy (import)
 *   0x1410ffe8e sub_1410fdc90
 *   0x1410fff00 sub_1410cc420
 *   0x1410fff6d sub_1410fc170
 *   0x1410fff88 (indirect)
 *   0x141100050 sub_1410cc420
 *   0x1411000c4 sub_1410cc420
 * structure: 62 ifs, 0 switches, 16 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141f406c0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * interface:
 *   signature: void sub_1410fef00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fef00_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fef00_2) == 20, "");

struct s_1410fef00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fef00_1) == 20, "");

struct s_1410fef00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[16];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[12];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t _pad_0x48[20];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[12];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint32_t f0x7c_32;
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint8_t _pad_0x84[20];
            uint64_t f0x98_64; /* pointer */
            uint8_t _pad_0xa0[12];
            uint8_t f0xac_8;
            uint8_t _pad_0xad[27];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64; /* pointer */
            uint8_t _pad_0xd8[64];
            uint64_t f0x118_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[172];
            uint32_t f0xac_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fef00_0) == 288, "");

// 0x1410fef00 sub_1410fef00 (4594 bytes)
// likely: that there is no result (heuristic)
void sub_1410fef00(struct s_1410fef00_0 *a1, struct s_1410fef00_1 *a2, struct s_1410fef00_2 *a3)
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
    void *v1, *v2, *v7, *v10, *v13, *v21, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v32, *v47, *v53,
        *v56, *v75, *v76, *v79, *v80, *v89, *v95, *v103, *v104, *v106, *v113, *v120, *v127, *v130, *v136,
        *v139, *v144, *v146, *v149, *v161, *v164, *v170, *v174, *v176, *v184, *v186, *v190, *v200;
    uint64_t v3, v16, v30, v37, v40, v41, v42, v43, v44, v45, v46, v51, v59, v63, v64, v65, v81, v82,
        v85, v86, v88, v90, v93, v94, v96, v97, v100, v101, v105, v109, v110, v111, v115, v117, v118,
        v119, v121, v122, v126, v132, v141, v142, v143, v150, v151, v152, v154, v155, v156, v160, v166,
        v167, v169, v173, v175, v180, v183, v185, v195, v196;
    uint32_t v4, v6, v12, v14, v15, v17, v18, v19, v20, v23, v33, v34, v35, v36, v38, v39, v48, v49, v54,
        v55, v57, v58, v60, v62, v66, v71, v73, v77, v78, v83, v84, v98, v99, v102, v107, v108, v112,
        v114, v116, v123, v125, v129, v131, v133, v145, v153, v168, v177, v178, v179, v187, v191, v192,
        v194;
    uint16_t v5, v52, v197;
    float v8, v9, v31, v67, v68, v69, v124, v128, v137, v138, v140, v147, v148, v158, v159, v162, v163,
        v171, v172, v181, v182, v188, v189, v198, v199;
    uint8_t v11, v50, v61, v193;
    bool v70, v87;
    uint128_t v72, v74, v91, v92, v134, v135, v157, v165;
    uint8_t local_118[64];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint16_t local_98;
    uint16_t local_96;
    uint64_t local_90;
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
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    *(ptr_u *)shadow_1 = a2;
    *(ptr_u *)shadow_0 = a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    local_58 = xmm6;
    v1 = (void *)a1->f0x8_64;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    v2 = (void *)VCALL(v1, 1)(v1) /* likely */;
    v3 = VCALL(v2, 25)(v2, 0) /* likely */;
    v4 = a1->f0xac_32;
    v5 = a2->f0x12_16;
    v6 = v4 >> 12;
    local_b0 = v3;
    *(uint32_u *)local_c8 = v5;
    if (v6 == 8) {
        v7 = (void *)a3 + 8;
        v8 = a1->f0x3c_f32;
        v9 = a1->f0x78_f32;
    } else {
        if (v6 != 4) {
            if ((v4 & 0xf00) != 512) {
                v10 = (void *)a1->f0x118_64;
                v11 = v4 - ((v4 >> 15) & 0x1ffe0001);
                v12 = v11 > 2 ? 2 : (uint32_t)v11;
                v13 = (void *)VCALL(v10, 1)(v10, (v12 * (uint64_t)v5) << 2, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 1227) /* likely */;
                *(ptr_u *)shadow_0 = v13;
                if (v13 == NULL) {
                    return;
                }
                local_9c = 43;
                v14 = (uint32_t)(v12 != 2) + 3;
                v15 = 0;
                v16 = v14;
                do {
                    v17 = v15 + 1;
                    v18 = (uint32_t)v16 & (uint32_t)(v16 - 1);
                    v15 = v17;
                    v16 = v18;
                } while (v18 != 0);
                v19 = a3->f0x8_32;
                local_a8 = (uint64_t)v13;
                v20 = (a1->f0xac_32 >> 12) & 7;
                local_98 = v5;
                local_96 = v5;
                local_a0 = (v14 << 12) | (uint8_t)v17 | 0x100;
                if (v20 == 3) {
                    v21 = (void *)a3->f0x0_64;
                    v22 = v13 + ((uint64_t)v5 << 2);
                    sub_141101d20(v21, v21 + ((uint64_t)a3->f0x10_16 << 2), *(uint64_u *)shadow_0, v22, v5, a1->f0x5c_32, a1->f0x20_32);
                    sub_1410cc420(a2->f0x0_64, *(uint64_u *)shadow_0, a1->f0x7c_32, a1->f0x40_32, a1->f0x6c_f32 * a1->f0x80_f32, a1->f0x44_f32 * a1->f0x30_f32, v5);
                    sub_1410cc420(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2), v22, a1->f0x7c_32, a1->f0x40_32, a1->f0x6c_f32 * a1->f0x80_f32, a1->f0x44_f32 * a1->f0x30_f32, v5);
                    v13 = *(ptr_u *)shadow_0;
                } else if (v20 == 4) {
                    sub_1410cc420(a2->f0x0_64, a3->f0x0_64, a1->f0x7c_32, a1->f0x40_32, a1->f0x80_f32 * a1->f0x6c_f32, a1->f0x44_f32 * a1->f0x30_f32, v5);
                } else if (v20 == 7) {
                    v23 = v19 & 0x7000;
                    if (v23 == 0x3000 || (v23 == 0 && (uint8_t)v19 < 3)) {
                        v24 = (void *)a3->f0x0_64;
                        sub_1410cc150(v24, v24 + ((uint64_t)a3->f0x10_16 << 2), v13, 0.4545f, 0x3ee8b439, 0x3ee8b439, 0x3ee8b439, v5);
                        sub_1410cc420(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 3), v13, a1->f0x7c_32, a1->f0x40_32, a1->f0x74_f32 * a1->f0x80_f32, a1->f0x38_f32 * a1->f0x44_f32, v5);
                        v25 = (void *)a3->f0x0_64;
                        sub_1410cc150(v25, v25 + ((uint64_t)a3->f0x10_16 << 2), v13, 0.883f, 0x3f620c4a, 0xbdef9db2, 0xbdef9db2, v5);
                        v26 = (void *)a3->f0x0_64;
                        v27 = v13 + ((uint64_t)v5 << 2);
                        v28 = v26 + ((uint64_t)a3->f0x10_16 << 2);
                        *(ptr_u *)shadow_1 = v27;
                        sub_1410cc150(v28, v26, v27, 0.883f, 0x3f620c4a, 0xbdef9db2, 0xbdef9db2, v5);
                        sub_1411021a0(v13, *(uint64_u *)shadow_1, v5, a1->f0x5c_32, a1->f0x20_32);
                        sub_1410cc420(a2->f0x0_64, v13, a1->f0x7c_32, a1->f0x40_32, a1->f0x6c_f32 * a1->f0x80_f32, a1->f0x44_f32 * a1->f0x30_f32, v5);
                        v29 = *(ptr_u *)shadow_1;
                        v30 = a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2);
                        v31 = a1->f0x6c_f32 * a1->f0x80_f32;
                    } else {
                        sub_1410cc420(a2->f0x0_64, a3->f0x0_64, a1->f0x7c_32, a1->f0x40_32, a1->f0x6c_f32 * a1->f0x80_f32, a1->f0x44_f32 * a1->f0x30_f32, v5);
                        sub_1410cc420(a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 2), a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 2), a1->f0x7c_32, a1->f0x40_32, a1->f0x80_f32 * a1->f0x6c_f32, a1->f0x44_f32 * a1->f0x30_f32, v5);
                        v29 = (void *)(a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 3));
                        v30 = a2->f0x0_64 + ((uint64_t)a2->f0x10_16 << 3);
                        v31 = a1->f0x80_f32 * a1->f0x6c_f32;
                    }
                    sub_1410cc420(v30, v29, a1->f0x7c_32, a1->f0x40_32, v31, a1->f0x44_f32 * a1->f0x30_f32, v5);
                }
                if ((a1->f0xac_32 & 0x210000) == 0) {
                    v32 = *(ptr_u *)shadow_0;
                } else {
                    v33 = a3->f0x8_32;
                    if ((v33 & 0x210000) != 0) {
                        *(uint32_u *)shadow_1 = 0;
                        v34 = (v33 >> 12) & 7;
                        if (v34 == 0) {
                            v35 = 0;
                        } else {
                            v36 = 0;
                            v37 = v34;
                            do {
                                v38 = v36 + 1;
                                v39 = (uint32_t)v37 & (uint32_t)(v37 - 1);
                                v36 = v38;
                                v37 = v39;
                            } while (v39 != 0);
                            *(uint32_u *)shadow_1 = v38;
                            v35 = v38;
                        }
                        v40 = (uint64_t)v5 << 2;
                        v41 = a3->f0x10_16 * (uint64_t)v35;
                        v42 = a3->f0x0_64;
                        *(uint64_u *)shadow_3 = v40;
                        memcpy(v13, v42 + (v41 << 2), v40) /* likely */;
                        v43 = (*(uint32_u *)shadow_1 + 1) * (uint64_t)a3->f0x10_16;
                    } else {
                        v44 = a3->f0x0_64;
                        v45 = (uint64_t)v5 << 2;
                        *(uint64_u *)shadow_3 = v45;
                        memcpy(v13, v44, v45) /* likely */;
                        v43 = a3->f0x10_16;
                    }
                    v46 = (uint64_t)v5 << 2;
                    v47 = v13 + v46;
                    memcpy(v47, a3->f0x0_64 + (v43 << 2), *(uint64_u *)shadow_3) /* likely */;
                    sub_1410fdc90(a1, a2, &local_a8, v5, 0, ((a1->f0xac_32 >> 14) & 1) | 2);
                    v48 = a1->f0xac_32;
                    if ((v48 & 0x210000) != 0x210000) {
                        v32 = *(ptr_u *)shadow_0;
                    } else {
                        v49 = a3->f0x8_32;
                        v50 = ((uint8_t)(v48 >> 14) & 1) | 4;
                        *(uint32_u *)shadow_1 = ((uint64_t)(v48 >> 14) & 0xffffffffffffff00) | v50;
                        if ((v49 & 0x210000) == 0x210000) {
                            v51 = ((uint64_t)(v49 & 0x4000) | 0x10000) >> 14;
                            memcpy(v13, a3->f0x0_64 + ((a3->f0x10_16 * v51) << 2), *(uint64_u *)shadow_3) /* likely */;
                            memcpy(v47, a3->f0x0_64 + (((v51 + 1) * a3->f0x10_16) << 2), *(uint64_u *)shadow_3) /* likely */;
                            sub_1410fdc90(a1, a2, &local_a8, v5, 1, *(uint8_t *)shadow_1);
                            v32 = *(ptr_u *)shadow_0;
                        } else {
                            v32 = *(ptr_u *)shadow_0;
                            sub_1410cc420(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v50) << 2), v32, a1->f0x7c_32, a1->f0x40_32, a1->f0x70_f32 * a1->f0x80_f32, a1->f0x44_f32 * a1->f0x34_f32, v5);
                            sub_1410cc420(a2->f0x0_64 + ((((uint64_t)v50 + 1) * a2->f0x10_16) << 2), v32 + v46, a1->f0x7c_32, a1->f0x40_32, a1->f0x70_f32 * a1->f0x80_f32, a1->f0x44_f32 * a1->f0x34_f32, v5);
                        }
                    }
                }
                if ((a1->f0xac_32 & 0x8000) != 0) {
                    v52 = a2->f0x8_32;
                    if ((v52 >> 15) & 1) {
                        v53 = (void *)(a2->f0x0_64 + ((((uint32_t)(uint8_t)v52 - 1) * (uint64_t)a2->f0x10_16) << 2));
                    } else {
                        v53 = NULL;
                    }
                    sub_1410cc420(v53, a3->f0x0_64, a1->f0x7c_32, a1->f0x40_32, a1->f0x80_f32 * a1->f0x78_f32, a1->f0x44_f32 * a1->f0x3c_f32, v5);
                }
                v54 = a1->f0xac_32;
                v55 = v54 >> 12;
                if ((v55 & 0xff9c0) == 0) {
                    v56 = (void *)a1->f0x118_64;
                    VCALL(v56, 2)(v56, v32) /* likely */;
                    return;
                }
                v57 = v55 & 0x637;
                if (v57 == 0) {
                    v58 = 0;
                } else {
                    v58 = 0;
                    v59 = v57;
                    do {
                        v58 = v58 + 1;
                        v60 = (uint32_t)v59 & (uint32_t)(v59 - 1);
                        v59 = v60;
                    } while (v60 != 0);
                }
                v61 = a1->f0xac_8;
                v62 = ((uint8_t)(v54 >> 12) & 8) == 0 ? (uint32_t)v61 : (uint32_t)((uint64_t)v61 - 1);
                if (v58 < v62) {
                    v63 = v58;
                    v64 = v62 - v58;
                    do {
                        sub_1410fc170(a2->f0x0_64 + ((a2->f0x10_16 * v63) << 2), a1->f0x7c_32, a1->f0x40_32, v5);
                        v63 = v63 + 1;
                        v64 = v64 - 1;
                    } while (v64 != 0);
                }
                v56 = (void *)a1->f0x118_64;
                VCALL(v56, 2)(v56, v32) /* likely */;
                return;
            }
            v65 = a1->f0x98_64;
            v66 = a1->f0xc8_32;
            v67 = a1->f0x20_f32;
            v68 = a1->f0x5c_f32 * 0.0055555557f;
            local_b8 = v66;
            v69 = v67 * 0.0055555557f;
            v70 = v65 != 0;
            if (!v70) {
                if (!f32_lessgreater(1.0f, a1->f0x30_f32) && !f32_lessgreater(1.0f, a1->f0x34_f32)) {
                    v71 = a1->f0x44_32;
                    v72 = a1->f0x7c_32;
                    v73 = a1->f0x80_32;
                    v74 = a1->f0x40_32;
                    v75 = (void *)a3->f0x0_64;
                    *(ptr_u *)shadow_3 = (void *)a1 + 124;
                    v76 = (void *)a2->f0x0_64;
                    *(ptr_u *)shadow_0 = (void *)a1 + 64;
                    sub_1410cc420(v76, v75, v72, v74, v73, v71, v5);
                    if (v66 < 2) {
                        v77 = v66;
                        v78 = v5;
                        v79 = *(ptr_u *)shadow_0;
                        v80 = *(ptr_u *)shadow_3;
                        goto L_b61;
                    }
                    v81 = 1;
                    v82 = v66 - 1;
                    do {
                        sub_1410cc420(a2->f0x0_64 + ((a2->f0x10_16 * v81) << 2), a3->f0x0_64 + ((a3->f0x10_16 * v81) << 2), a1->f0x7c_32, a1->f0x40_32, v68 * a1->f0x80_f32, v69 * a1->f0x44_f32, v5);
                        v81 = v81 + 1;
                        v82 = v82 - 1;
                    } while (v82 != 0);
                    v77 = local_b8;
                    v78 = v5;
                    v79 = *(ptr_u *)shadow_0;
                    v80 = *(ptr_u *)shadow_3;
                    goto L_b61;
                }
            }
            v83 = (v66 + 7) >> 3;
            v84 = v83 * v66;
            *(uint32_u *)shadow_3 = v84;
            v85 = v84 << 5;
            v86 = v85 + 15;
            v87 = v86 > v85;
            if (v87) {
                v88 = v86;
            } else {
                v88 = 0xffffffffffffff0;
            }
            __chkstk();
            v89 = (void *)a1->f0xd0_64;
            v90 = (uint64_t)local_118 - (v88 & 0xfffffffffffffff0);
            v91 = a1->f0x34_32;
            v92 = a1->f0x30_32;
            local_c0 = (uint64_t)v89;
            v93 = v90 + 64;
            local_d8 = v93;
            if (v70) {
                v94 = v90 + 32;
                *(uint64_u *)v94 = v93;
                sub_1410fc4b0(v92, v91, v66, v89, v93);
                v95 = (void *)a1->f0x118_64;
                v96 = (v66 * (uint64_t)v5) << 2;
                v97 = VCALL(v95, 1)(v95, v96, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 1124) /* likely */;
                *(uint64_u *)shadow_0 = v97;
                if (v97 == 0) {
                    v98 = *(uint32_u *)shadow_3 << 3;
                    if (v98 == 0) {
                        v78 = v5;
                    } else {
                        memset(local_d8, 0, (uint64_t)v98 << 2) /* likely */;
                        v78 = v5;
                    }
                } else {
                    memcpy(v97, a3->f0x0_64, v96) /* likely */;
                    memset(a3->f0x0_64, 0, v96) /* likely */;
                    v99 = a3->f0x8_32;
                    v100 = local_c0;
                    v101 = *(uint64_u *)shadow_0;
                    a3->f0x8_8 = 0;
                    *(uint64_u *)(v90 + 48) = v100;
                    *(uint64_u *)(v90 + 40) = v100;
                    v102 = (uint32_t)(uint8_t)v66 | 0x200;
                    local_a8 = v101;
                    a3->f0x8_32 = v102;
                    local_a0 = v102;
                    v103 = (void *)local_b0;
                    a3->f0x10_16 = v5;
                    a3->f0x12_16 = v5;
                    *(uint32_u *)v94 = 0x3f800000;
                    v104 = *(ptr_u *)v103;
                    local_9c = 43;
                    local_98 = v5;
                    local_96 = v5;
                    VTCALL(v104, 1)(v103, &local_a8, a3, 1.0f, 0x3f800000, v100, v100) /* likely */;
                    v105 = *(uint64_u *)shadow_0;
                    a3->f0x8_8 = 0;
                    a3->f0x10_16 = v5;
                    a3->f0x8_32 = v99;
                    a3->f0x12_16 = v5;
                    v106 = (void *)a1->f0x118_64;
                    VCALL(v106, 2)(v106, v105) /* likely */;
                    v107 = (v66 >> 1) + 1;
                    v108 = v66 - v107;
                    *(uint32_u *)shadow_0 = v107;
                    *(uint32_u *)shadow_3 = v108;
                    if (v66 == v107) {
                        v78 = v5;
                    } else {
                        v109 = *(uint32_u *)shadow_0;
                        local_d0 = 0;
                        v110 = 0;
                        v111 = 0;
                        v112 = v108;
                        do {
                            v113 = (void *)a1->f0x98_64;
                            if (*(uint32_u *)(v113 + v110) != 0) {
                                sub_1410db9b0(v113 + (uint64_t)(uint32_t)v111 * 24, a3->f0x0_64 + (((uint32_t)(v111 + v109) * (uint64_t)a3->f0x10_16) << 2), v5);
                                v110 = local_d0;
                                v112 = *(uint32_u *)shadow_3;
                            }
                            v110 = v110 + 24;
                            v114 = (uint32_t)v111 + 1;
                            local_d0 = v110;
                            v111 = v114;
                        } while (v114 < v112);
                        a2 = *(ptr_u *)shadow_1;
                        v78 = v5;
                    }
                }
            } else {
                if (!v87) {
                    v86 = 0xffffffffffffff0;
                }
                __chkstk();
                v90 = v90 - (v86 & 0xfffffffffffffff0);
                v115 = v90 + 64;
                *(uint64_u *)(v90 + 32) = v115;
                sub_1410fc4b0(v92, v91, v66, v89, v115);
                *(uint32_u *)shadow_3 = 0;
                if (v66 == 0) {
                    v78 = v5;
                } else {
                    v116 = 0;
                    v117 = local_d8;
                    do {
                        local_d0 = v66;
                        v118 = (v83 * v116) << 3;
                        v119 = v118 << 2;
                        v120 = (void *)local_c0;
                        local_90 = v119 + v117;
                        v121 = 0;
                        do {
                            if (v66 < 4) {
                                v122 = 0;
                                v123 = 0;
                                v124 = 0.0f;
                            } else {
                                v125 = 0;
                                v126 = 2;
                                v127 = v120 + 8 + v119;
                                v128 = 0.0f;
                                do {
                                    v129 = v125 + 4;
                                    v128 = *(float_u *)(v115 + ((((v83 * v125) << 3) + v121) << 2)) * *(float_u *)(v127 - 8) + v128 + *(float_u *)(v115 + (((((uint32_t)(v126 - 1) * v83) << 3) + v121) << 2)) * *(float_u *)(v127 - 4) + *(float_u *)(v115 + ((((v83 * (uint32_t)v126) << 3) + v121) << 2)) * *(float_u *)v127 + *(float_u *)(v115 + (((((uint32_t)(v126 + 1) * v83) << 3) + v121) << 2)) * *(float_u *)(v127 + 4);
                                    v125 = v129;
                                    v126 = (uint32_t)v126 + 4;
                                    v127 = v127 + 16;
                                } while (v125 < v66 - 3);
                                if (v129 >= v66) goto continue_b27;
                                v122 = (uint64_t)(((v66 - 4) >> 2) + 1) << 2;
                                v123 = v129;
                                v124 = v128;
                            }
                            v130 = v120 + ((v122 + v118) << 2);
                            do {
                                v131 = v123 + 1;
                                v128 = v124 + *(float_u *)(v115 + ((((v83 * v123) << 3) + v121) << 2)) * *(float_u *)v130;
                                v123 = v131;
                                v130 = v130 + 4;
                                v124 = v128;
                            } while (v123 < v66);
                        continue_b27:
                            *(float_u *)(local_90 + (v121 << 2)) = v128;
                            v132 = local_d0;
                            local_d0 = v132 - 1;
                            v121 = v121 + 1;
                        } while (v132 != 1);
                        v117 = local_d8;
                        v133 = *(uint32_u *)shadow_3 + 1;
                        *(uint32_u *)shadow_3 = v133;
                        v116 = v133;
                    } while (v116 < v66);
                    a1 = *(ptr_u *)shadow_0;
                    a3 = (struct s_1410fef00_2 *)shadow_2;
                    a2 = *(ptr_u *)shadow_1;
                    v78 = *(uint32_u *)local_c8;
                }
            }
            v134 = a1->f0x7c_32;
            v135 = a1->f0x40_32;
            v136 = (void *)a3->f0x0_64;
            v137 = *(float_u *)local_d8;
            *(ptr_u *)shadow_3 = (void *)a1 + 124;
            v138 = v137 * a1->f0x44_f32;
            v139 = (void *)a2->f0x0_64;
            v140 = v137 * a1->f0x80_f32;
            v141 = v90 + 48;
            *(uint32_u *)v141 = v78;
            v142 = v90 + 40;
            *(float_u *)v142 = v138;
            *(ptr_u *)shadow_0 = (void *)a1 + 64;
            v143 = v90 + 32;
            *(float_u *)v143 = v140;
            sub_1410cc420(v139, v136, v134, v135, v140, v138, v78);
            local_d0 = 1;
            *(uint32_u *)shadow_1 = 1;
            if (v66 < 2) {
                v79 = *(ptr_u *)shadow_0;
                v80 = *(ptr_u *)shadow_3;
                *(ptr_u *)shadow_0 = v79;
                *(ptr_u *)shadow_3 = v80;
                v77 = v66;
            } else {
                v144 = (void *)local_b0;
                v145 = 1;
                v146 = (void *)local_d8;
                do {
                    v147 = *(float_u *)(v146 + ((uint64_t)((v83 * v145) << 3) << 2));
                    v148 = v147 * a1->f0x44_f32;
                    if (!f32_lessgreater(v148, 0.0f)) goto continue_b44;
                    if (f32_lessgreater(v147 * a1->f0x80_f32, 0.0f)) {
                        v149 = *(ptr_u *)v144;
                        v150 = a2->f0x0_64;
                        v151 = a3->f0x10_16 * (uint64_t)v145;
                        v152 = a3->f0x0_64;
                        *(uint16_u *)v142 = v78;
                        *(float_u *)v143 = v148;
                        VTCALL(v149, 3)(v144, v152 + (v151 << 2), v150, v149, v148, (uint16_t)v78) /* likely */;
                        v145 = *(uint32_u *)shadow_1;
                        v146 = (void *)local_d8;
                    }
                continue_b44:
                    v153 = v145 + 1;
                    *(uint32_u *)shadow_1 = v153;
                    v145 = v153;
                } while (v145 < v66);
                *(uint64_u *)local_c8 = 1;
                v154 = 1;
                v155 = 1;
                v156 = 1;
                v77 = v66;
                for (;;) {
                    v157 = a1->f0x40_32;
                    v158 = v69 * a1->f0x44_f32;
                    *(uint32_u *)v141 = v78;
                    v159 = v68 * a1->f0x80_f32;
                    local_c0 = v155;
                    v160 = a3->f0x10_16 * v155;
                    v161 = v146 + ((((v83 * (uint32_t)v154) << 3) + v156) << 2);
                    v162 = v158 * *(float_u *)v161;
                    v163 = v159 * *(float_u *)v161;
                    v164 = (void *)a3->f0x0_64;
                    *(float_u *)v142 = v162;
                    v165 = a1->f0x7c_32;
                    *(float_u *)v143 = v163;
                    sub_1410cc420(a2->f0x0_64 + ((a2->f0x10_16 * v155) << 2), v164 + (v160 << 2), v165, v157, v163, v162, v78);
                    v166 = local_d0;
                    if ((uint32_t)v166 != 0) {
                        v167 = local_c0;
                        v168 = 0;
                        v169 = *(uint64_u *)local_c8;
                        v170 = (void *)local_d8;
                        do {
                            v171 = *(float_u *)(v170 + ((((v83 * v168) << 3) + v169) << 2));
                            v172 = v69 * a1->f0x44_f32 * v171;
                            if (!f32_lessgreater(v172, 0.0f)) goto continue_b51;
                            if (f32_lessgreater(v68 * a1->f0x80_f32 * v171, 0.0f)) {
                                v173 = a2->f0x0_64;
                                v174 = (void *)local_b0;
                                v175 = a2->f0x10_16 * v167;
                                v176 = *(ptr_u *)v174;
                                *(uint16_u *)v142 = v78;
                                *(float_u *)v143 = v172;
                                VTCALL(v176, 3)(v174, a3->f0x0_64 + ((a3->f0x10_16 * (uint64_t)v168) << 2), v173 + (v175 << 2), v176, v172, (uint16_t)v78) /* likely */;
                                v166 = local_d0;
                                v169 = *(uint64_u *)local_c8;
                                v170 = (void *)local_d8;
                            }
                        continue_b51:
                            v177 = v168 + 1;
                            v168 = v177;
                        } while (v168 < (uint32_t)v166);
                        v77 = local_b8;
                    }
                    v178 = v166 + 1;
                    *(uint32_u *)shadow_1 = v178;
                    if (v178 >= v77) break;
                    v179 = v178;
                    v180 = *(uint64_u *)local_c8;
                    v146 = (void *)local_d8;
                    do {
                        v181 = *(float_u *)(v146 + ((((v83 * v179) << 3) + v180) << 2));
                        v182 = v69 * a1->f0x44_f32 * v181;
                        if (!f32_lessgreater(v182, 0.0f)) goto continue_b58;
                        if (f32_lessgreater(v68 * a1->f0x80_f32 * v181, 0.0f)) {
                            v183 = a2->f0x0_64;
                            v184 = (void *)local_b0;
                            v185 = a2->f0x10_16 * local_c0;
                            v186 = *(ptr_u *)v184;
                            *(uint16_u *)v142 = v78;
                            *(float_u *)v143 = v182;
                            VTCALL(v186, 3)(v184, a3->f0x0_64 + ((a3->f0x10_16 * (uint64_t)v179) << 2), v183 + (v185 << 2), v186, v182, (uint16_t)v78) /* likely */;
                            v180 = *(uint64_u *)local_c8;
                            v146 = (void *)local_d8;
                        }
                    continue_b58:
                        v187 = v179 + 1;
                        v179 = v187;
                    } while (v179 < v77);
                    v154 = *(uint32_u *)shadow_1;
                    v155 = local_c0 + 1;
                    v156 = v180 + 1;
                    local_d0 = v154;
                    *(uint64_u *)local_c8 = v156;
                }
                v79 = *(ptr_u *)shadow_0;
                v80 = *(ptr_u *)shadow_3;
            }
        L_b61:
            if (v77 >= a2->f0x8_8) {
                return;
            }
            do {
                v188 = *(float_u *)v79;
                v189 = *(float_u *)v80;
                v190 = (void *)(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v77) << 2));
                if (f32_lessgreater(v188, v189)) {
                    sub_1410fc170(v190, v189, v188, v78);
                } else {
                    sub_1410fc030(v190, v189, v78);
                }
                v191 = v77 + 1;
                v79 = *(ptr_u *)shadow_0;
                v80 = *(ptr_u *)shadow_3;
                v77 = v191;
            } while (v77 < a2->f0x8_8);
            return;
        }
        if ((a3->f0x8_32 & 0xf00) != 256) {
            v7 = (void *)a3 + 8;
            v8 = 1.0f;
            v9 = 1.0f;
        } else {
            v7 = (void *)a3 + 8;
            v8 = a1->f0x30_f32;
            v9 = a1->f0x6c_f32;
        }
    }
    v192 = *(uint32_u *)v7;
    v193 = v4 - ((v4 >> 15) & 0x1ffe0001);
    if (v193 <= (uint8_t)v192) {
        v194 = v193;
    } else {
        v194 = (uint8_t)(v192 - ((v192 >> 15) & 1));
    }
    if (v194 != 0) {
        v195 = 0;
        v196 = v194;
        do {
            sub_1410cc420(a2->f0x0_64 + ((a2->f0x10_16 * v195) << 2), a3->f0x0_64 + ((a3->f0x10_16 * v195) << 2), a1->f0x7c_32, a1->f0x40_32, v9 * a1->f0x80_f32, v8 * a1->f0x44_f32, v5);
            v195 = v195 + 1;
            v196 = v196 - 1;
        } while (v196 != 0);
    }
    if ((a1->f0xac_32 & 0x8000) == 0) {
        return;
    }
    v197 = a2->f0x8_32;
    v198 = a1->f0x80_f32 * a1->f0x78_f32;
    v199 = a1->f0x44_f32 * a1->f0x3c_f32;
    if ((v197 >> 15) & 1) {
        v200 = (void *)(a2->f0x0_64 + ((((uint32_t)(uint8_t)v197 - 1) * (uint64_t)a2->f0x10_16) << 2));
    } else {
        v200 = NULL;
    }
    sub_1410cc420(v200, a3->f0x0_64, a1->f0x7c_32, a1->f0x40_32, v198, v199, v5);
    return;
}
