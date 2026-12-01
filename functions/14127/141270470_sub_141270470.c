/* sub_141270470 @ 0x141270470
 * source (likely, from 3 reporter calls): crypto\bn\bn_exp.c:612-1121
 * contains code of (likely; no name: none is this function's alone): BN_mod_exp_mont_consttime (crypto\bn\bn_exp.c:612)
 * 3441 bytes, 141 blocks, 921 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127047f __chkstk
 *   0x1412704dc sub_141214410
 *   0x1412704e5 sub_1411f1920
 *   0x1412704fd sub_1411f1a40
 *   0x14127050c sub_1411f1b40
 *   0x141270538 sub_141213bb0
 *   0x141270544 sub_141214ca0
 *   0x141270553 sub_141214b70
 *   0x141270569 sub_14126f3c0
 *   0x141270583 sub_141267940
 *   0x1412705a1 sub_1412679f0
 *   0x1412705be sub_141214c10
 *   0x1412705ca sub_14126f0e0
 *   0x1412705e9 sub_14127f970
 *   0x14127061f sub_141214820
 *   0x14127062b sub_14000fa80
 *   0x141270642 sub_141215150
 *   0x141270677 sub_1412c3cf0
 *   0x141270689 sub_141214fd0
 *   0x1412706b1 sub_141214820
 *   0x1412706c9 sub_141215150
 *   0x1412706fe sub_1412c4490
 *   0x141270712 sub_141214fd0
 *   0x1412707b7 __chkstk
 *   0x1412707d3 sub_1411e16d0
 *   0x1412707fb memset (import)
 *   0x1412709df sub_141214c60
 *   0x1412709f5 sub_1412684c0
 *   0x141270a14 sub_1412684c0
 *   0x141270ab1 sub_140013be0
 *   0x141270ac7 sub_140013be0
 *   0x141270ae3 sub_14000ca40
 *   0x141270af8 sub_140013be0
 *   0x141270b18 sub_14000ca40
 *   0x141270b2a sub_140013be0
 *   0x141270b5e sub_140010ac0
 *   0x141270b70 sub_140013be0
 *   0x141270b96 sub_14000ca40
 *   0x141270ba8 sub_140013be0
 *   0x141270bff sub_140010ac0
 *   0x141270c11 sub_140013be0
 *   0x141270c2c sub_14000ca40
 *   0x141270c3f sub_140013be0
 *   0x141270c8b sub_140010ac0
 *   0x141270c9d sub_140013be0
 *   0x141270d4a sub_140013c20
 *   0x141270d86 sub_14000ca40
 *   0x141270da1 sub_14000ca40
 *   0x141270dbc sub_14000ca40
 *   0x141270dd7 sub_14000ca40
 *   0x141270df2 sub_14000ca40
 *   0x141270dff sub_140013bb0
 *   0x141270e1e sub_140010ac0
 *   0x141270e38 sub_140013bb0
 *   0x141270e57 sub_140011a40
 *   0x141270e76 sub_140012520
 *   0x141270e88 sub_141214fd0
 *   0x141270e9e sub_1412141c0
 *   0x141270f5f sub_141268390
 *   0x141270fc4 sub_141268390
 *   0x141271039 sub_141271f50
 *   0x14127105d sub_141271ca0
 *   0x1412710b4 sub_141268390
 *   0x1412710ce sub_141271f50
 *   0x1412710e7 sub_141271ca0
 *   0x141271104 sub_141268390
 *   0x141271142 sub_141267dc0
 *   0x141271179 sub_1412678e0
 *   0x14127118a sub_14000b700
 *   0x14127119f sub_1411e1720
 *   0x1412711a7 sub_14126efa0
 *   0x1412711b9 __security_check_cookie
 * structure: 79 ifs, 0 switches, 19 loops, 20 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x1412711e3: stack pointer at exit not proven balanced
 * strings:
 *   0x141f95b68 "crypto\\bn\\bn_exp.c"
 *   0x141f95ba0 "BN_mod_exp_mont_consttime"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141270470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141270470_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14000f520_1 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141270470_3) == 12, "");

struct s_141270470_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141270470_2) == 12, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141270470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141270470_32) == 88, "");

struct s_141270470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141270470_33) == 20, "");

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_141270470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141270470_34) == 12, "");

struct s_141270470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141270470_35) == 12, "");

struct s_141270470_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14000f260_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141270470_36) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_14000f520_1; /* likely: accessed elsewhere (types.h) */

struct s_14000f260_0; /* likely: accessed elsewhere (types.h) */

struct s_141270470_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141270470_37) == 20, "");

struct s_1412c4490_2; /* likely: accessed elsewhere (types.h) */

struct s_141268390_1; /* likely: accessed elsewhere (types.h) */

