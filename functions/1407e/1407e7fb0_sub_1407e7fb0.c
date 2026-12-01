/* sub_1407e7fb0 @ 0x1407e7fb0
 * 4306 bytes, 186 blocks, 1005 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e8037 sub_14077ed20
 *   0x1407e8077 sub_140324c10
 *   0x1407e8104 sub_1407eac80
 *   0x1407e8150 sub_1407a6370
 *   0x1407e81c8 atexit
 *   0x1407e81fb sub_140324c10
 *   0x1407e824d sub_1407e4bf0
 *   0x1407e82a8 (indirect)
 *   0x1407e8304 (indirect)
 *   0x1407e8337 atexit
 *   0x1407e836a sub_140324c10
 *   0x1407e8383 sub_1407cd9b0
 *   0x1407e83c6 (indirect)
 *   0x1407e83e3 (indirect)
 *   0x1407e842b sqrt (import)
 *   0x1407e84ac sub_1402d7bd0
 *   0x1407e84d2 sub_140324c10
 *   0x1407e856f sub_1407e4bf0
 *   0x1407e85ca (indirect)
 *   0x1407e861e (indirect)
 *   0x1407e8676 sub_1402d7bd0
 *   0x1407e869c sub_140324c10
 *   0x1407e873d (indirect)
 *   0x1407e8754 (indirect)
 *   0x1407e87f2 (indirect)
 *   0x1407e88ef sqrt (import)
 *   0x1407e8985 sqrt (import)
 *   0x1407e8a32 (indirect)
 *   0x1407e8a7a (indirect)
 *   0x1407e8abb atexit
 *   0x1407e8af0 sub_140324c10
 *   0x1407e8b3c sub_1402d7bd0
 *   0x1407e8b63 sub_140324c10
 *   0x1407e8baf sub_1402d7bd0
 *   0x1407e8bd9 sub_140324c10
 *   0x1407e8c2a sub_1402d7bd0
 *   0x1407e8c54 sub_140324c10
 *   0x1407e8cc7 sub_1402d7bd0
 *   0x1407e8cf1 sub_140324c10
 *   0x1407e8d48 sub_1407a6030
 *   0x1407e8d73 sub_1402d7bd0
 *   0x1407e8d91 sub_140324c10
 *   0x1407e8dd0 sub_1407d56b0
 *   0x1407e8e5a sub_1407a56a0
 *   0x1407e8e8c sub_1417096b8
 *   0x1407e8eaf (indirect)
 *   0x1407e8f0a sub_14079f8f0
 *   0x1407e8f48 sub_140324c10
 *   0x1407e8f5a (indirect)
 *   0x1407e8f93 atexit
 *   0x1407e8fc6 sub_140324c10
 *   0x1407e9005 sub_1407a6650
 * tail calls:
 *   sub_1407aa990
 * structure: 91 ifs, 0 switches, 9 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x141ca2768 g_141ca2768 addr|stored
 *   0x1424fe4a0 g_1424fe4a0 read|write 8
 *   0x1424fe4a8 g_1424fe4a8 read|write 4,8
 *   0x1424fe4ac g_1424fe4ac read|write 4
 *   0x1424fe4b0 g_1424fe4b0 read|write 4
 *   0x1424fe4b8 g_1424fe4b8 read|write|arg 8
 *   0x1424fe4c0 g_1424fe4c0 read|write 4,8
 *   0x1424fe4c4 g_1424fe4c4 read|write 4
 *   0x1424fe4c8 g_1424fe4c8 read|write|arg 8
 *   0x1424fe4d0 g_1424fe4d0 read|write 4,8
 *   0x1424fe4d4 g_1424fe4d4 read|write 4
 *   0x1424fe808 g_1424fe808 read|write|arg 8
 *   0x1424fe810 g_1424fe810 read|write 4,8
 *   0x1424fe814 g_1424fe814 read|write 4
 *   0x1424fe818 g_1424fe818 read|write 4
 * interface:
 *   signature: void sub_1407e7fb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407e7fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_1) == 172, "");

struct s_1407e7fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[132];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[480];
    uint64_t f0x2e0_64; /* struct s_1407eac80_0 * */
    uint8_t _pad_0x2e8[8];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_0) == 756, "");

struct s_1407eac80_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e7fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_32) == 6, "");

struct s_1407e7fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_33) == 104, "");

struct s_1407e7fb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407e7fb0_35 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_34) == 134, "");

struct s_1407e7fb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_35) == 248, "");

struct s_1407cd9b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407e7fb0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_36) == 12, "");

struct s_1407e7fb0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_37) == 12, "");

struct s_1407e7fb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_38) == 172, "");

struct s_1407e7fb0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407e7fb0_40 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_39) == 134, "");

struct s_1407e7fb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_40) == 248, "");

struct s_1407e7fb0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407e7fb0_42 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[86];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
    uint8_t _pad_0x86[90];
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_41) == 226, "");

struct s_1407e7fb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_42) == 248, "");

struct s_1407e7fb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_43) == 164, "");

struct s_1407e7fb0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_44) == 164, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e7fb0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_45) == 48, "");

