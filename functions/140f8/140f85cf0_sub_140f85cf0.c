/* sub_140f85cf0 @ 0x140f85cf0
 * 2756 bytes, 105 blocks, 708 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * funclets: unwind sub_1419f9fc0, unwind sub_1419fa004, unwind sub_1419fa010, unwind sub_1419fa01c, unwind sub_1419fa028
 * calls:
 *   0x140f85d4c _Query_perf_counter
 *   0x140f85dd3 sub_14038f5c0
 *   0x140f85e05 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140f85e2a sub_14038f5c0
 *   0x140f85e3b sub_140f80370
 *   0x140f85e45 sub_140f80370
 *   0x140f85e57 sub_140f802d0
 *   0x140f85e64 _Query_perf_counter
 *   0x140f8606f _Query_perf_counter
 *   0x140f86078 _Query_perf_counter
 *   0x140f8609f sub_14038f5c0
 *   0x140f860c6 sub_14038f5c0
 *   0x140f861ac sub_140f813f0
 *   0x140f861b7 sub_140f813f0
 *   0x140f861d8 sub_140f87040
 *   0x140f861ec sub_140f868c0
 *   0x140f861f5 sub_140f867c0
 *   0x140f8624c sub_14038f5c0
 *   0x140f8627f void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140f862f5 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140f86305 sub_1417096b8
 *   0x140f8630e sub_140f80370
 *   0x140f86318 sub_140f80370
 *   0x140f86339 sub_140f802d0
 *   0x140f86384 sub_14038f5c0
 *   0x140f8639b memcpy (import)
 *   0x140f863cf sub_14038f5c0
 *   0x140f863e7 memcpy (import)
 *   0x140f8666b sub_140f85ba0
 *   0x140f86674 sub_140f80370
 *   0x140f8667e sub_140f80370
 *   0x140f8669c sub_140f802d0
 *   0x140f866a3 sub_140f80370
 *   0x140f866ad sub_140f80370
 *   0x140f866c6 sub_140f802d0
 *   0x140f86702 _Query_perf_counter
 *   0x140f8670a _Query_perf_counter
 *   0x140f86712 sub_140f80360
 *   0x140f8671c sub_140f80360
 *   0x140f8672b sub_140f91220
 *   0x140f86733 sub_140f80360
 *   0x140f86743 sub_140f91220
 *   0x140f8674b sub_140f80360
 *   0x140f8675a sub_140f91220
 *   0x140f86769 sub_14038f780
 *   0x140f86773 sub_14038f780
 *   0x140f8677c sub_14038f780
 *   0x140f8678c __security_check_cookie
 * structure: 51 ifs, 0 switches, 14 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140f85cf0: likely: the text leaves out a computation its likely facts hide: add at 0x140f862fe from mul at 0x140f862fa (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140f86305
 * strings:
 *   0x141f15fa8 "rcBuildContours: Out of memory 'flags'."
 *   0x141f15fd0 "rcBuildContours: Expanding max contours from %d to %d."
 *   0x141f16010 "rcBuildContours: Could not find merge target for bad contour..."
 *   0x141f16058 "rcBuildContours: Failed to merge contours %d and %d."
 * interface:
 *   signature: i8@rax sub_140f85cf0(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f85cf0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f85cf0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85cf0_3) == 44, "");

struct s_140f85cf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[10];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85cf0_0) == 88, "");

struct s_140f85cf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85cf0_32) == 26, "");

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f85cf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85cf0_33) == 72, "");

struct s_140f85cf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85cf0_34) == 26, "");

struct s_140f85cf0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85cf0_35) == 12, "");

struct s_140f85ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f85cf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85cf0_36) == 12, "");

struct s_140f85cf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85cf0_37) == 16, "");

struct s_140f85cf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85cf0_38) == 20, "");

// 0x140f85cf0 sub_140f85cf0 (2756 bytes)
// likely: the result (heuristic)
int8_t sub_140f85cf0(struct s_140f85cf0_0 *a1, uint128_t a2, uint32_t a3, struct s_140f85cf0_3 *a4)
{
    int32_t v1, v2, v9, v10, v15, v16, v31, v38, v40, v41, v44, v45, v56, v57, v62, v65, v70, v72, v76,
        v80, v81, v86, v93, v94, v98, v105, v110, v113, v123, v125, v127;
    uint16_t v3, v27, v34;
    uint64_t v4, v5, v6, v8, v11, v13, v17, v21, v24, v35, v42, v43, v46, v49, v50, v58, v59, v61, v63,
        v64, v71, v74, v75, v78, v79, v82, v83, v88, v90, v91, v92, v95, v100, v102, v103, v104, v106,
        v111, v112, v115, v116, v128, v129;
    struct s_140f85cf0_32 *v7, *v60, *v66, *v84, *v96;
    struct s_140f85cf0_33 *v12;
    uint8_t v14, v39, v54, v136, v137;
    uint32_t v18, v19, v22, v28, v29, v30, v32, v33, v36, v47, v48, v52, v97, v114, v117, v118, v120,
        v121, v122;
    void *v20, *v23, *v25, *v37, *v51, *v67, *v73, *v77, *v87, *v89, *v99, *v101, *v107, *v119;
    int16_t v26, v55;
    int64_t v53, v109, v132, v134, v135;
    uint128_t v68;
    struct s_140f802d0_0 *v69;
    struct s_140f85cf0_34 *v85;
    struct s_140f85cf0_35 *v108;
    struct s_140f802d0_0 *v124;
    struct s_140f802d0_0 *v126;
    struct s_140f85cf0_38 *v130;
    struct s_140f85cf0_36 *v131;
    struct s_140f85cf0_37 *v133;
    uint64_t local_138;
    uint8_t local_128[4];
    uint8_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];

    local_78 = 0xfffffffffffffffe;
    local_d8 = (uint64_t)a4;
    local_b0 = a3;
    local_108 = (uint64_t)a1;
    v1 = a1->f0x0_32;
    local_100 = v1;
    v2 = a1->f0x4_32;
    local_11c = v2;
    local_80 = _Query_perf_counter();
    a4->f0xc_32 = a1->f0x18_32;
    a4->f0x10_32 = a1->f0x1c_32;
    a4->f0x14_32 = a1->f0x20_32;
    a4->f0x18_32 = a1->f0x24_32;
    a4->f0x1c_32 = a1->f0x28_32;
    a4->f0x20_32 = a1->f0x2c_32;
    a4->f0x24_32 = a1->f0x30_32;
    a4->f0x28_32 = a1->f0x34_32;
    v3 = a1->f0x16_16;
    v4 = v3 > 8 ? (uint32_t)v3 : 8;
    local_a8 = v4;
    local_88 = v4;
    v5 = mulhi_u64(v4, 28) != 0 ? 0xffffffffffffffff : v4 * 28;
    v6 = sub_14038f5c0(v5 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v5 + 8) /* likely */;
    local_90 = v6;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        *(uint64_u *)v6 = v4;
        v7 = (struct s_140f85cf0_32 *)(v6 + 8);
        local_138 = (uint64_t)sub_140f7e300;
        eh_vector_constructor_iterator(v7, 28, v4, sub_140f85710, /*out rax*/ &v6);
    }
    a4->f0x0_64 = (uint64_t)v7;
    if (v7 != NULL) {
        a4->f0x8_32 = 0;
        v8 = sub_14038f5c0(a1->f0x8_32) /* likely */;
        local_98 = v8;
        if (v8 != 0) {
            local_90 = _Query_perf_counter();
            local_120 = 0;
            if (v2 < 1) {
                v9 = v2;
                v10 = v1;
            } else {
                *(uint64_u *)local_f0 = 0;
                v11 = (int64_t)v1 << 2;
                local_e0 = v11;
                v12 = (struct s_140f85cf0_33 *)local_108;
                v10 = v1;
                v13 = 0;
                v14 = __clobbered_r9;
                v15 = 0;
                v9 = v2;
                do {
                    *(uint32_u *)local_128 = 0;
                    if (v10 < 1) goto continue_b29;
                    *(uint64_u *)local_110 = v13;
                    v16 = 0;
                    do {
                        v17 = v13 + v12->f0x38_64;
                        v18 = *(uint32_u *)v17 & 0xffffff;
                        v19 = *(uint8_t *)(v17 + 3) + v18;
                        local_a0 = v19;
                        if (v18 >= v19) goto continue_b27;
                        v20 = (void *)(v18 + v8);
                        local_e8 = (uint64_t)v20;
                        v21 = (uint64_t)v18 << 3;
                        local_118 = v21;
                        local_f8 = -v8;
                        v22 = *(uint32_u *)local_128;
                        do {
                            v14 = 0;
                            v23 = (void *)v12->f0x40_64;
                            v24 = v21 + (uint64_t)v23;
                            v25 = (void *)(v24 + 2);
                            v26 = *(uint16_u *)v25;
                            if (v26 == 0 || v26 < 0) {
                                *(uint8_t *)v20 = 0;
                            } else {
                                v27 = *(uint16_u *)v25;
                                v28 = *(uint32_u *)(v24 + 4) & 0xffffff;
                                v29 = local_120;
                                v30 = local_100;
                                v31 = 0;
                                v32 = 0;
                                do {
                                    v33 = (v28 >> ((uint8_t)v31 & 0x1f)) & 0x3f;
                                    if (v33 == 63) {
                                        v34 = 0;
                                    } else {
                                        *(uint64_u *)local_68 = 0xffffffff;
                                        *(uint64_u *)&local_68[8] = 1;
                                        v35 = (uint64_t)local_58 + ((uint64_t)(v32 & 3) << 2) - 16;
                                        v36 = *(uint32_u *)v35 + v22;
                                        *(uint64_u *)local_68 = 0x100000000;
                                        *(uint64_u *)&local_68[8] = 0xffffffff00000000;
                                        v37 = v23 + ((uint64_t)((*(uint32_u *)(v12->f0x38_64 + ((int64_t)(int32_t)((*(uint32_u *)v35 + v29) * v30 + v36) << 2)) & 0xffffff) + v33) << 3);
                                        v34 = *(uint16_u *)(v37 + 2);
                                    }
                                    if (v34 == v27) {
                                        v14 = v14 | ((uint32_t)1 << (v32 & 0x1f));
                                    }
                                    v38 = v31 + 6;
                                    v31 = v38;
                                    v32 = v32 + 1;
                                } while (v31 < 24);
                                v39 = v14 ^ 0xf;
                                v20 = (void *)local_e8;
                                *(uint8_t *)v20 = v39;
                                v21 = local_118;
                                v14 = v39;
                            }
                            v21 = v21 + 8;
                            local_118 = v21;
                            v20 = v20 + 1;
                            local_e8 = (uint64_t)v20;
                        } while ((int64_t)(local_f8 + (uint64_t)v20) < (int64_t)local_a0);
                        v16 = *(uint32_u *)local_128;
                        v13 = *(uint64_u *)local_110;
                        v10 = local_100;
                        v8 = local_98;
                    continue_b27:
                        v40 = v16 + 1;
                        *(uint32_u *)local_128 = v40;
                        v13 = v13 + 4;
                        *(uint64_u *)local_110 = v13;
                        v16 = v40;
                    } while (v16 < v10);
                    v15 = local_120;
                    v13 = *(uint64_u *)local_f0;
                    v11 = local_e0;
                    v9 = local_11c;
                continue_b29:
                    v41 = v15 + 1;
                    local_120 = v41;
                    v13 = v13 + v11;
                    *(uint64_u *)local_f0 = v13;
                    v15 = v41;
                } while (v15 < v9);
                a1 = (struct s_140f85cf0_0 *)local_108;
                a4 = (struct s_140f85cf0_3 *)local_d8;
            }
            local_a0 = _Query_perf_counter();
            local_88 = _Query_perf_counter();
            local_c0 = 0;
            local_b8 = 0;
            local_b4 = 256;
            local_c0 = sub_14038f5c0(1024) /* likely */;
            local_d0 = 0;
            local_c8 = 0;
            local_c4 = 64;
            local_d0 = sub_14038f5c0(256) /* likely */;
            *(uint32_u *)local_f0 = 0;
            if (v9 >= 1) {
                local_f8 = 0;
                v42 = (int64_t)v10 << 2;
                local_e0 = v42;
                v43 = 0;
                v44 = 0;
                do {
                    local_120 = 0;
                    if (v10 < 1) goto continue_b61;
                    local_108 = v43;
                    v45 = 0;
                    do {
                        v46 = v43 + a1->f0x38_64;
                        v47 = *(uint32_u *)v46 & 0xffffff;
                        v48 = *(uint8_t *)(v46 + 3) + v47;
                        local_e8 = v48;
                        if (v47 >= v48) goto continue_b59;
                        v49 = (uint64_t)v47 << 3;
                        local_118 = v49;
                        v50 = -v8;
                        local_d8 = v50;
                        v51 = (void *)(v8 + v47);
                        v52 = v47;
                        v53 = v48;
                        do {
                            v54 = *(uint8_t *)v51;
                            if (v54 == 0 || v54 == 15) {
                                *(uint8_t *)v51 = 0;
                            } else {
                                v55 = *(uint16_u *)(a1->f0x40_64 + v49 + 2);
                                *(uint16_u *)local_128 = v55;
                                if (v55 == 0 || v55 < 0) goto continue_b57;
                                local_124 = *(uint8_t *)(v51 + a1->f0x50_64 + v50);
                                sub_140f813f0(&local_c0, 0);
                                sub_140f813f0(&local_d0, 0);
                                sub_140f87040(local_120, *(uint32_u *)local_f0, v52, a1, v8, &local_c0);
                                sub_140f868c0(&local_c0, &local_d0, a2, local_b0);
                                sub_140f867c0(&local_d0);
                                if ((int32_t)local_c8 / 4 >= 3) {
                                    v56 = local_a8;
                                    if ((int32_t)a4->f0x8_32 >= v56) {
                                        *(uint32_u *)local_110 = v56;
                                        v57 = v56 << 1;
                                        local_a8 = (uint32_t)v57;
                                        local_70 = v57;
                                        v58 = mulhi_u64((uint64_t)v57, 28) != 0 ? -1 : (int64_t)v57 * 28;
                                        v59 = sub_14038f5c0(v58 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v58 + 8) /* likely */;
                                        *(uint64_u *)local_68 = v59;
                                        if (v59 == 0) {
                                            v60 = NULL;
                                        } else {
                                            *(uint64_u *)v59 = v57;
                                            v60 = (struct s_140f85cf0_32 *)(v59 + 8);
                                            local_138 = (uint64_t)sub_140f7e300;
                                            eh_vector_constructor_iterator(v60, 28, (int64_t)v57, sub_140f85710);
                                        }
                                        if ((int32_t)a4->f0x8_32 >= 1) {
                                            v61 = 0;
                                            v62 = 0;
                                            do {
                                                v63 = a4->f0x0_64 + v61;
                                                v64 = v61 + (uint64_t)v60;
                                                *(uint128_u *)v64 = *(uint128_u *)v63;
                                                *(uint64_u *)(v64 + 16) = *(uint64_u *)(v63 + 16);
                                                *(uint32_u *)(v64 + 24) = *(uint32_u *)(v63 + 24);
                                                *(uint64_u *)(v61 + a4->f0x0_64) = 0;
                                                *(uint64_u *)(a4->f0x0_64 + v61 + 12) = 0;
                                                v65 = v62 + 1;
                                                v61 = v61 + 28;
                                                v62 = v65;
                                            } while (v62 < (int32_t)a4->f0x8_32);
                                        }
                                        v66 = (struct s_140f85cf0_32 *)a4->f0x0_64;
                                        if (v66 != NULL) {
                                            v67 = (void *)v66 - 8;
                                            eh_vector_destructor_iterator(v66, 28, *(uint64_u *)v67, sub_140f7e300, /*out xmm0*/ &v68);
                                            sub_14038f780(v67, *(uint64_u *)v67 * 28 + 8, v68);
                                        }
                                        a4->f0x0_64 = (uint64_t)v60;
                                        if (sub_140f80370() != 0) {
                                            v69 = (struct s_140f802d0_0 *)sub_140f80370();
                                            sub_140f802d0(v69, 2, "rcBuildContours: Expanding max contours from %d to %d.", *(uint32_u *)local_110, (uint32_t)local_a8) /* likely */;
                                        }
                                        v49 = local_118;
                                    }
                                    v70 = a4->f0x8_32;
                                    v71 = (int64_t)v70 * 28 + a4->f0x0_64;
                                    a4->f0x8_32 = v70 + 1;
                                    v72 = (int32_t)local_c8 / 4;
                                    v73 = (void *)(v71 + 8);
                                    *(uint32_u *)v73 = v72;
                                    v74 = v72 << 2;
                                    v75 = sub_14038f5c0(mulhi_u64(v74, 4) != 0 ? 0xffffffffffffffff : v74 << 2) /* likely */;
                                    *(uint64_u *)v71 = v75;
                                    memcpy(v75, local_d0, (int64_t)*(int32_u *)v73 << 4) /* likely */;
                                    v76 = (int32_t)local_b8 / 4;
                                    v77 = (void *)(v71 + 20);
                                    *(uint32_u *)v77 = v76;
                                    v78 = v76 << 2;
                                    v79 = sub_14038f5c0(mulhi_u64(v78, 4) != 0 ? 0xffffffffffffffff : v78 << 2) /* likely */;
                                    *(uint64_u *)(v71 + 12) = v79;
                                    memcpy(v79, local_c0, (int64_t)*(int32_u *)v77 << 4) /* likely */;
                                    *(uint16_u *)(v71 + 24) = *(uint16_u *)local_128;
                                    *(uint8_t *)(v71 + 26) = local_124;
                                    v50 = local_d8;
                                }
                                v53 = local_e8;
                            }
                        continue_b57:
                            v49 = v49 + 8;
                            local_118 = v49;
                            v51 = v51 + 1;
                            v52 = v52 + 1;
                        } while ((int64_t)((uint64_t)v51 + v50) < v53);
                        v45 = local_120;
                        v43 = local_108;
                        v10 = local_100;
                    continue_b59:
                        v80 = v45 + 1;
                        local_120 = v80;
                        v43 = v43 + 4;
                        local_108 = v43;
                        v45 = v80;
                    } while (v45 < v10);
                    v44 = *(uint32_u *)local_f0;
                    v43 = local_f8;
                    v42 = local_e0;
                    v9 = local_11c;
                continue_b61:
                    v81 = v44 + 1;
                    *(uint32_u *)local_f0 = v81;
                    v43 = v43 + v42;
                    local_f8 = v43;
                    v44 = v81;
                } while (v44 < v9);
            }
            *(uint32_u *)local_128 = 0;
            if ((int32_t)a4->f0x8_32 >= 1) {
                *(uint64_u *)local_110 = 0;
                local_108 = 0;
                v82 = 0;
                v83 = 0;
                do {
                    v84 = (struct s_140f85cf0_32 *)a4->f0x0_64;
                    v85 = (void *)v84 + v82;
                    local_118 = (uint64_t)v85;
                    v86 = v85->f0x8_32;
                    v87 = (void *)v85->f0x0_64;
                    if (v86 < 1) {
                        v88 = 0;
                    } else {
                        v89 = v87;
                        v90 = (int64_t)(v86 - 1) << 4;
                        v88 = 0;
                        v91 = v86;
                        do {
                            v92 = v90 + (uint64_t)v87;
                            v88 = (uint32_t)v88 + (*(uint32_u *)(v92 + 8) * *(uint32_u *)v89 - *(uint32_u *)(v89 + 8) * *(uint32_u *)v92);
                            v90 = (uint64_t)v89 - (uint64_t)v87;
                            v91 = v91 - 1;
                            v89 = v89 + 16;
                        } while (v91 != 0);
                        v85 = (struct s_140f85cf0_34 *)local_118;
                    }
                    v93 = v88 + 1;
                    if ((v93 - (v93 >> 31)) >> 1 > -1) goto continue_b98;
                    local_11c = 0;
                    v94 = a4->f0x8_32;
                    if (v94 >= 1) {
                        v95 = 0;
                        v96 = v84;
                        v97 = 0;
                        for (;;) {
                            if (v83 != v95) {
                                v98 = v96->f0x8_32;
                                if (v98 != 0 && v96->f0x18_16 == v85->f0x18_16) {
                                    v99 = (void *)v96->f0x0_64;
                                    if (v98 < 1) {
                                        v100 = 0;
                                    } else {
                                        v101 = v99;
                                        v102 = (int64_t)(v98 - 1) << 4;
                                        v100 = 0;
                                        v103 = v98;
                                        do {
                                            v104 = v102 + (uint64_t)v99;
                                            v100 = (uint32_t)v100 + (*(uint32_u *)(v104 + 8) * *(uint32_u *)v101 - *(uint32_u *)(v101 + 8) * *(uint32_u *)v104);
                                            v102 = (uint64_t)v101 - (uint64_t)v99;
                                            v103 = v103 - 1;
                                            v101 = v101 + 16;
                                        } while (v103 != 0);
                                    }
                                    v105 = v100 + 1;
                                    if ((v105 - (v105 >> 31)) >> 1 != 0) {
                                        if (v97 == -1) break;
                                        v106 = v95 * 28 + (uint64_t)v84;
                                        local_e0 = v106;
                                        v107 = *(ptr_u *)v106;
                                        v108 = (struct s_140f85cf0_35 *)local_118;
                                        v109 = (int32_t)v108->f0x8_32;
                                        local_d8 = v109;
                                        v110 = *(uint32_u *)(v106 + 8);
                                        local_f8 = v110;
                                        if (v110 < 1) {
                                            v111 = 0;
                                            v112 = 0;
                                        } else {
                                            v113 = 0xfffffff;
                                            v114 = 0;
                                            v115 = v110;
                                            v111 = 0;
                                            v112 = 0;
                                            do {
                                                if (v109 < 1) {
                                                    v116 = v115;
                                                    goto continue_b89;
                                                }
                                                v117 = *(uint32_u *)v107;
                                                v118 = *(uint32_u *)(v107 + 8);
                                                v119 = (void *)v108->f0x0_64;
                                                v120 = 0;
                                                do {
                                                    v121 = *(uint32_u *)v119 - v117;
                                                    v122 = *(uint32_u *)(v119 + 8) - v118;
                                                    v123 = v122 * v122 + v121 * v121;
                                                    if (v123 < v113) {
                                                        v113 = v123;
                                                        v111 = v114;
                                                        v112 = v120;
                                                    }
                                                    v119 = v119 + 16;
                                                    v120 = v120 + 1;
                                                    v109 = v109 - 1;
                                                } while (v109 != 0);
                                                v116 = local_f8;
                                                v109 = local_d8;
                                            continue_b89:
                                                v115 = v116 - 1;
                                                local_f8 = v115;
                                                v107 = v107 + 16;
                                                v114 = v114 + 1;
                                            } while (v116 != 1);
                                            v97 = local_11c;
                                        }
                                        if ((uint8_t)sub_140f85ba0(local_e0, v108, v111, v112) == 0) {
                                            if (sub_140f80370() != 0) {
                                                v124 = (struct s_140f802d0_0 *)sub_140f80370();
                                                sub_140f802d0(v124, 2, "rcBuildContours: Failed to merge contours %d and %d.", *(uint32_u *)local_128, v97) /* likely */;
                                            }
                                        }
                                        v83 = *(uint64_u *)local_110;
                                        goto L_b97;
                                    }
                                }
                            }
                            v125 = v97 + 1;
                            local_11c = v125;
                            if (v125 >= v94) break;
                            v95 = v95 + 1;
                            v96 = (void *)v96 + 28;
                            v85 = (struct s_140f85cf0_34 *)local_118;
                            v97 = v125;
                        }
                    }
                    if (sub_140f80370() != 0) {
                        v126 = (struct s_140f802d0_0 *)sub_140f80370();
                        sub_140f802d0(v126, 2, "rcBuildContours: Could not find merge target for bad contour %d.", *(uint32_u *)local_128) /* likely */;
                    }
                L_b97:
                continue_b98:
                    v127 = *(uint32_u *)local_128 + 1;
                    *(uint32_u *)local_128 = v127;
                    v83 = v83 + 1;
                    *(uint64_u *)local_110 = v83;
                    v82 = local_108 + 28;
                    local_108 = v82;
                } while (v127 < (int32_t)a4->f0x8_32);
            }
            v128 = _Query_perf_counter();
            v129 = _Query_perf_counter();
            if (sub_140f80360() == 0) {
                v130 = NULL;
            } else {
                v131 = (struct s_140f85cf0_36 *)sub_140f80360();
                v132 = sub_140f91220(local_80, v129);
                v131->f0x8_32 = v131->f0x8_32 + (uint32_t)v132;
                v133 = (struct s_140f85cf0_37 *)sub_140f80360();
                v134 = sub_140f91220(local_90, local_a0);
                v133->f0xc_32 = v133->f0xc_32 + (uint32_t)v134;
                v130 = (struct s_140f85cf0_38 *)sub_140f80360();
                v135 = sub_140f91220(local_88, v128);
                v130->f0x10_32 = v130->f0x10_32 + (uint32_t)v135;
            }
            sub_14038f780();
            sub_14038f780();
            v136 = 1;
        } else {
            if (sub_140f80370() != 0) {
                sub_140f802d0(sub_140f80370(), (uint8_t)(v8 + 3), "rcBuildContours: Out of memory 'flags'.") /* likely */;
            }
            v136 = 0;
        }
        sub_14038f780();
        v137 = v136;
    } else {
        v137 = 0;
    }
    return v137;
}