struct s_14000ca4d_3; /* likely: accessed elsewhere (types.h) */

struct s_141270470_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_141270470_39 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141270470_38) == 112, "");

struct s_141270470_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141270470_39) == 12, "");

struct s_140010acd_3; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141271f50_0; /* likely: accessed elsewhere (types.h) */

// 0x141270470 sub_141270470 (3441 bytes)
// likely: the result (heuristic)
uint64_t sub_141270470(struct s_141214b70_0 *a1, void *a2, struct s_141270470_2 *a3, struct s_141270470_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    int32_t v1, v2, v16, v17, v19, v22, v27, v37, v42, v56, v62, v71, v76, v79, v84, v86, v90, v91, v94,
        v95, v101, v104, v136, v151, v152, v157, v161, v162, v163, v165;
    struct s_14126efa0_0 *v3;
    struct s_141270470_32 *v4, *v109;
    uint64_t v5, v6, v10, v20, v21, v23, v24, v25, v26, v28, v29, v30, v31, v35, v36, v38, v39, v40, v41,
        v44, v46, v47, v52, v53, v54, v55, v57, v59, v61, v64, v66, v67, v68, v69, v70, v72, v74, v77,
        v78, v80, v82, v87, v88, v92, v93, v96, v97, v99, v100, v102, v105, v107, v111, v114, v115, v116,
        v117, v119, v123, v124, v125, v130, v131, v132, v133, v135, v137, v138, v142, v143, v145, v147,
        v150, v155, v156, v164, v166, v167, v168, v169, v171, v172, v176, v177, v181, v182, v186, v187,
        v191, v193, v196, v198, v200, v202, v203, v204;
    struct s_141270470_33 *v7;
    struct s_141270470_34 *v8;
    struct s_14126f0e0_16 *v9;
    struct s_141270470_35 *v11;
    struct s_141270470_36 *v12;
    struct s_141270470_37 *v13;
    uint32_t v14, v15, v18, v33, v43, v85, v128, v140, v158, v160;
    void *v32, *v48, *v50, *v103, *v106, *v108, *v112, *v113, *v120, *v122, *v126, *v127, *v129, *v134,
        *v139, *v141, *v146, *v148, *v149, *v153, *v154, *v170, *v174, *v175, *v179, *v180, *v184, *v185,
        *v189, *v190, *v192, *v195, *v197, *v199, *v201;
    struct s_141268390_1 *v34;
    int64_t v45, v49, v51, v58, v60, v63, v65, v73, v75, v81, v83, v98, v110;
    struct s_141215150_0 *v89;
    struct s_14000ca4d_3 *v118;
    struct s_141270470_38 *v121;
    struct s_14000ca4d_3 *v144;
    struct s_141270470_39 *v159;
    struct s_14000ca4d_3 *v173;
    struct s_14000ca4d_3 *v178;
    struct s_14000ca4d_3 *v183;
    struct s_14000ca4d_3 *v188;
    struct s_140010acd_3 *v194;
    struct s_141214b70_0 *v205;
    uint8_t local_108[64];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    __chkstk();
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_c8;
    local_58 = (uint64_t)a1;
    local_a0 = 0;
    local_80 = 0;
    local_60 = (uint64_t)a4;
    local_98 = (uint64_t)a3;
    local_88 = (uint64_t)a2;
    if ((uint32_t)sub_141214410(a4) != 0) {
        v1 = a4->f0x8_32;
        v2 = a3->f0x8_32 << 6;
        local_7c = v2;
        if (v2 != 0) {
            v3 = (struct s_14126efa0_0 *)a5;
            sub_14126f3c0(v3);
            v4 = (struct s_141270470_32 *)a6;
            if (v4 == NULL) {
                v4 = (struct s_141270470_32 *)sub_141267940();
                local_90 = (uint64_t)v4;
                if (v4 == NULL) {
                    v5 = (uint64_t)&local_c8;
                    v6 = 0;
                    sub_1412678e0(v4);
                    goto L_b137;
                }
                if ((uint32_t)sub_1412679f0(v4, a4, v3) == 0) {
                    v5 = (uint64_t)&local_c8;
                    v6 = 0;
                    sub_1412678e0(v4);
                    goto L_b137;
                }
            } else {
                local_90 = (uint64_t)v4;
            }
            v7 = (struct s_141270470_33 *)local_88;
            if (v7->f0x10_32 == 0) {
                if ((int32_t)sub_141214c10(v7, a4) < 0) {
                    v8 = (struct s_141270470_34 *)local_88;
                    goto L_b16;
                }
            }
            v9 = (struct s_14126f0e0_16 *)sub_14126f0e0(v3);
            local_a8 = (uint64_t)v9;
            if (v9 == NULL) {
                v5 = (uint64_t)&local_c8;
                v6 = 0;
            } else {
                sub_14127f970(v9, local_88, a4, v3, /*out rax*/ &v10);
                if ((uint32_t)v10 == 0) {
                    v5 = (uint64_t)&local_c8;
                    v6 = 0;
                    goto L_b135;
                }
                v8 = (struct s_141270470_34 *)local_a8;
                local_88 = (uint64_t)v8;
            L_b16:
                v11 = (struct s_141270470_35 *)local_98;
                if (v8->f0x8_32 == 16 && v11->f0x8_32 == 16) {
                    if ((uint32_t)sub_141214820(a4) == 1024) {
                        if ((uint32_t)sub_14000fa80() != 0) {
                            v12 = (struct s_141270470_36 *)local_58;
                            if (sub_141215150(v12, 16) == 0) {
                                v5 = (uint64_t)&local_c8;
                                v6 = 0;
                                goto L_b135;
                            }
                            sub_1412c3cf0(v12->f0x0_64, *(uint64_u *)local_88, *(uint64_u *)local_98, a4->f0x0_64, v4->f0x8_64, v4->f0x50_64);
                            v12->f0x8_32 = 16;
                            v12->f0x10_32 = 0;
                            sub_141214fd0(v12);
                            local_a0 = 1;
                            v5 = (uint64_t)&local_c8;
                            v6 = 0;
                            goto L_b135;
                        }
                    }
                    v8 = (struct s_141270470_34 *)local_88;
                    v11 = (struct s_141270470_35 *)local_98;
                }
                if (v8->f0x8_32 == 8 && v11->f0x8_32 == 8) {
                    if ((uint32_t)sub_141214820(a4) == 512) {
                        v13 = (struct s_141270470_37 *)local_58;
                        if (sub_141215150(v13, 8) == 0) {
                            v5 = (uint64_t)&local_c8;
                            v6 = 0;
                            goto L_b135;
                        }
                        sub_1412c4490(v13->f0x0_64, *(uint64_u *)local_88, *(uint64_u *)local_98, a4->f0x0_64, v4->f0x50_64, v4->f0x8_64);
                        v13->f0x8_32 = 8;
                        v13->f0x10_32 = 0;
                        sub_141214fd0(v13);
                        local_a0 = 1;
                        v5 = (uint64_t)&local_c8;
                        v6 = 0;
                        goto L_b135;
                    }
                }
                if (v2 < 938) {
                    if (v2 > 306) {
                        v14 = 5;
                        v15 = v14;
                    } else if (v2 < 90) {
                        v14 = v2 > 22 ? (uint32_t)3 : 1;
                        v15 = v14;
                    } else {
                        v14 = 4;
                        v15 = 4;
                    }
                } else {
                    v14 = 5;
                    v15 = 6;
                }
                v16 = (uint32_t)1 << ((uint8_t)v14 & 0x1f);
                v17 = v1 << 1;
                local_b0 = v16;
                v18 = (v17 <= v16 ? v16 : v17) + v16 * v1;
                v19 = (v15 < 5 ? v18 : v18 + v1) << 3;
                local_80 = v19;
                v20 = v19 + 64;
                if (v19 > 3071) {
                    v21 = sub_1411e16d0(v20);
                    if (v21 == 0) {
                        v5 = (uint64_t)&local_c8;
                        v6 = 0;
                        v3 = *(ptr_u *)(v5 + 240);
                        goto L_b135;
                    }
                    v22 = local_80;
                    v23 = (uint64_t)local_108;
                } else {
                    v24 = v20 + 15;
                    if (v24 <= v20) {
                        v24 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v23 = (uint64_t)local_108 - (v24 & 0xfffffffffffffff0);
                    v21 = v23 + 64;
                    v22 = v19;
                }
                v25 = v21 & 0xffffffffffffffc0;
                v6 = v25 + 64;
                memset(v6, 0, (int64_t)v22) /* likely */;
                v26 = local_60;
                v27 = local_80;
                local_70 = 0;
                local_c0 = 0;
                local_a8 = v27 > 3071 ? v21 : 0;
                v28 = (int32_t)local_b0 * (int64_t)v1;
                local_68 = 0;
                local_b8 = 0;
                v29 = (int64_t)v1 << 3;
                v30 = v29 - 8;
                local_6c = v1;
                local_bc = v1;
                v31 = v6 + (v28 << 3);
                local_64 = 2;
                local_c8 = v31;
                local_b4 = 2;
                local_50 = v30;
                v32 = *(ptr_u *)v26;
                local_78 = v6 + ((v28 + v1) << 3);
                v33 = v1 - 1;
                if (*(int64_u *)(v32 + v30) > -1) {
                    v34 = (struct s_141268390_1 *)sub_141214c60();
                    v35 = sub_1412684c0(&local_c8, v34, v4, a5, /*out rbp*/ &v5);
                    if ((uint32_t)v35 == 0) goto L_b133;
                    v36 = (uint32_t)v2;
                } else {
                    *(uint64_u *)v31 = -*(uint64_u *)v32;
                    if (v1 < 2 || v33 < 8) {
                        v37 = 1;
                        v36 = (uint32_t)v2;
                    } else {
                        v38 = local_c8;
                        v39 = *(uint64_u *)v26;
                        v40 = v30 + v38;
                        v41 = v38 + 8;
                        if ((v41 > local_50 + v39 || v40 < v39 + 8) && (v41 > v26 || v40 < v26)) {
                            v42 = v33 & 0x80000007;
                            if (v42 > -1) {
                                v43 = v42;
                            } else {
                                v43 = ((uint32_t)(v42 - 1) | 0xfffffff8) + 1;
                            }
                            local_48 = (int32_t)(v1 - v43);
                            v44 = local_c8;
                            v45 = local_48;
                            local_50 = -v44;
                            local_40 = 0xffffffffffffffe0 - v44;
                            v46 = local_40;
                            v47 = local_50;
                            v37 = 1;
                            v48 = (void *)(v44 + 40);
                            v49 = 1;
                            do {
                                v37 = v37 + 8;
                                v49 = v49 + 8;
                                v50 = v48 + 64;
                                *(uint128_u *)(v48 - 32) = ~*(uint128_u *)(v48 + (v39 + v46));
                                *(uint128_u *)(v48 - 16) = ~*(uint128_u *)(v50 + (v39 + (0xfffffffffffffff0 - v44)) - 64);
                                *(uint128_u *)v48 = ~*(uint128_u *)(v50 + (v39 + v47) - 64);
                                *(uint128_u *)(v48 + 16) = ~*(uint128_u *)(v50 + (v39 + (16 - v44)) - 64);
                                v48 = v50;
                            } while (v49 < v45);
                            v26 = local_60;
                            v4 = (struct s_141270470_32 *)local_90;
                            v36 = local_7c;
                        } else {
                            v37 = 1;
                            v36 = (uint32_t)v2;
                        }
                    }
                    if (v37 < v1) {
                        v51 = v37;
                        do {
                            v52 = v51 << 3;
                            *(uint64_u *)(local_c8 + v52) = ~*(uint64_u *)(*(uint64_u *)v26 + v52);
                            v51 = v51 + 1;
                        } while (v51 < v1);
                    }
                    local_c0 = v1;
                    v5 = (uint64_t)&local_c8;
                }
                v53 = sub_1412684c0(v5 + 80, *(uint64_u *)(v5 + 64), v4, *(uint64_u *)(v5 + 240), /*out rbp*/ &v5, /*out r12*/ &v54);
                if ((uint32_t)v53 == 0) {
                    v3 = *(ptr_u *)(v5 + 240);
                    goto L_b135;
                }
                if ((uint32_t)v54 != 5 || v1 < 2) {
                    v55 = v5 + 8;
                    v56 = v1 > *(int32_u *)v55 ? *(uint32_u *)v55 : (uint32_t)v1;
                    if (v56 < 1) {
                        v57 = *(uint32_u *)(v5 + 24);
                    } else {
                        v57 = *(int32_u *)(v5 + 24);
                        v58 = 0;
                        v59 = v6;
                        do {
                            v60 = v58 + 1;
                            *(uint64_u *)v59 = *(uint64_u *)(*(uint64_u *)v5 + (v58 << 3));
                            v58 = v60;
                            v59 = v59 + (v57 << 3);
                        } while (v58 < v56);
                    }
                    v61 = v5 + 88;
                    v62 = v1 > *(int32_u *)v61 ? *(uint32_u *)v61 : (uint32_t)v1;
                    if (v62 >= 1) {
                        v63 = 0;
                        v64 = v25 + 72;
                        do {
                            v65 = v63 + 1;
                            *(uint64_u *)v64 = *(uint64_u *)(*(uint64_u *)(v5 + 80) + (v63 << 3));
                            v63 = v65;
                            v64 = v64 + ((int64_t)(int32_t)v57 << 3);
                        } while (v63 < v62);
                    }
                    v4 = *(ptr_u *)(v5 + 56);
                    if ((uint32_t)v54 >= 2) {
                        v66 = *(uint64_u *)(v5 + 240);
                        v67 = v5 + 80;
                        v68 = v23 + 32;
                        *(uint64_u *)v68 = v66;
                        v69 = sub_141268390(v5, v67, v67, v4, v66, /*out r12*/ &v54, /*out rbp*/ &v5);
                        if ((uint32_t)v69 == 0) {
                            v3 = *(ptr_u *)(v5 + 240);
                            goto L_b135;
                        }
                        v70 = v5 + 8;
                        v71 = v1 > *(int32_u *)v70 ? *(uint32_u *)v70 : (uint32_t)v1;
                        if (v71 >= 1) {
                            v72 = (int64_t)*(int32_u *)(v5 + 24) << 3;
                            v73 = 0;
                            v74 = v25 + 80;
                            do {
                                v75 = v73 + 1;
                                *(uint64_u *)v74 = *(uint64_u *)(*(uint64_u *)v5 + (v73 << 3));
                                v73 = v75;
                                v74 = v74 + v72;
                            } while (v73 < v71);
                        }
                        if (*(int32_u *)(v5 + 24) >= 4) {
                            v76 = 3;
                            do {
                                *(uint64_u *)v68 = v66;
                                v77 = sub_141268390(v5, v5 + 80, v5, v4, v66, /*out r12*/ &v54, /*out rbp*/ &v5);
                                if ((uint32_t)v77 == 0) {
                                    v4 = *(ptr_u *)(v5 + 56);
                                    goto L_b133;
                                }
                                v78 = v5 + 8;
                                v79 = v1 > *(int32_u *)v78 ? *(uint32_u *)v78 : (uint32_t)v1;
                                if (v79 < 1) goto continue_b116;
                                v80 = (int64_t)*(int32_u *)(v5 + 24) << 3;
                                v81 = 0;
                                v82 = v6 + ((int64_t)v76 << 3);
                                do {
                                    v83 = v81 + 1;
                                    *(uint64_u *)v82 = *(uint64_u *)(*(uint64_u *)v5 + (v81 << 3));
                                    v81 = v83;
                                    v82 = v82 + v80;
                                } while (v81 < v79);
                                v66 = *(uint64_u *)(v5 + 240);
                            continue_b116:
                                v84 = v76 + 1;
                                v76 = v84;
                            } while (v76 < *(int32_u *)(v5 + 24));
                        }
                    }
                    v85 = (int32_t)(v36 - 1) % (int32_t)v54 + 1;
                    v86 = (uint32_t)v36 - v85;
                    v87 = sub_141271f50(*(uint64_u *)(v5 + 48), (uint32_t)v86);
                    v88 = v23 + 32;
                    *(uint32_u *)v88 = v54;
                    v89 = (struct s_141215150_0 *)sub_141271ca0(v5, (uint32_t)v1, v6, (((uint32_t)1 << ((uint8_t)v85 & 0x1f)) - 1) & (uint32_t)v87, (uint32_t)v54);
                    v3 = *(ptr_u *)(v5 + 240);
                    if ((uint32_t)(uint64_t)v89 == 0) {
                        v4 = *(ptr_u *)(v5 + 56);
                        goto L_b135;
                    }
                    *(uint32_u *)(v5 + 76) = *(uint32_u *)(v5 + 24) - 1;
                    if (v86 >= 1) {
                        v90 = v86;
                        do {
                            v91 = 0;
                            do {
                                *(ptr_u *)v88 = v3;
                                v92 = sub_141268390(v5, v5, v5, v4, v3, /*out rbp*/ &v5, /*out r12*/ &v93);
                                if ((uint32_t)v92 == 0) {
                                    v4 = *(ptr_u *)(v5 + 56);
                                    goto L_b135;
                                }
                                v94 = v91 + 1;
                                v91 = v94;
                            } while (v91 < (int32_t)v93);
                            v95 = v90 - (uint32_t)v93;
                            v96 = sub_141271f50(*(uint64_u *)(v5 + 48), (uint32_t)v95);
                            v97 = v5 + 80;
                            v98 = (uint32_t)v96 & *(uint32_u *)(v5 + 76);
                            *(uint32_u *)v88 = v93;
                            if ((uint32_t)sub_141271ca0(v97, (uint32_t)v1, v6, v98, (uint32_t)v93) == 0) {
                                v4 = *(ptr_u *)(v5 + 56);
                                goto L_b135;
                            }
                            *(ptr_u *)v88 = v3;
                            v99 = sub_141268390(v5, v5, v97, v4, v3, /*out rbp*/ &v5);
                            if ((uint32_t)v99 == 0) {
                                v4 = *(ptr_u *)(v5 + 56);
                                goto L_b135;
                            }
                            v90 = v95;
                        } while (v90 > 0);
                    }
                } else {
                    v100 = v5 + 88;
                    v101 = *(uint32_u *)v100;
                    if (v101 < v1) {
                        v102 = v1 - v101;
                        v103 = (void *)(*(uint64_u *)(v5 + 80) + ((int64_t)v101 << 3));
                        while (v102 != 0) {
                            *(uint64_u *)v103 = 0;
                            v102 = v102 - 1;
                            v103 = v103 + 8;
                        }
                    }
                    v104 = *(uint32_u *)(v5 + 8);
                    if (v104 < v1) {
                        v105 = v1 - v104;
                        v106 = (void *)(*(uint64_u *)v5 + ((int64_t)v104 << 3));
                        while (v105 != 0) {
                            *(uint64_u *)v106 = 0;
                            v105 = v105 - 1;
                            v106 = v106 + 8;
                        }
                    }
                    v107 = v5 + 80;
                    v108 = (void *)(*(uint64_u *)v107 + v29);
                    if (v1 >= 1) {
                        v109 = *(ptr_u *)(v5 + 56);
                        v110 = 0;
                        do {
                            v111 = v110 << 3;
                            *(uint64_u *)(v108 + v111) = *(uint64_u *)(v109->f0x20_64 + v111);
                            v110 = v110 + 1;
                        } while (v110 < v1);
                    }
                    sub_140013be0(*(uint64_u *)v5, (uint32_t)v1, v6, 0);
                    sub_140013be0(*(uint64_u *)v107, *(uint32_u *)v100, v6, 1);
                    v112 = *(ptr_u *)v107;
                    v113 = *(ptr_u *)v5;
                    v114 = v23 + 40;
                    *(uint32_u *)v114 = v1;
                    v115 = v23 + 32;
                    *(ptr_u *)v115 = (void *)v4 + 80;
                    sub_14000ca40(v113, v112, v112, v108, (void *)v4 + 80, v1, /*out r12*/ &v116, /*out rbx*/ &v117, /*out r15*/ &v118, /*out r13*/ &v119, /*out r14*/ &v120, /*out rbp*/ &v121);
                    sub_140013be0(v121->f0x0_64, v119, v120, 2);
                    do {
                        v122 = (void *)v121->f0x0_64;
                        *(uint32_u *)v114 = v117;
                        *(uint64_u *)v115 = v116;
                        sub_14000ca40(v122, v122, v122, v118, v116, (uint32_t)v117, /*out rsi*/ &v123, /*out r12*/ &v116, /*out rbx*/ &v117, /*out r15*/ &v118, /*out r13*/ &v124, /*out rdi*/ &v125, /*out r14*/ &v126, /*out rbp*/ &v121);
                        sub_140013be0(v121->f0x0_64, v124, v126, (int64_t)(int32_t)v125);
                    } while ((int32_t)((uint32_t)v125 << 1) < 32);
                    v121->f0x68_64 = v123;
                    do {
                        v127 = (void *)v121->f0x50_64;
                        v128 = v123 - 1;
                        v129 = (void *)v121->f0x0_64;
                        v130 = v23 + 48;
                        *(uint32_u *)v130 = v128;
                        *(uint32_u *)v114 = v117;
                        *(uint64_u *)v115 = v116;
                        sub_140010ac0(v129, v127, v126, v118, v116, (uint32_t)v117, v128, /*out r12*/ &v116, /*out rbx*/ &v117, /*out r15*/ &v118, /*out rsi*/ &v131, /*out r13*/ &v132, /*out r14*/ &v126, /*out rdi*/ &v133, /*out rbp*/ &v121);
                        sub_140013be0(v121->f0x0_64, v132, v126, v133);
                        if ((int32_t)v131 > 15) goto continue_b74;
                        do {
                            v134 = (void *)v121->f0x0_64;
                            *(uint32_u *)v114 = v117;
                            *(uint64_u *)v115 = v116;
                            sub_14000ca40(v134, v134, v134, v118, v116, (uint32_t)v117, /*out rsi*/ &v131, /*out r12*/ &v116, /*out rbx*/ &v117, /*out r15*/ &v118, /*out r13*/ &v132, /*out rdi*/ &v135, /*out r14*/ &v126, /*out rbp*/ &v121);
                            sub_140013be0(v121->f0x0_64, v132, v126, (int64_t)(int32_t)v135);
                        } while ((int32_t)((uint32_t)v135 << 1) < 32);
                    continue_b74:
                        v136 = (uint32_t)v131 + 2;
                        v121->f0x68_64 = v121->f0x68_64 + 2;
                        v123 = (uint32_t)v136;
                    } while (v136 < 8);
                    if (v136 > 15) {
                        v137 = (uint32_t)v136;
                    } else {
                        v121->f0x40_64 = v136 << 1;
                        v138 = (uint32_t)v136;
                        do {
                            v139 = (void *)v121->f0x50_64;
                            v140 = v138 - 1;
                            v141 = (void *)v121->f0x0_64;
                            *(uint32_u *)v130 = v140;
                            *(uint32_u *)v114 = v117;
                            *(uint64_u *)v115 = v116;
                            sub_140010ac0(v141, v139, v126, v118, v116, (uint32_t)v117, v140, /*out r12*/ &v142, /*out rbx*/ &v143, /*out r15*/ &v144, /*out r13*/ &v145, /*out r14*/ &v146, /*out rdi*/ &v147, /*out rbp*/ &v148);
                            sub_140013be0(*(uint64_u *)v148, v145, v146, v147);
                            v149 = *(ptr_u *)v148;
                            *(uint32_u *)v114 = v143;
                            *(uint64_u *)v115 = v142;
                            sub_14000ca40(v149, v149, v149, v144, v142, (uint32_t)v143, /*out r12*/ &v116, /*out rbx*/ &v117, /*out r15*/ &v118, /*out rsi*/ &v150, /*out r13*/ &v132, /*out r14*/ &v126, /*out rbp*/ &v121);
                            sub_140013be0(v121->f0x0_64, v132, v126, v121->f0x40_64);
                            v121->f0x40_64 = v121->f0x40_64 + 4;
                            v151 = (uint32_t)v150 + 2;
                            v138 = (uint32_t)v151;
                        } while (v151 < 16);
                        v137 = (uint32_t)v151;
                    }
                    if ((int32_t)v137 <= 31) {
                        v152 = v137 - 1;
                        do {
                            v153 = (void *)v121->f0x50_64;
                            v154 = (void *)v121->f0x0_64;
                            *(uint32_u *)v130 = v152;
                            *(uint32_u *)v114 = v117;
                            *(uint64_u *)v115 = v116;
                            sub_140010ac0(v154, v153, v126, v118, v116, (uint32_t)v117, v152, /*out r12*/ &v116, /*out rbx*/ &v117, /*out r15*/ &v118, /*out rdi*/ &v155, /*out r13*/ &v132, /*out r14*/ &v126, /*out rsi*/ &v156, /*out rbp*/ &v121);
                            sub_140013be0(v121->f0x0_64, v132, v126, v156);
                            v157 = (uint32_t)v155 + 2;
                            v152 = v157;
                        } while (v152 < 31);
                    }
                    v158 = v121->f0x4c_32;
                    v159 = (struct s_141270470_39 *)v121->f0x30_64;
                    v160 = (int32_t)(v158 - 1) % 5 + 1;
                    v161 = v158 - v160;
                    v162 = v161 % 64;
                    v163 = v161 / 64;
                    if (v163 < 0) {
                        v164 = 0;
                    } else {
                        v165 = v159->f0x8_32;
                        if (v163 >= v165) {
                            v164 = 0;
                        } else {
                            v166 = v159->f0x0_64 + ((int64_t)v163 << 3);
                            v164 = *(uint64_u *)v166;
                            if (v162 != 0) {
                                v164 = v164 >> ((uint8_t)v162 & 0x3f);
                                if (v163 + 1 < v165) {
                                    v164 = v164 | (*(uint64_u *)(v166 + 8) << ((uint8_t)(64 - v162) & 0x3f));
                                }
                            }
                            v159 = (struct s_141270470_39 *)v121->f0x30_64;
                        }
                    }
                    sub_140013c20(v121->f0x0_64, v132, v126, (int32_t)v164 & (int64_t)(int32_t)(((uint32_t)1 << ((uint8_t)v160 & 0x1f)) - 1));
                    if (v161 >= 1) {
                        if (((uint32_t)v117 & 7) == 0) {
                            v167 = (uint32_t)v161;
                            do {
                                v168 = sub_140013bb0(v159->f0x0_64, (uint32_t)v167 - 5);
                                v169 = v121->f0x0_64;
                                *(uint32_u *)v130 = v168;
                                *(uint32_u *)v114 = v117;
                                *(uint64_u *)v115 = v116;
                                sub_140011a40(v169, v169, v126, v118, v116, (uint32_t)v117, /*out r12*/ &v116, /*out r14*/ &v126, /*out rbx*/ &v117, /*out r15*/ &v118, /*out rbp*/ &v121, /*out rsi*/ &v159, /*out rdi*/ &v167);
                            } while ((int32_t)v167 > 0);
                        } else {
                            do {
                                v170 = (void *)v121->f0x0_64;
                                *(uint32_u *)v114 = v117;
                                *(uint64_u *)v115 = v116;
                                sub_14000ca40(v170, v170, v170, v118, v116, (uint32_t)v117, /*out r12*/ &v171, /*out rbx*/ &v172, /*out r15*/ &v173, /*out rbp*/ &v174);
                                v175 = *(ptr_u *)v174;
                                *(uint32_u *)v114 = v172;
                                *(uint64_u *)v115 = v171;
                                sub_14000ca40(v175, v175, v175, v173, v171, (uint32_t)v172, /*out r12*/ &v176, /*out rbx*/ &v177, /*out r15*/ &v178, /*out rbp*/ &v179);
                                v180 = *(ptr_u *)v179;
                                *(uint32_u *)v114 = v177;
                                *(uint64_u *)v115 = v176;
                                sub_14000ca40(v180, v180, v180, v178, v176, (uint32_t)v177, /*out r12*/ &v181, /*out rbx*/ &v182, /*out r15*/ &v183, /*out rbp*/ &v184);
                                v185 = *(ptr_u *)v184;
                                *(uint32_u *)v114 = v182;
                                *(uint64_u *)v115 = v181;
                                sub_14000ca40(v185, v185, v185, v183, v181, (uint32_t)v182, /*out r12*/ &v186, /*out rbx*/ &v187, /*out r15*/ &v188, /*out rbp*/ &v189);
                                v190 = *(ptr_u *)v189;
                                *(uint32_u *)v114 = v187;
                                *(uint64_u *)v115 = v186;
                                sub_14000ca40(v190, v190, v190, v188, v186, (uint32_t)v187, /*out r12*/ &v191, /*out r14*/ &v192, /*out rbx*/ &v193, /*out r15*/ &v194, /*out rbp*/ &v195, /*out rdi*/ &v196, /*out rsi*/ &v197);
                                v198 = sub_140013bb0(*(uint64_u *)v197, (uint32_t)v196 - 5);
                                v199 = *(ptr_u *)v195;
                                *(uint32_u *)v130 = v198;
                                *(uint32_u *)v114 = v193;
                                *(uint64_u *)v115 = v191;
                                sub_140010ac0(v199, v199, v192, v194, v191, (uint32_t)v193, (uint32_t)v198, /*out r12*/ &v116, /*out rbx*/ &v117, /*out r15*/ &v118, /*out rbp*/ &v121, /*out rdi*/ &v200);
                            } while ((int32_t)v200 > 0);
                        }
                    }
                    v201 = (void *)v121->f0x0_64;
                    *(uint32_u *)v114 = v117;
                    *(uint64_u *)v115 = v116;
                    v202 = sub_140012520(v201, v201, 0, v118, v116, (uint32_t)v117, /*out r14*/ &v6, /*out rbx*/ &v203, /*out rbp*/ &v5);
                    v204 = v5 + 40;
                    *(uint32_u *)v204 = v202;
                    *(uint32_u *)(v5 + 8) = v203;
                    sub_141214fd0(v5);
                    if ((uint32_t)v202 != 0) {
                        *(uint32_u *)v204 = sub_1412141c0(*(uint64_u *)(v5 + 112), v5) == 0 ? 0 : (uint32_t)v202;
                        v4 = *(ptr_u *)(v5 + 56);
                        v3 = *(ptr_u *)(v5 + 240);
                        goto L_b135;
                    }
                    v3 = *(ptr_u *)(v5 + 240);
                }
                v4 = *(ptr_u *)(v5 + 56);
                if ((uint32_t)sub_141267dc0(*(uint64_u *)(v5 + 112), v5, v4, v3) == 0) goto L_b135;
                *(uint32_u *)(v5 + 40) = 1;
                goto L_b135;
            L_b133:
                v3 = *(ptr_u *)(v5 + 240);
            }
        L_b135:
            if (*(uint64_u *)(v5 + 248) == 0) {
                sub_1412678e0(v4);
            }
        L_b137:
            if (v6 != 0) {
                sub_14000b700(v6, (int64_t)*(int32_u *)(v5 + 72));
                sub_1411e1720();
            }
            sub_14126efa0(v3);
            v205 = (struct s_141214b70_0 *)(uint64_t)*(uint32_u *)(v5 + 40);
        } else if ((uint32_t)sub_141213bb0(a4, 1) == 0) {
            v205 = (struct s_141214b70_0 *)sub_141214b70(a1, 1);
            v5 = (uint64_t)&local_c8;
        } else {
            sub_141214ca0(a1);
            v5 = (uint64_t)&local_c8;
            v205 = (struct s_141214b70_0 *)1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_exp.c", 612, "BN_mod_exp_mont_consttime");
        sub_1411f1b40(3, 102, 0) /* likely */;
        v5 = (uint64_t)&local_c8;
        v205 = NULL;
    }
    __security_check_cookie(*(uint64_u *)(v5 + 144) ^ v5) /* likely */;
    return (uint64_t)v205;
}