struct s_1407e7fb0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1407e7fb0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_46) == 48, "");

struct s_1407e7fb0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e7fb0_47) == 16, "");

// 0x1407e7fb0 sub_1407e7fb0 (4306 bytes)
// likely: that there is no result (heuristic)
void sub_1407e7fb0(struct s_1407e7fb0_0 *a1, struct s_1407e7fb0_1 *a2)
{
    uint64_t v1, v3, v6, v8, v9, v13, v14, v16, v19, v21, v22, v23, v25, v28, v39, v41, v42, v44, v66,
        v75, v78, v93, v103, v140, v142, v147, v148, v149, v154, v160, v169, v176, v177, v184, v185, v186,
        v189, v190;
    int32_t v2, v7, v10, v24, v26, v27, v30, v40, v46, v58, v59, v60, v61, v63, v64, v65, v67, v70, v80,
        v81, v82, v84, v85, v94, v139, v150, v151, v152, v156, v157, v158, v165, v166, v167, v173, v174,
        v175, v178, v182, v183, v188, v191, v193;
    void *v4, *v5, *v12, *v17, *v20, *v47, *v62, *v83, *v153, *v155, *v159, *v161, *v168, *v170, *v172,
        *v181, *v192;
    uint128_t v11, v55, v56, v102, v118, v126;
    struct s_1407eac80_0 *v15;
    struct s_1407e7fb0_32 *v18;
    uint16_t v29, v43, v68;
    uint32_t v31, v33, v34, v36, v37, v71, v73, v74, v76, v77, v86, v104, v129, v130, v134, v135, v138,
        v146, v187;
    struct s_1407e7fb0_34 *v32;
    struct s_1407cd9b0_1 *v35;
    struct s_1407e7fb0_35 *v38;
    float v45, v50, v51, v52, v53, v54, v57, v87, v88, v89, v90, v91, v92, v96, v97, v98, v99, v100, v101,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v120, v121, v122,
        v123, v124, v125, v128, v133, v137, v143, v144, v145, v162, v163, v164;
    struct s_1407e7fb0_36 *v48;
    struct s_1407e7fb0_37 *v49;
    struct s_1407e7fb0_38 *v69;
    struct s_1407e7fb0_39 *v72;
    struct s_1407e7fb0_40 *v79;
    struct s_1407e7fb0_41 *v95;
    double v119, v127;
    struct s_1407e7fb0_43 *v131;
    struct s_1407e7fb0_42 *v132;
    struct s_1407e7fb0_44 *v136;
    int64_t v141;
    struct s_1407e7fb0_45 *v171;
    struct s_1407e7fb0_46 *v179;
    struct s_1407e7fb0_47 *v180;
    uint64_t local_248;
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[16];
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_168;
    uint8_t local_158[16];
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[12];
    uint8_t local_fc[20];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if ((int32_t)a1->f0xf8_32 >= 1) {
        sub_14077ed20((void *)a1 + 192);
        if ((int32_t)a1->f0x68_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = a1->f0x60_64 + v1;
                *(uint32_u *)(v3 + 24) = 0;
                v4 = (void *)(v3 + 28);
                if (*(uint32_u *)v4 == 0) goto continue_b6;
                *(uint32_u *)v4 = 0;
                v5 = (void *)(v3 + 16);
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    *(uint64_u *)v5 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            continue_b6:
                v7 = v2 + 1;
                v1 = v1 + 56;
                v2 = v7;
            } while (v2 < (int32_t)a1->f0x68_32);
            a2 = (struct s_1407e7fb0_1 *)shadow_1;
        }
        shadow_3 = 0;
        if ((int32_t)a1->f0xf8_32 >= 1) {
            local_1a0 = 0;
            local_1e0 = 0;
            local_1e4 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            do {
                v12 = (void *)a1->f0xf0_64;
                local_178 = (uint64_t)v12;
                v13 = v8 * 176;
                v14 = v13 + (uint64_t)v12 + 120;
                if (*(uint64_u *)v14 != 0) {
                    v15 = (struct s_1407eac80_0 *)a1->f0x2e0_64;
                    if (v15 != NULL) {
                        *(uint128_u *)local_158 = *(uint128_u *)v14;
                        sub_1407eac80(v15, local_158);
                        *(uint64_u *)local_138 = 0;
                        *(uint32_u *)&local_138[8] = 0xffffffff;
                        *(uint128_u *)v14 = *(uint128_u *)local_138;
                        v10 = shadow_3;
                    }
                }
                v16 = v9 + (uint64_t)v12;
                v17 = (void *)(v16 + 40);
                if (*(uint32_u *)v17 != 0) {
                    v18 = *(ptr_u *)(v16 + 16);
                    v19 = v18->f0x2_16;
                    local_168 = v19;
                    v20 = *(ptr_u *)(*(uint64_u *)v16 + 96);
                    v21 = v19 * 56 + (uint64_t)v20;
                    *(uint64_u *)local_1b8 = *(uint64_u *)v21;
                    local_1b0 = *(uint32_u *)(v21 + 8);
                    v22 = v18->f0x4_16;
                    *(uint64_u *)local_158 = v22;
                    v23 = v22 * 56 + (uint64_t)v20;
                    *(uint64_u *)local_1d8 = *(uint64_u *)v23;
                    local_1d0 = *(uint32_u *)(v23 + 8);
                    if (((uint8_t)*(uint32_u *)&g_1424fe4b0 & 1) == 0) {
                        *(uint32_u *)&g_1424fe4b0 = *(uint32_u *)&g_1424fe4b0 | 1;
                        *(uint64_u *)&g_1424fe4a0 = 0;
                        *(uint64_u *)&g_1424fe4a8 = 0;
                        atexit(sub_141a10500);
                    }
                    v24 = *(uint32_u *)&g_1424fe4ac;
                    *(uint32_u *)&g_1424fe4a8 = 0;
                    if (v24 <= -1 && v24 != 0) {
                        *(uint32_u *)&g_1424fe4ac = 0;
                        v25 = *(uint64_u *)&g_1424fe4a0;
                        if (v25 != 0) {
                            *(uint64_u *)&g_1424fe4a0 = sub_140324c10(v25, 0, 8) /* likely */;
                        }
                    }
                    local_1e8 = 0;
                    v26 = *(uint32_u *)v17;
                    if (v26 < 1) {
                        v27 = v26;
                    } else {
                        local_1a8 = 0;
                        v28 = 0;
                        do {
                            v29 = *(uint16_u *)(v28 + *(uint64_u *)(v12 + v9 + 32));
                            *(uint16_u *)shadow_2 = v29;
                            v30 = a2->f0xa8_32;
                            v31 = a2->f0x80_32;
                            if (v30 < 1) {
                                v32 = (struct s_1407e7fb0_34 *)(*(uint32_u *)(a2->f0x78_64 + ((uint64_t)v29 << 4)) + a2->f0x88_64);
                            } else if ((uint32_t)v30 == v31 || v31 == 0) {
                                v32 = *(ptr_u *)(a2->f0xa0_64 + ((uint64_t)v29 << 3));
                            } else {
                                sub_1407e4bf0(a2);
                                v32 = (struct s_1407e7fb0_34 *)(*(uint32_u *)(a2->f0x78_64 + ((uint64_t)v29 << 4)) + a2->f0x88_64);
                            }
                            v33 = v32->f0x10_32;
                            v34 = v33 & 8;
                            if (((uint8_t)v33 & 4) != 0) {
                                if (v34 == 0) {
                                    v35 = NULL;
                                } else {
                                    v35 = (struct s_1407cd9b0_1 *)VCALL(v32, 12)(v32) /* likely */;
                                }
                            } else if (v34 != 0) {
                                v35 = (struct s_1407cd9b0_1 *)VCALL(v32, 12)(v32) /* likely */;
                            } else {
                                v35 = (struct s_1407cd9b0_1 *)((uint64_t)v32->f0x82_16 * 176 + *(uint64_u *)(v32->f0x8_64 + 240));
                            }
                            local_1c8 = (uint64_t)v35;
                            v36 = v32->f0x10_32;
                            v37 = v36 & 8;
                            if (((uint8_t)v36 & 4) != 0) {
                                if (v37 == 0) {
                                    local_1c0 = 0;
                                    goto L_b42;
                                }
                            } else if (v37 == 0) {
                                v38 = (struct s_1407e7fb0_35 *)v32->f0x8_64;
                                v39 = (uint64_t)v32->f0x84_16 * 176 + v38->f0xf0_64;
                                local_1c0 = v39;
                                if (*(uint64_u *)v39 != 0) goto L_b42;
                                *(ptr_u *)v39 = v38;
                                *(uint16_u *)(v39 + 8) = v32->f0x84_16;
                                goto L_b42;
                            }
                            local_1c0 = VCALL(v32, 13)(v32) /* likely */;
                        L_b42:
                            if (((uint8_t)*(uint32_u *)&g_1424fe4b0 & 2) == 0) {
                                *(uint32_u *)&g_1424fe4b0 = *(uint32_u *)&g_1424fe4b0 | 2;
                                *(uint64_u *)&g_1424fe4b8 = 0;
                                *(uint64_u *)&g_1424fe4c0 = 0;
                                atexit(sub_141a104a0);
                            }
                            v40 = *(uint32_u *)&g_1424fe4c4;
                            *(uint32_u *)&g_1424fe4c0 = 0;
                            if (v40 <= -1 && v40 != 0) {
                                *(uint32_u *)&g_1424fe4c4 = 0;
                                v41 = *(uint64_u *)&g_1424fe4b8;
                                if (v41 != 0) {
                                    *(uint64_u *)&g_1424fe4b8 = sub_140324c10(v41, 0, 8) /* likely */;
                                }
                            }
                            sub_1407cd9b0(v32, v35, &g_1424fe4b8);
                            if (*(int32_u *)&g_1424fe4c0 < 1) {
                                v42 = 0;
                                v43 = v29;
                            } else {
                                v44 = 0;
                                v45 = as_f32((uint32_t)v11);
                                v46 = 0;
                                v42 = 0;
                                do {
                                    v47 = *(ptr_u *)(*(uint64_u *)&g_1424fe4b8 + (v44 << 3));
                                    if (v47 == NULL) goto continue_b55;
                                    v48 = (struct s_1407e7fb0_36 *)VCALL(v47, 11)(v47, local_108, 0, 0) /* likely */;
                                    v49 = (struct s_1407e7fb0_37 *)VCALL(v47, 11)(v47, local_fc, 1, 0) /* likely */;
                                    v50 = v48->f0x8_f32 - v49->f0x8_f32;
                                    v51 = v48->f0x4_f32 - v49->f0x4_f32;
                                    v52 = v48->f0x0_f32 - v49->f0x0_f32;
                                    v53 = v50 * v50;
                                    v54 = v52 * v52 + v51 * v51 + v53;
                                    v55 = v_fconvert32to64x2((uint64_t)as_u32(v54));
                                    if (0.0 > as_f64((uint64_t)v55)) {
                                        v56 = sqrt(v55, v54, v53) /* likely */;
                                    } else {
                                        v56 = v_fsqrt64x2(v55);
                                    }
                                    v57 = (float)as_f64((uint64_t)v56);
                                    if (v57 > v45) {
                                        v45 = v57;
                                        v42 = v44;
                                    }
                                continue_b55:
                                    v58 = v46 + 1;
                                    v44 = v44 + 1;
                                    v46 = v58;
                                } while (v46 < *(int32_u *)&g_1424fe4c0);
                                v35 = (struct s_1407cd9b0_1 *)local_1c8;
                                v43 = *(uint16_u *)shadow_2;
                            }
                            if ((uint64_t)v32 != *(uint64_u *)(*(uint64_u *)&g_1424fe4b8 + (v42 << 3)) || v35 == NULL || local_1c0 == 0) goto continue_b66;
                            *(uint16_u *)local_128 = v43;
                            *(ptr_u *)&local_128[8] = v32;
                            v59 = *(uint32_u *)&g_1424fe4a8;
                            v60 = v59 + 1;
                            *(uint32_u *)&g_1424fe4a8 = v60;
                            v61 = *(uint32_u *)&g_1424fe4ac;
                            if (v60 <= v61) {
                                v62 = *(ptr_u *)&g_1424fe4a0;
                            } else {
                                v63 = (uint32_t)sub_1402d7bd0((uint32_t)v60, (uint32_t)v61, 16);
                                *(uint32_u *)&g_1424fe4ac = v63;
                                v62 = *(ptr_u *)&g_1424fe4a0;
                                if (v62 != NULL || v63 >= 1) {
                                    v62 = (void *)sub_140324c10(v62, (uint32_t)(v63 << 4), 8) /* likely */;
                                    *(ptr_u *)&g_1424fe4a0 = v62;
                                }
                            }
                            *(uint128_u *)(v62 + ((int64_t)v59 << 4)) = *(uint128_u *)local_128;
                        continue_b66:
                            v64 = local_1e8 + 1;
                            local_1e8 = v64;
                            v28 = local_1a8 + 2;
                            local_1a8 = v28;
                            v12 = (void *)local_178;
                            v9 = local_1e0;
                            v65 = *(uint32_u *)(v12 + v9 + 40);
                            a2 = (struct s_1407e7fb0_1 *)shadow_1;
                        } while (v64 < v65);
                        v27 = v65;
                    }
                    if (*(uint32_u *)&g_1424fe4a8 == 0 && v27 >= 1) {
                        v66 = 0;
                        v67 = 0;
                        do {
                            v68 = *(uint16_u *)(v66 + *(uint64_u *)(v12 + v9 + 32));
                            v69 = (struct s_1407e7fb0_38 *)shadow_1;
                            v70 = v69->f0xa8_32;
                            v71 = v69->f0x80_32;
                            if (v70 < 1) {
                                v72 = (struct s_1407e7fb0_39 *)(*(uint32_u *)(v69->f0x78_64 + ((uint64_t)v68 << 4)) + v69->f0x88_64);
                            } else if ((uint32_t)v70 == v71 || v71 == 0) {
                                v72 = *(ptr_u *)(v69->f0xa0_64 + ((uint64_t)v68 << 3));
                            } else {
                                sub_1407e4bf0(v69);
                                v72 = (struct s_1407e7fb0_39 *)(*(uint32_u *)(v69->f0x78_64 + ((uint64_t)v68 << 4)) + v69->f0x88_64);
                            }
                            v73 = v72->f0x10_32;
                            v74 = v73 & 8;
                            if (((uint8_t)v73 & 4) != 0) {
                                if (v74 == 0) {
                                    v75 = 0;
                                } else {
                                    v75 = VCALL(v72, 12)(v72) /* likely */;
                                }
                            } else if (v74 != 0) {
                                v75 = VCALL(v72, 12)(v72) /* likely */;
                            } else {
                                v75 = (uint64_t)v72->f0x82_16 * 176 + *(uint64_u *)(v72->f0x8_64 + 240);
                            }
                            v76 = v72->f0x10_32;
                            v77 = v76 & 8;
                            if (((uint8_t)v76 & 4) != 0) {
                                if (v77 == 0) {
                                    v78 = 0;
                                } else {
                                    v78 = VCALL(v72, 13)(v72) /* likely */;
                                }
                            } else if (v77 != 0) {
                                v78 = VCALL(v72, 13)(v72) /* likely */;
                            } else {
                                v79 = (struct s_1407e7fb0_40 *)v72->f0x8_64;
                                v78 = (uint64_t)v72->f0x84_16 * 176 + v79->f0xf0_64;
                                if (*(uint64_u *)v78 == 0) {
                                    *(ptr_u *)v78 = v79;
                                    *(uint16_u *)(v78 + 8) = v72->f0x84_16;
                                }
                            }
                            if (v75 == 0 || v78 == 0) goto continue_1407e8633;
                            *(uint16_u *)local_118 = v68;
                            *(ptr_u *)&local_118[8] = v72;
                            v80 = *(uint32_u *)&g_1424fe4a8;
                            v81 = v80 + 1;
                            *(uint32_u *)&g_1424fe4a8 = v81;
                            v82 = *(uint32_u *)&g_1424fe4ac;
                            if (v81 <= v82) {
                                v83 = *(ptr_u *)&g_1424fe4a0;
                            } else {
                                v84 = (uint32_t)sub_1402d7bd0((uint32_t)v81, (uint32_t)v82, 16);
                                *(uint32_u *)&g_1424fe4ac = v84;
                                v83 = *(ptr_u *)&g_1424fe4a0;
                                if (v83 != NULL || v84 >= 1) {
                                    v83 = (void *)sub_140324c10(v83, (uint32_t)(v84 << 4), 8) /* likely */;
                                    *(ptr_u *)&g_1424fe4a0 = v83;
                                }
                            }
                            *(uint128_u *)(v83 + ((int64_t)v80 << 4)) = *(uint128_u *)local_118;
                            goto L_b99;
                        continue_1407e8633:
                            v85 = v67 + 1;
                            v9 = local_1e0;
                            v66 = v66 + 2;
                            v67 = v85;
                        } while (v67 < *(int32_u *)(v12 + v9 + 40));
                    }
                L_b99:
                    local_198 = (uint64_t)&g_141ca2768;
                    *(uint128_u *)local_190 = 0;
                    local_180 = 0;
                    if (*(int32_u *)&g_1424fe4a8 < 1) {
                        v86 = v11;
                        a2 = (struct s_1407e7fb0_1 *)shadow_1;
                    } else {
                        v87 = as_f32(local_1b0);
                        v88 = *(float_u *)&local_1b8[4];
                        *(float_u *)shadow_2 = v88;
                        v89 = *(float_u *)local_1b8;
                        local_1e8 = as_u32(v89);
                        v90 = as_f32(local_1d0);
                        v91 = *(float_u *)&local_1d8[4];
                        v92 = *(float_u *)local_1d8;
                        v93 = 0;
                        v94 = 0;
                        do {
                            v95 = *(ptr_u *)(v93 + *(uint64_u *)&g_1424fe4a0 + 8);
                            VCALL(v95, 11)(v95, local_1f8, 0, 0) /* likely */;
                            VCALL(v95, 11)(v95, local_208, 1, 0) /* likely */;
                            v96 = *(float_u *)&local_208[4];
                            v97 = *(float_u *)local_208;
                            v98 = (v97 - *(float_u *)local_1f8) * (v89 - v92);
                            v99 = as_f32(local_200);
                            v100 = (v99 - as_f32(local_1f0)) * (v87 - v90);
                            v101 = (v96 - *(float_u *)&local_1f8[4]) * (v88 - v91) + v98 + v100;
                            if (!(as_f32((uint32_t)v11) > v101)) {
                                v102 = (uint128_t)as_u32(v98);
                            } else {
                                v103 = *(uint64_u *)local_1f8;
                                v104 = local_1f0;
                                *(float_u *)local_1f8 = v97;
                                *(float_u *)&local_1f8[4] = v96;
                                local_1f0 = as_u32(v99);
                                *(uint32_u *)local_208 = v103;
                                local_178 = v103;
                                *(uint32_u *)&local_208[4] = (uint32_t)(v103 >> 32);
                                local_200 = v104;
                                v102 = v103;
                            }
                            if ((uint8_t)VCALL(v95, 22)(v95, v102, v100, v101) /* likely */ != 4) {
                                v105 = as_f32(local_1f0);
                                v106 = v105 - as_f32(local_200);
                                v107 = *(float_u *)&local_1f8[4];
                                v108 = v107 - *(float_u *)&local_208[4];
                                v109 = *(float_u *)local_1f8;
                                v110 = v109 - *(float_u *)local_208;
                                v111 = v110 * v110 + v108 * v108 + v106 * v106;
                                if (f32_unordered(v111, 1.0f) || f32_lessgreater(v111, 1.0f)) {
                                    if (!(1e-8f > v111)) {
                                        v112 = 1.0f / f32_sqrt(v111);
                                        v110 = v112 * v110;
                                        v108 = v112 * v108;
                                        v106 = v112 * v106;
                                    } else {
                                        v110 = as_f32(local_1e4);
                                        v108 = v110;
                                        v106 = v110;
                                    }
                                }
                                v113 = v105 - v90;
                                v114 = v107 - v91;
                                v115 = v109 - v92;
                                v116 = v113 * v113;
                                v117 = v115 * v115 + v114 * v114 + v116;
                                v118 = v_fconvert32to64x2((uint64_t)as_u32(v117));
                                if (0.0 > as_f64((uint64_t)v118)) {
                                    v119 = as_f64((uint64_t)sqrt(v118, v117, v116) /* likely */);
                                } else {
                                    v119 = as_f64((uint64_t)v_fsqrt64x2(v118));
                                }
                                v120 = f32_min_x86(v95->f0x28_f32, (float)v119);
                                *(float_u *)local_1f8 = v109 + v120 * v110;
                                *(float_u *)&local_1f8[4] = v107 + v120 * v108;
                                local_1f0 = as_u32(v105 + v120 * v106);
                                v121 = as_f32(local_200) - v87;
                                v122 = *(float_u *)&local_208[4] - *(float_u *)shadow_2;
                                v123 = *(float_u *)local_208 - as_f32(local_1e8);
                                v124 = v121 * v121;
                                v125 = v123 * v123 + v122 * v122 + v124;
                                v126 = v_fconvert32to64x2((uint64_t)as_u32(v125));
                                if (0.0 > as_f64((uint64_t)v126)) {
                                    v127 = as_f64((uint64_t)sqrt(v126, v125, v126, v124) /* likely */);
                                } else {
                                    v127 = as_f64((uint64_t)v_fsqrt64x2(v126));
                                }
                                v128 = f32_min_x86(v95->f0x28_f32, (float)v127);
                                *(float_u *)local_208 = *(float_u *)local_208 - v128 * v110;
                                *(float_u *)&local_208[4] = *(float_u *)&local_208[4] - v128 * v108;
                                local_200 = as_u32(as_f32(local_200) - v128 * v106);
                                v11 = local_1e4;
                            }
                            v129 = v95->f0x10_32;
                            v130 = v129 & 8;
                            if (((uint8_t)v129 & 4) != 0) {
                                if (v130 == 0) {
                                    v131 = NULL;
                                } else {
                                    v131 = (struct s_1407e7fb0_43 *)VCALL(v95, 13)(v95) /* likely */;
                                }
                            } else if (v130 != 0) {
                                v131 = (struct s_1407e7fb0_43 *)VCALL(v95, 13)(v95) /* likely */;
                            } else {
                                v132 = (struct s_1407e7fb0_42 *)v95->f0x8_64;
                                v131 = (struct s_1407e7fb0_43 *)((uint64_t)v95->f0x84_16 * 176 + v132->f0xf0_64);
                                if (*(uint64_u *)v131 == 0) {
                                    *(ptr_u *)v131 = v132;
                                    *(uint16_u *)((void *)v131 + 8) = v95->f0x84_16;
                                }
                            }
                            v133 = v131->f0xa0_f32;
                            v134 = v95->f0x10_32;
                            v135 = v134 & 8;
                            if (((uint8_t)v134 & 4) != 0) {
                                if (v135 == 0) {
                                    v136 = NULL;
                                } else {
                                    v136 = (struct s_1407e7fb0_44 *)VCALL(v95, 12)(v95, v131) /* likely */;
                                }
                            } else if (v135 != 0) {
                                v136 = (struct s_1407e7fb0_44 *)VCALL(v95, 12)(v95, v131) /* likely */;
                            } else {
                                v136 = (struct s_1407e7fb0_44 *)((uint64_t)v95->f0x82_16 * 176 + *(uint64_u *)(v95->f0x8_64 + 240));
                            }
                            v137 = f32_max_x86(v136->f0xa0_f32, v133);
                            v138 = *(uint32_u *)&g_1424fe4b0;
                            if (((uint8_t)v138 & 4) == 0) {
                                *(uint32_u *)&g_1424fe4b0 = v138 | 4;
                                *(uint64_u *)&g_1424fe4c8 = 0;
                                *(uint64_u *)&g_1424fe4d0 = 0;
                                atexit(sub_141a10740);
                            }
                            v139 = *(uint32_u *)&g_1424fe4d4;
                            if (v139 > -1) {
                                v140 = 0;
                                v141 = (uint32_t)v139;
                            } else {
                                *(uint32_u *)&g_1424fe4d0 = 0;
                                if (v139 == 0) {
                                    v140 = 0;
                                    v141 = (uint32_t)v139;
                                } else {
                                    *(uint32_u *)&g_1424fe4d4 = 0;
                                    v142 = *(uint64_u *)&g_1424fe4c8;
                                    if (v142 == 0) {
                                        v140 = 0;
                                        v141 = 0;
                                    } else {
                                        *(uint64_u *)&g_1424fe4c8 = sub_140324c10(v142, 0, 8) /* likely */;
                                        v140 = *(uint32_u *)&g_1424fe4d0;
                                        v141 = *(uint32_u *)&g_1424fe4d4;
                                    }
                                }
                            }
                            v143 = v137 + as_f32(local_200);
                            v144 = *(float_u *)&local_208[4] + as_f32((uint32_t)v11);
                            v145 = *(float_u *)local_208 + as_f32((uint32_t)v11);
                            v146 = v140 + 1;
                            *(uint32_u *)&g_1424fe4d0 = v146;
                            if ((int32_t)v146 > (int32_t)v141) {
                                v147 = sub_1402d7bd0(v146, v141, 12);
                                *(uint32_u *)&g_1424fe4d4 = v147;
                                v148 = *(uint64_u *)&g_1424fe4c8;
                                if (v148 != 0 || (int32_t)v147 >= 1) {
                                    *(uint64_u *)&g_1424fe4c8 = sub_140324c10(v148, (uint32_t)(v147 * 3) << 2, 8) /* likely */;
                                }
                            }
                            v149 = *(uint64_u *)&g_1424fe4c8 + (int64_t)(int32_t)v140 * 12;
                            *(float_u *)v149 = v145;
                            *(float_u *)(v149 + 4) = v144;
                            *(float_u *)(v149 + 8) = v143;
                            v150 = *(uint32_u *)&g_1424fe4d0;
                            v151 = v150 + 1;
                            *(uint32_u *)&g_1424fe4d0 = v151;
                            v152 = *(uint32_u *)&g_1424fe4d4;
                            if (v151 <= v152) {
                                v153 = *(ptr_u *)&g_1424fe4c8;
                            } else {
                                v154 = sub_1402d7bd0((uint32_t)v151, (uint32_t)v152, 12);
                                *(uint32_u *)&g_1424fe4d4 = v154;
                                v153 = *(ptr_u *)&g_1424fe4c8;
                                if (v153 != NULL || (int32_t)v154 >= 1) {
                                    v153 = (void *)sub_140324c10(v153, (uint32_t)(v154 * 3) << 2, 8) /* likely */;
                                    *(ptr_u *)&g_1424fe4c8 = v153;
                                }
                            }
                            v155 = v153 + (int64_t)v150 * 12;
                            *(uint64_u *)v155 = *(uint64_u *)local_208;
                            *(uint32_u *)(v155 + 8) = local_200;
                            v156 = *(uint32_u *)&g_1424fe4d0;
                            v157 = v156 + 1;
                            *(uint32_u *)&g_1424fe4d0 = v157;
                            v158 = *(uint32_u *)&g_1424fe4d4;
                            if (v157 <= v158) {
                                v159 = *(ptr_u *)&g_1424fe4c8;
                            } else {
                                v160 = sub_1402d7bd0((uint32_t)v157, (uint32_t)v158, 12);
                                *(uint32_u *)&g_1424fe4d4 = v160;
                                v159 = *(ptr_u *)&g_1424fe4c8;
                                if (v159 != NULL || (int32_t)v160 >= 1) {
                                    v159 = (void *)sub_140324c10(v159, (uint32_t)(v160 * 3) << 2, 8) /* likely */;
                                    *(ptr_u *)&g_1424fe4c8 = v159;
                                }
                            }
                            v161 = v159 + (int64_t)v156 * 12;
                            *(uint64_u *)v161 = *(uint64_u *)local_1f8;
                            *(uint32_u *)(v161 + 8) = local_1f0;
                            v162 = as_f32(local_1f0) + v137;
                            v163 = *(float_u *)&local_1f8[4] + as_f32((uint32_t)v11);
                            v164 = *(float_u *)local_1f8 + as_f32((uint32_t)v11);
                            v165 = *(uint32_u *)&g_1424fe4d0;
                            v166 = v165 + 1;
                            *(uint32_u *)&g_1424fe4d0 = v166;
                            v167 = *(uint32_u *)&g_1424fe4d4;
                            if (v166 <= v167) {
                                v168 = *(ptr_u *)&g_1424fe4c8;
                            } else {
                                v169 = sub_1402d7bd0((uint32_t)v166, (uint32_t)v167, 12);
                                *(uint32_u *)&g_1424fe4d4 = v169;
                                v168 = *(ptr_u *)&g_1424fe4c8;
                                if (v168 != NULL || (int32_t)v169 >= 1) {
                                    v168 = (void *)sub_140324c10(v168, (uint32_t)(v169 * 3) << 2, 8) /* likely */;
                                    *(ptr_u *)&g_1424fe4c8 = v168;
                                }
                            }
                            v170 = v168 + (int64_t)v165 * 12;
                            *(float_u *)v170 = v164;
                            *(float_u *)(v170 + 4) = v163;
                            *(float_u *)(v170 + 8) = v162;
                            v171 = (struct s_1407e7fb0_45 *)sub_1407a6030(shadow_0, &g_1424fe4c8, 200.0f, 0, 0xbf800000, 0xbf800000);
                            if (v171 == NULL) goto continue_1407e8db2;
                            v172 = *(ptr_u *)&g_1424fe4a0;
                            v173 = v171->f0x28_32;
                            v174 = v173 + 1;
                            v171->f0x28_32 = v174;
                            v175 = v171->f0x2c_32;
                            if (v174 > v175) {
                                v176 = sub_1402d7bd0((uint32_t)v174, (uint32_t)v175, 2);
                                v171->f0x2c_32 = v176;
                                v177 = v171->f0x20_64;
                                if (v177 != 0 || (int32_t)v176 >= 1) {
                                    v171->f0x20_64 = sub_140324c10(v177, (uint32_t)(v176 << 1), 8) /* likely */;
                                }
                            }
                            *(uint16_u *)(v171->f0x20_64 + ((int64_t)v173 << 1)) = *(uint16_u *)(v172 + v93);
                            v95->f0xe0_16 = v171->f0x8_16;
                        continue_1407e8db2:
                            a2 = (struct s_1407e7fb0_1 *)shadow_1;
                            local_248 = (uint64_t)a2;
                            sub_1407d56b0(local_1f8, local_208, local_1d8, &local_198);
                            v178 = v94 + 1;
                            v93 = v93 + 16;
                            v88 = *(float_u *)shadow_2;
                            v89 = as_f32(local_1e8);
                            v94 = v178;
                        } while (v94 < *(int32_u *)&g_1424fe4a8);
                        v86 = as_u32(v137);
                    }
                    local_148 = v_shuffle32x4(v11, v11, 0, 4, 1, 5);
                    local_140 = v86;
                    a1 = (struct s_1407e7fb0_0 *)shadow_0;
                    sub_1407a56a0(a2, a1, local_1d8, local_1b8, (uint16_t)*(uint64_u *)local_158, (uint16_t)local_168, &local_198, &local_148, 0, 0, 0);
                    local_198 = (uint64_t)&g_141ca2768;
                    v179 = *(ptr_u *)local_190;
                    if (v179 == NULL) {
                        v180 = (struct s_1407e7fb0_47 *)&g_141ca2768;
                    } else {
                        do {
                            v179 = (struct s_1407e7fb0_46 *)v179->f0x28_64;
                            sub_14038f780();
                            *(ptr_u *)local_190 = v179;
                        } while (v179 != NULL);
                        v180 = (struct s_1407e7fb0_47 *)local_198;
                    }
                    *(uint64_u *)&local_190[8] = 0;
                    *(uint64_u *)local_190 = 0;
                    ((fn_t)v180->f0x8_64)(&local_198, 0, v180) /* likely */;
                    v9 = local_1e0;
                } else {
                    v181 = (void *)a1->f0xf0_64;
                    sub_1407a6370(a1, v181 + ((int64_t)v10 * 176 + 16), *(uint32_u *)(v181 + v13 + 160));
                }
                v182 = shadow_3 + 1;
                shadow_3 = v182;
                v8 = local_1a0 + 1;
                local_1a0 = v8;
                v9 = v9 + 176;
                local_1e0 = v9;
                v10 = v182;
            } while (v10 < (int32_t)a1->f0xf8_32);
        }
    }
    v183 = a1->f0xf8_32;
    if (v183 >= 1) {
        v184 = 0;
        v185 = (uint32_t)v183;
        do {
            sub_14079f8f0(a1->f0xf0_64 + v184);
            v184 = v184 + 176;
            v185 = v185 - 1;
        } while (v185 != 0);
    }
    a1->f0xf8_32 = 0;
    if (a1->f0xfc_32 != 0) {
        a1->f0xfc_32 = 0;
        v186 = a1->f0xf0_64;
        if (v186 != 0) {
            a1->f0xf0_64 = sub_140324c10(v186, 0, 8) /* likely */;
        }
    }
    VCALL(a1, 78)(a1) /* likely */;
    a1->f0x2f0_32 = 1;
    v187 = *(uint32_u *)&g_1424fe818;
    if (((uint8_t)v187 & 1) == 0) {
        *(uint32_u *)&g_1424fe818 = v187 | 1;
        *(uint64_u *)&g_1424fe808 = 0;
        *(uint64_u *)&g_1424fe810 = 0;
        atexit(sub_141a10680);
    }
    v188 = *(uint32_u *)&g_1424fe814;
    *(uint32_u *)&g_1424fe810 = 0;
    if (v188 <= -1 && v188 != 0) {
        *(uint32_u *)&g_1424fe814 = 0;
        v189 = *(uint64_u *)&g_1424fe808;
        if (v189 != 0) {
            *(uint64_u *)&g_1424fe808 = sub_140324c10(v189, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0xf8_32 >= 1) {
        v190 = 0;
        v191 = 0;
        do {
            v192 = (void *)(a1->f0xf0_64 + v190);
            if ((int32_t)(*(uint32_u *)(v192 + 24) + *(uint32_u *)&g_1424fe810) > 65534) break;
            sub_1407a6650(v192, (uint16_t)v191, &g_1424fe808);
            v193 = v191 + 1;
            v190 = v190 + 176;
            v191 = v193;
        } while (v191 < (int32_t)a1->f0xf8_32);
    }
    sub_1407aa990((void *)a1 + 768, &g_1424fe808); return;
}
