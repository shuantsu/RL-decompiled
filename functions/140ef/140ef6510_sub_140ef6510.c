/* sub_140ef6510 @ 0x140ef6510
 * 4063 bytes, 175 blocks, 1125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef6550 sub_140f4c950
 *   0x140ef655a sub_1403378d0
 *   0x140ef658b sub_1402d2a20
 *   0x140ef65bf sub_1402d2a20
 *   0x140ef65fa sub_140f3bb40
 *   0x140ef660b sub_140edd740
 *   0x140ef6632 sub_140f3bb40
 *   0x140ef6640 sub_140edd740
 *   0x140ef6666 sub_140f06e90
 *   0x140ef66aa sub_1404ab640
 *   0x140ef66df sub_140f4c950
 *   0x140ef66e9 sub_1403378d0
 *   0x140ef66f8 sub_140f13980
 *   0x140ef670b sub_140f06e90
 *   0x140ef674f sub_1404ab640
 *   0x140ef677b sub_1402d2a20
 *   0x140ef67a7 sub_140f3bb40
 *   0x140ef67b5 sub_140edd740
 *   0x140ef6906 sub_1402d7bd0
 *   0x140ef6926 sub_140324c10
 *   0x140ef6938 sub_1402d58b0
 *   0x140ef6b67 sub_140324c10
 *   0x140ef6b9c sub_140324c10
 *   0x140ef6c10 sub_140324c10
 *   0x140ef6c34 sub_140396550
 *   0x140ef6c6b sub_140396550
 *   0x140ef6cba sub_1402d86e0
 *   0x140ef6e6c sub_140324c10
 *   0x140ef708f (indirect)
 *   0x140ef70b3 sub_1402d7bd0
 *   0x140ef70d7 sub_140324c10
 *   0x140ef70f7 sub_1402d86e0
 *   0x140ef712f sub_140324c10
 *   0x140ef7146 memcpy (import)
 *   0x140ef716c sub_1403a9c70
 *   0x140ef717f (indirect)
 *   0x140ef7195 sub_140324820
 *   0x140ef724f memmove (import)
 *   0x140ef73e0 (indirect)
 *   0x140ef73ff sub_1402d7bd0
 *   0x140ef7421 sub_140324c10
 *   0x140ef743d sub_1402d86e0
 *   0x140ef744f sub_140324820
 *   0x140ef7463 sub_140324820
 *   0x140ef7470 sub_1402d3ad0
 *   0x140ef7482 sub_140324820
 *   0x140ef748f sub_1402d3ad0
 *   0x140ef74a7 sub_140324820
 *   0x140ef74ba sub_1402d3ad0
 *   0x140ef74c9 __security_check_cookie
 * structure: 86 ifs, 0 switches, 14 loops, 12 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142515660 g_142515660 read|write 8
 *   0x142517080 g_142517080 read 8
 * interface:
 *   signature: void sub_140ef6510(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef6510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[172];
    uint64_t f0x128_64; /* struct s_140ef6510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_1) == 304, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef6510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140ef6510_34 * */
    uint8_t _pad_0x68[48];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[96];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_32) == 264, "");

struct s_140ef6510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_33) == 108, "");

struct s_140ef6510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_34) == 188, "");

struct s_140ef6510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_35) == 104, "");

struct s_140ef6510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_36) == 100, "");

struct s_140ef6510_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_37) == 104, "");

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef6510_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_38) == 104, "");

struct s_140ef6510_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_39) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef6510_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_40) == 28, "");

struct s_140ef6510_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[288];
    uint64_t f0x128_64; /* struct s_140ef6510_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_41) == 304, "");

struct s_140ef6510_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6510_42) == 112, "");

// 0x140ef6510 sub_140ef6510 (4063 bytes)
// likely: that there is no result (heuristic)
void sub_140ef6510(uint64_t a1, struct s_140ef6510_1 *a2)
{
    struct s_140ef6510_32 *v1;
    int32_t v2, v4, v21, v28, v38, v42, v43, v44, v50, v52, v62, v64, v66, v77, v78, v79, v80, v90, v93,
        v96, v100, v104, v107, v109, v115, v120, v127, v128, v131, v136, v138, v141, v145, v147, v152,
        v156, v163, v164, v165, v177, v182;
    uint32_t v3, v29, v30, v31, v32, v33, v34, v35, v37, v40, v41, v54, v55, v56, v57, v58, v59, v60,
        v61, v65, v72, v73, v74, v75, v82, v83, v84, v85, v86, v87, v88, v89, v99, v105, v106, v108, v110,
        v111, v112, v113, v114, v130, v133, v134, v142, v144, v146, v148, v149, v150, v151, v169, v170,
        v171, v172, v173, v174, v175, v176, v180;
    struct s_140ef6510_33 *v5;
    void *v6, *v7, *v12, *v13, *v25, *v97, *v119, *v125, *v135, *v155, *v160;
    struct s_140ef6510_35 *v8;
    uint64_t v9, v10, v11, v18, v19, v20, v22, v23, v26, v27, v36, v39, v45, v46, v47, v49, v53, v63,
        v67, v68, v70, v71, v76, v81, v91, v92, v94, v95, v98, v101, v102, v103, v117, v121, v123, v124,
        v132, v137, v139, v140, v143, v154, v157, v158, v159, v162, v166, v167, v168, v178, v179, v181,
        v183;
    struct s_140ef6510_36 *v14;
    struct s_140ef6510_37 *v15;
    struct s_140f13980_0 *v16;
    struct s_140ef6510_38 *v17;
    struct s_140ef6510_34 *v24;
    struct s_140ef6510_39 *v48;
    bool v51, v69;
    uint128_t v116, v153;
    int64_t v118, v129;
    struct s_140ef6510_41 *v122;
    struct s_140ef6510_42 *v126, *v161;
    uint8_t local_1d8[16];
    uint8_t local_1c8[20];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[40];
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[16];
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[32];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;

    local_1b0 = (uint64_t)a2;
    v1 = (struct s_140ef6510_32 *)sub_1403378d0(sub_140f4c950(), 0);
    *(ptr_u *)local_1d8 = &local_88;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    sub_1402d2a20(local_78, 0, 0);
    *(uint64_u *)local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    *(ptr_u *)local_1d8 = &local_d8;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    sub_1402d2a20(local_c8, 0, 0);
    *(uint64_u *)local_a8 = 0;
    local_98 = 0;
    local_90 = 0;
    v2 = *(uint32_u *)(a2->f0x128_64 + 104) + a2->f0x78_32;
    if (v2 <= (int32_t)(*(uint32_u *)local_80 - *(uint32_u *)&local_58[4])) {
        v3 = 0;
    } else {
        sub_140f3bb40(&local_88, (uint32_t)v2);
        sub_140edd740(&local_88, (uint32_t)v2, 0);
        v3 = *(uint32_u *)&local_a8[4];
    }
    v4 = *(uint32_u *)(a2->f0x128_64 + 104) + a2->f0x78_32;
    if (v4 > (int32_t)(*(uint32_u *)local_d0 - v3)) {
        sub_140f3bb40(&local_d8, (uint32_t)v4);
        sub_140edd740(&local_d8, (uint32_t)v4, 0);
    }
    v5 = (struct s_140ef6510_33 *)a2->f0x128_64;
    v6 = (void *)v5->f0x60_64;
    v7 = v6 + ((int64_t)(int32_t)v5->f0x68_32 << 2);
    while (v6 != v7) {
        v8 = (struct s_140ef6510_35 *)sub_140f06e90(v1->f0x60_64, *(uint32_u *)v6);
        *(ptr_u *)local_1d8 = v8;
        if (v8 == NULL) goto continue_b12;
        v9 = v8->f0x60_64;
        if (v9 != v1->f0x98_64) {
            if (v9 != v1->f0x100_64) goto continue_b12;
            v10 = (uint64_t)&local_d8;
            v11 = (uint64_t)&local_190;
        } else {
            v10 = (uint64_t)&local_88;
            v11 = (uint64_t)local_198;
        }
        sub_1404ab640(v10, v11, local_1d8, 0);
    continue_b12:
        v6 = v6 + 4;
    }
    v12 = (void *)a2->f0x70_64;
    v13 = v12 + ((int64_t)(int32_t)a2->f0x78_32 << 3);
    while (v12 != v13) {
        v14 = *(ptr_u *)v12;
        v15 = *(ptr_u *)&g_142515660;
        if (v15 == NULL) {
            v16 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
            *(ptr_u *)&g_142515660 = v16;
            sub_140f13980(v16);
            v15 = *(ptr_u *)&g_142515660;
        }
        v17 = (struct s_140ef6510_38 *)sub_140f06e90(v15->f0x60_64, v14->f0x60_32);
        *(ptr_u *)local_1d8 = v17;
        if (v17 == NULL) goto continue_b23;
        v18 = v17->f0x60_64;
        if (v18 != v1->f0x98_64) {
            if (v18 != v1->f0x100_64) goto continue_b23;
            v19 = (uint64_t)&local_d8;
            v20 = (uint64_t)local_198;
        } else {
            v19 = (uint64_t)&local_88;
            v20 = (uint64_t)&local_190;
        }
        sub_1404ab640(v19, v20, local_1d8, 0);
    continue_b23:
        v12 = v12 + 8;
    }
    *(ptr_u *)local_1d8 = &local_128;
    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    sub_1402d2a20(local_118, 0, 0);
    *(uint64_u *)local_f8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    v21 = *(uint32_u *)(v1->f0x60_64 + 184);
    if (v21 <= *(int32_u *)local_120) {
        v22 = 0;
        v23 = 0;
    } else {
        sub_140f3bb40(&local_128, (uint32_t)v21);
        sub_140edd740(&local_128, (uint32_t)v21, 0);
        v22 = local_e8;
        v23 = local_e0;
    }
    v24 = (struct s_140ef6510_34 *)v1->f0x60_64;
    v25 = (void *)v24->f0xb0_64;
    v26 = ((int64_t)(int32_t)v24->f0xb8_32 << 4) + (uint64_t)v25;
    while ((uint64_t)v25 != v26) {
        v27 = *(uint64_u *)v25;
        v28 = local_40;
        if (v28 == 0) goto continue_b95;
        v29 = ((uint32_t)v27 << 8) ^ (0x9e3779b9 - (uint32_t)v27);
        v30 = -(uint32_t)(v27 + v29) ^ (v29 >> 13);
        v31 = ((uint32_t)v27 - v30 - v29) ^ (v30 >> 12);
        v32 = (v29 - v31 - v30) ^ (v31 << 16);
        v33 = (v30 - v32 - v31) ^ (v32 >> 5);
        v34 = (v31 - v33 - v32) ^ (v33 >> 3);
        v35 = (v32 - v34 - v33) ^ (v34 << 10);
        v36 = local_48;
        v37 = *(uint32_u *)(((v36 != 0 ? 0 : (uint64_t)local_50) | v36) + ((((int32_t)(v33 - v35 - v34) ^ ((uint64_t)v35 >> 15)) & ((int64_t)v28 - 1)) << 2));
        if (v37 == -1) goto continue_b95;
        v38 = v37;
        for (;;) {
            v39 = local_88 + ((int64_t)v38 << 4);
            if (*(uint64_u *)v39 == v27) break;
            v40 = *(uint32_u *)(v39 + 8);
            if (v40 == -1) goto continue_b95;
            v38 = v40;
        }
        if (*(int32_u *)&local_f8[4] < 1) {
            v41 = *(uint32_u *)local_120;
            v42 = v41 + 1;
            *(uint32_u *)local_120 = v42;
            v43 = *(uint32_u *)&local_120[4];
            if (v42 > v43) {
                v44 = (uint32_t)sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 16);
                *(uint32_u *)&local_120[4] = v44;
                v45 = local_128;
                if (v45 != 0 || v44 >= 1) {
                    local_128 = sub_140324c10(v45, (uint32_t)(v44 << 4), 8) /* likely */;
                }
            }
            sub_1402d58b0(local_118, 1);
            v46 = v41;
        } else {
            v46 = *(int32_u *)local_f8;
            *(uint32_u *)local_f8 = *(uint32_u *)(local_128 + (v46 << 4));
            *(uint32_u *)&local_f8[4] = *(uint32_u *)&local_f8[4] - 1;
        }
        v47 = (int64_t)(int32_t)v46 << 4;
        v48 = (struct s_140ef6510_39 *)(v47 + local_128);
        v49 = local_108;
        v50 = v46;
        v51 = (int32_t)v46 > -1;
        if (v51) {
            v52 = v50;
        } else {
            v52 = v46 + 31;
        }
        v53 = ((v49 != 0 ? 0 : (uint64_t)local_118) | v49) + ((int64_t)(v52 >> 5) << 2);
        *(uint32_u *)v53 = *(uint32_u *)v53 | ((uint32_t)1 << ((uint8_t)v46 & 0x1f));
        if (v48 != NULL) {
            v48->f0x0_64 = *(uint64_u *)(v25 + 8);
            v48->f0x8_32 = 0xffffffff;
        }
        v54 = v48->f0x0_32;
        v55 = (0x9e3779b9 - v54) ^ (v54 << 8);
        v56 = -(v55 + v54) ^ (v55 >> 13);
        v57 = (v54 - v56 - v55) ^ (v56 >> 12);
        v58 = (v55 - v57 - v56) ^ (v57 << 16);
        v59 = (v56 - v57 - v58) ^ (v58 >> 5);
        v60 = (v57 - v59 - v58) ^ (v59 >> 3);
        v61 = (v58 - v60 - v59) ^ (v60 << 10);
        v62 = (v59 - v61 - v60) ^ (v61 >> 15);
        v22 = local_e8;
        if (*(uint32_u *)local_120 - *(uint32_u *)&local_f8[4] == 1) {
            v23 = local_e0;
        } else {
            v63 = v48->f0x0_64;
            v64 = local_e0;
            if (v64 != 0) {
                v65 = *(uint32_u *)(((v22 != 0 ? 0 : (uint64_t)local_f0) | v22) + ((((int64_t)v64 - 1) & v62) << 2));
                v66 = v65;
                while (v66 != -1) {
                    v67 = (int64_t)v66 << 4;
                    v68 = local_128 + v67;
                    if (*(uint64_u *)v68 != v63) goto continue_140ef6a50;
                    v69 = v66 == -1;
                    if (v69) {
                        v23 = v64;
                    } else {
                        *(uint64_u *)(local_128 + v67) = v63;
                        *(uint32_u *)(local_128 + v47) = *(int32_u *)&local_f8[4] > 0 ? *(uint32_u *)local_f8 : 0xffffffff;
                        *(uint32_u *)local_f8 = v46;
                        *(uint32_u *)&local_f8[4] = *(uint32_u *)&local_f8[4] + 1;
                        v70 = local_108;
                        if (!v51) {
                            v50 = v46 + 31;
                        }
                        v71 = ((v70 != 0 ? 0 : (uint64_t)local_118) | v70) + ((int64_t)(v50 >> 5) << 2);
                        *(uint32_u *)v71 = *(uint32_u *)v71 & ~shl32(1, (uint8_t)((uint32_t)v46 & 0x1f));
                        v23 = local_e0;
                        v22 = local_e8;
                        v50 = v66;
                    }
                    if (v69) goto L_b60;
                    goto L_b94;
                continue_140ef6a50:
                    v72 = *(uint32_u *)(v68 + 8);
                    v66 = v72;
                }
            }
            v23 = v64;
        }
    L_b60:
        v73 = *(uint32_u *)local_120 - *(uint32_u *)&local_f8[4];
        if (v73 < 4) {
            v74 = 1;
        } else {
            v75 = v73 >> 1;
            v74 = (uint32_t)1 << ((uint8_t)((32 - clz32(v75 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v75 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v73 >= 1) {
            if ((uint32_t)v23 == 0 || (int32_t)v23 < (int32_t)v74) {
                local_e0 = v74;
                if (v22 == 0) {
                    v23 = v74;
                } else {
                    v22 = sub_140324c10(v22, 0, 8) /* likely */;
                    local_e8 = v22;
                    v23 = local_e0;
                }
                if ((uint32_t)v23 == 0) goto L_b94;
                if ((v23 >> 31) & 1) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v23, 0) /* likely */;
                    v23 = local_e0;
                    v22 = local_e8;
                } else {
                    if ((uint32_t)v23 > 1) {
                        if (v22 == 0) {
                            if ((int32_t)v23 >= 1) {
                                v22 = sub_140324c10(0, (uint32_t)(v23 << 2), 8) /* likely */;
                                local_e8 = v22;
                                if (v22 != 0) goto L_b74;
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!", v22) /* likely */;
                            v22 = local_e8;
                            goto L_b74;
                        }
                        v76 = (uint32_t)(v23 << 2);
                    } else {
                        if (v22 == 0) goto L_b75;
                        v76 = 0;
                    }
                    v22 = sub_140324c10(v22, v76, 8) /* likely */;
                    local_e8 = v22;
                L_b74:
                    v23 = local_e0;
                L_b75:;
                }
                if ((int32_t)v23 >= 1) {
                    v77 = 0;
                    for (;;) {
                        *(uint32_u *)(((v22 != 0 ? 0 : (uint64_t)local_f0) | v22) + ((((int64_t)(int32_t)v23 - 1) & v77) << 2)) = 0xffffffff;
                        v78 = v77 + 1;
                        v79 = local_e0;
                        if (v78 >= v79) {
                            v23 = (uint32_t)v79;
                            break;
                        }
                        v23 = (uint32_t)v79;
                        v77 = v78;
                        v22 = local_e8;
                    }
                }
                *(ptr_u *)local_1d8 = &local_128;
                *(uint32_u *)&local_1d8[8] = 0;
                *(uint32_u *)&local_1d8[12] = 1;
                *(ptr_u *)local_1c8 = local_118;
                *(uint32_u *)&local_1c8[8] = 0xffffffff;
                *(uint64_u *)&local_1c8[12] = 0;
                if (local_100 == 0) {
                    v80 = 0;
                L_b88:
                    if (v80 < 0 || v80 >= *(int32_u *)(*(uint64_u *)local_1c8 + 24)) goto L_b93;
                    v81 = ((int64_t)v80 << 4) + *(uint64_u *)*(uint64_u *)local_1d8;
                    v82 = *(uint32_u *)v81;
                    v83 = (0x9e3779b9 - v82) ^ (v82 << 8);
                    v84 = -(v83 + v82) ^ (v83 >> 13);
                    v85 = (v82 - v84 - v83) ^ (v84 >> 12);
                    v86 = (v83 - v85 - v84) ^ (v85 << 16);
                    v87 = (v84 - v85 - v86) ^ (v86 >> 5);
                    v88 = (v85 - v87 - v86) ^ (v87 >> 3);
                    v89 = (v86 - v88 - v87) ^ (v88 << 10);
                    v90 = ((v87 - v89 - v88) ^ (v89 >> 15)) & (uint32_t)(v23 - 1);
                    *(uint32_u *)(v81 + 12) = v90;
                    v91 = local_e8;
                    *(uint32_u *)(v81 + 8) = *(uint32_u *)(((v91 != 0 ? 0 : (uint64_t)local_f0) | v91) + (((int32_t)(local_e0 - 1) & (int64_t)v90) << 2));
                    v92 = local_e8;
                    *(uint32_u *)(((v92 != 0 ? 0 : (uint64_t)local_f0) | v92) + (((int32_t)(local_e0 - 1) & (int64_t)v90) << 2)) = v80;
                    *(uint32_u *)&local_1c8[8] = *(uint32_u *)&local_1c8[8] & ~*(uint32_u *)&local_1d8[12];
                }
                sub_1402d86e0(&local_1d8[8]);
                v80 = *(uint32_u *)&local_1c8[12];
                v23 = local_e0;
                goto L_b88;
            }
        }
        v93 = (uint32_t)(v23 - 1) & v62;
        v48->f0xc_32 = v93;
        v94 = local_e8;
        v48->f0x8_32 = *(uint32_u *)(((v94 != 0 ? 0 : (uint64_t)local_f0) | v94) + ((((int64_t)(int32_t)local_e0 - 1) & v93) << 2));
        v95 = local_e8;
        *(uint32_u *)(((v95 != 0 ? 0 : (uint64_t)local_f0) | v95) + ((((int64_t)(int32_t)local_e0 - 1) & v93) << 2)) = v50;
        v23 = local_e0;
    L_b93:
        v22 = local_e8;
    L_b94:
    continue_b95:
        v25 = v25 + 16;
    }
    local_1a8 = 0;
    local_1a0 = 0;
    local_19c = 0;
    v96 = *(uint32_u *)local_d0 - *(uint32_u *)&local_a8[4];
    if (v96 < 1) {
        v97 = NULL;
        v98 = (uint32_t)v96;
        v99 = 0;
    } else {
        local_19c = v96;
        v97 = (void *)sub_140324c10(0, (uint32_t)(v96 << 2), 8) /* likely */;
        local_1a8 = (uint64_t)v97;
        v22 = local_e8;
        v23 = local_e0;
        v98 = __clobbered_rdx;
        v99 = v96;
    }
    *(uint32_u *)local_1d8 = 0;
    *(uint32_u *)&local_1d8[4] = 1;
    *(ptr_u *)&local_1d8[8] = local_c8;
    *(uint32_u *)local_1c8 = 0xffffffff;
    *(uint64_u *)&local_1c8[4] = 0;
    v100 = local_b0;
    if (v100 == 0) {
        v101 = 0;
    } else {
        v102 = local_b8;
        v103 = (v102 != 0 ? 0 : (uint64_t)local_c8) | v102;
        v104 = (v100 - 1) / 32;
        v105 = *(uint32_u *)v103;
        if (v105 != 0) {
            v98 = v105;
            v106 = 0;
        } else {
            v107 = 0;
            v108 = 0;
            do {
                v98 = v107;
                v109 = v107 + 1;
                *(uint32_u *)local_1d8 = v109;
                v110 = v108 + 32;
                *(uint32_u *)&local_1c8[8] = v110;
                if (v109 > v104) {
                    *(uint32_u *)&local_1c8[4] = v100;
                    v101 = v110;
                    goto L_b108;
                }
                v111 = *(uint32_u *)(v103 + (v98 << 2) + 4);
                *(uint32_u *)local_1c8 = 0xffffffff;
                v107 = v109;
                v108 = v110;
            } while (v111 == 0);
            v98 = v111;
            v106 = v110;
        }
        v112 = ~(uint32_t)(v98 - 1) & (uint32_t)v98;
        *(uint32_u *)&local_1d8[4] = v112;
        if (v112 != 0) {
            v113 = 31 - (uint32_t)(v112 == 0 ? (uint64_t)v112 : (uint64_t)(31 - clz32(v112)));
        } else {
            v113 = 32;
        }
        v114 = v106 - v113;
        v115 = v114 + 31;
        *(uint32_u *)&local_1c8[4] = v115 > v100 ? v100 : v115;
        v101 = v114;
    L_b108:;
    }
    *(ptr_u *)local_158 = &local_d8;
    *(uint128_u *)&local_158[8] = *(uint128_u *)local_1d8;
    v116 = *(uint128_u *)local_1c8;
    *(uint128_u *)&local_158[24] = v116;
    *(uint128_u *)local_188 = *(uint128_u *)local_158;
    *(uint128_u *)local_178 = *(uint128_u *)&local_158[16];
    local_168 = v_shuffle64x2(v116, v116, 1, 3);
    local_160 = (uint64_t)&local_d8;
    *(uint32_u *)local_1c8 = (uint32_t)0xffffffff << ((uint8_t)v100 & 0x1f);
    *(uint32_u *)&local_1c8[4] = v100;
    v117 = *(uint64_u *)local_1c8;
    v118 = 0;
    for (;;) {
        v119 = *(ptr_u *)local_188;
        v120 = *(uint32_u *)&local_178[12];
        if ((uint32_t)v120 == (uint32_t)(v117 >> 32) && *(uint64_u *)local_178 == (uint64_t)local_c8) {
            if ((void *)v119 == &local_d8) {
                *(uint64_u *)local_1d8 = 0;
                *(uint32_u *)&local_1d8[12] = 0;
                *(uint32_u *)&local_1d8[8] = 0;
                if ((int32_t)v118 >= 1) {
                    *(uint32_u *)&local_1d8[12] = v118;
                    v121 = sub_140324c10(0, (uint32_t)(v118 << 2), 8) /* likely */;
                    *(uint64_u *)local_1d8 = v121;
                    memcpy(v121, v97, (int64_t)(int32_t)v118 << 2) /* likely */;
                    *(uint32_u *)&local_1d8[8] = v118;
                }
                v122 = (struct s_140ef6510_41 *)local_1b0;
                v123 = *(uint64_u *)(v122->f0x0_64 + 536);
                ((fn_t)v123)(v122, sub_1403a9c70(v122, *(uint64_u *)&g_142517080, 0), local_1d8, 0) /* likely */;
                *(uint64_u *)&local_1d8[8] = 0;
                v124 = *(uint64_u *)local_1d8;
                if (v124 != 0) {
                    sub_140324820(v124) /* likely */;
                }
                *(ptr_u *)local_1d8 = v97;
                v125 = v97 + ((int64_t)(int32_t)v118 << 2);
                local_190 = (uint64_t)v125;
                if (v97 != v125) {
                    do {
                        v126 = (struct s_140ef6510_42 *)v122->f0x128_64;
                        v127 = v126->f0x68_32;
                        if (v127 == 0) goto continue_b142;
                        v128 = 0;
                        v129 = 0;
                        v130 = *(uint32_u *)v126->f0x60_64 != *(uint32_u *)v97;
                        v131 = 0;
                        do {
                            v132 = v128;
                            v133 = v128 + 1;
                            v129 = v129 + 1;
                            if (v129 < v127) {
                                v134 = *(uint32_u *)v97;
                                v135 = (void *)(v126->f0x60_64 + (v129 << 2));
                                while (v130 == (*(uint32_u *)v135 != v134)) {
                                    v133 = v133 + 1;
                                    v129 = v129 + 1;
                                    if (v129 >= v127) break;
                                    v135 = v135 + 4;
                                }
                            }
                            v136 = v133 - v128;
                            if (v130 == 0) goto continue_b140;
                            if (v131 != v128) {
                                v137 = v126->f0x60_64;
                                memmove(v137 + ((int64_t)v131 << 2), v137 + (v132 << 2), (int64_t)v136 << 2, v132) /* likely */;
                                v97 = *(ptr_u *)local_1d8;
                            }
                            v131 = v131 + v136;
                        continue_b140:
                            v128 = v133;
                            v130 = v130 ^ 1;
                        } while (v129 < v127);
                        v126->f0x68_32 = v131;
                        v125 = (void *)local_190;
                    continue_b142:
                        v97 = v97 + 4;
                        *(ptr_u *)local_1d8 = v97;
                        v122 = (struct s_140ef6510_41 *)local_1b0;
                    } while (v97 != v125);
                    v97 = (void *)local_1a8;
                }
                *(uint32_u *)local_1d8 = 0;
                *(uint32_u *)&local_1d8[4] = 1;
                *(ptr_u *)&local_1d8[8] = local_118;
                *(uint32_u *)local_1c8 = 0xffffffff;
                *(uint64_u *)&local_1c8[4] = 0;
                v138 = local_100;
                if (v138 != 0) {
                    v139 = local_108;
                    v140 = (v139 != 0 ? 0 : (uint64_t)local_118) | v139;
                    v141 = (v138 - 1) / 32;
                    v142 = *(uint32_u *)v140;
                    if (v142 != 0) {
                        v143 = v142;
                        v144 = 0;
                    } else {
                        v145 = 0;
                        v146 = 0;
                        do {
                            v147 = v145 + 1;
                            *(uint32_u *)local_1d8 = v147;
                            v148 = v146 + 32;
                            *(uint32_u *)&local_1c8[8] = v148;
                            if (v147 > v141) {
                                *(uint32_u *)&local_1c8[4] = v138;
                                goto L_b154;
                            }
                            v149 = *(uint32_u *)(v140 + ((int64_t)v145 << 2) + 4);
                            *(uint32_u *)local_1c8 = 0xffffffff;
                            v145 = v147;
                            v146 = v148;
                        } while (v149 == 0);
                        v143 = v149;
                        v144 = v148;
                    }
                    v150 = ~(uint32_t)(v143 - 1) & (uint32_t)v143;
                    *(uint32_u *)&local_1d8[4] = v150;
                    if (v150 != 0) {
                        v151 = 31 - (uint32_t)(v150 == 0 ? (uint64_t)v150 : (uint64_t)(31 - clz32(v150)));
                    } else {
                        v151 = 32;
                    }
                    v152 = v144 - v151 + 31;
                    *(uint32_u *)&local_1c8[4] = v152 > v138 ? v138 : v152;
                }
            L_b154:
                *(ptr_u *)local_158 = &local_128;
                *(uint128_u *)&local_158[8] = *(uint128_u *)local_1d8;
                v153 = *(uint128_u *)local_1c8;
                *(uint128_u *)&local_158[24] = v153;
                *(uint128_u *)local_188 = *(uint128_u *)local_158;
                *(uint128_u *)local_178 = *(uint128_u *)&local_158[16];
                local_168 = v_shuffle64x2(v153, v153, 1, 3);
                local_160 = (uint64_t)&local_128;
                *(uint32_u *)local_1c8 = (uint32_t)0xffffffff << ((uint8_t)v138 & 0x1f);
                *(uint32_u *)&local_1c8[4] = v138;
                v154 = *(uint64_u *)local_1c8;
                for (;;) {
                    v155 = *(ptr_u *)local_188;
                    v156 = *(uint32_u *)&local_178[12];
                    if ((uint32_t)v156 == (uint32_t)(v154 >> 32) && *(uint64_u *)local_178 == (uint64_t)local_118) {
                        if ((void *)v155 == &local_128) {
                            if (v97 != NULL) {
                                sub_140324820(v97) /* likely */;
                            }
                            local_e0 = 0;
                            v157 = local_e8;
                            if (v157 != 0) {
                                sub_140324820(v157) /* likely */;
                                local_e8 = 0;
                            }
                            sub_1402d3ad0(&local_128);
                            local_90 = 0;
                            v158 = local_98;
                            if (v158 != 0) {
                                sub_140324820(v158) /* likely */;
                                local_98 = 0;
                            }
                            sub_1402d3ad0(&local_d8);
                            local_40 = 0;
                            v159 = local_48;
                            if (v159 != 0) {
                                sub_140324820(v159) /* likely */;
                                local_48 = 0;
                            }
                            sub_1402d3ad0(&local_88);
                            return;
                        }
                    }
                    v160 = *(ptr_u *)(*(uint64_u *)v155 + ((int64_t)v156 << 4));
                    v161 = (struct s_140ef6510_42 *)v122->f0x128_64;
                    v162 = VCALL(v160, 78)(v160) /* likely */;
                    v163 = v161->f0x68_32;
                    v164 = v163 + 1;
                    v161->f0x68_32 = v164;
                    v165 = v161->f0x6c_32;
                    if (v164 <= v165) goto continue_b162;
                    v166 = sub_1402d7bd0((uint32_t)v164, (uint32_t)v165, 4);
                    v161->f0x6c_32 = v166;
                    v167 = v161->f0x60_64;
                    if (v167 != 0 || (int32_t)v166 >= 1) {
                        v161->f0x60_64 = sub_140324c10(v167, (uint32_t)(v166 << 2), 8) /* likely */;
                    }
                continue_b162:
                    *(uint32_u *)(v161->f0x60_64 + ((int64_t)v163 << 2)) = v162;
                    *(uint32_u *)&local_178[8] = *(uint32_u *)&local_178[8] & ~*(uint32_u *)&local_188[12];
                    sub_1402d86e0(&local_188[8]);
                }
            } else {
                v98 = (uint64_t)&local_d8;
            }
        }
        v168 = *(uint64_u *)(*(uint64_u *)v119 + ((int64_t)v120 << 4));
        if ((uint32_t)v23 != 0) {
            v169 = ((uint32_t)v168 << 8) ^ (0x9e3779b9 - (uint32_t)v168);
            v170 = -(uint32_t)(v169 + v168) ^ (v169 >> 13);
            v171 = ((uint32_t)v168 - v170 - v169) ^ (v170 >> 12);
            v172 = (v169 - v171 - v170) ^ (v171 << 16);
            v173 = (v170 - v171 - v172) ^ (v172 >> 5);
            v174 = (v171 - v173 - v172) ^ (v173 >> 3);
            v175 = (v172 - v174 - v173) ^ (v174 << 10);
            v98 = ((int32_t)(v173 - v175 - v174) ^ ((uint64_t)v175 >> 15)) & (int32_t)(v23 - 1);
            v176 = *(uint32_u *)(((v22 != 0 ? 0 : (uint64_t)local_f0) | v22) + (v98 << 2));
            if (v176 == -1) {
                v101 = v175;
            } else {
                v177 = v176;
                do {
                    v178 = v177;
                    v179 = local_128 + (v178 << 4);
                    if (*(uint64_u *)v179 == v168) goto continue_b123;
                    v180 = *(uint32_u *)(v179 + 8);
                    v177 = v180;
                } while (v177 != -1);
                v98 = v178 << 1;
                v101 = v175;
            }
        }
        v181 = VCALL(v168, 78)(v168, v98, v101, v22) /* likely */;
        v182 = (uint32_t)v118 + 1;
        local_1a0 = v182;
        if (v182 > (int32_t)v99) {
            v183 = sub_1402d7bd0((uint32_t)v182, v99, 4);
            v99 = v183;
            local_19c = v183;
            if (v97 != NULL || (int32_t)v183 >= 1) {
                v97 = (void *)sub_140324c10(v97, (uint32_t)(v183 << 2), 8) /* likely */;
                local_1a8 = (uint64_t)v97;
            }
        }
        *(uint32_u *)(v97 + ((int64_t)(int32_t)v118 << 2)) = v181;
        v118 = (uint32_t)v182;
    continue_b123:
        *(uint32_u *)&local_178[8] = *(uint32_u *)&local_178[8] & ~*(uint32_u *)&local_188[12];
        sub_1402d86e0(&local_188[8]);
        v22 = local_e8;
        v101 = __clobbered_r8;
        v23 = local_e0;
        v98 = __clobbered_rdx;
    }
}
