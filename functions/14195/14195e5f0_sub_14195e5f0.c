/* sub_14195e5f0 @ 0x14195e5f0
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:50-459
 * 2632 bytes, 143 blocks, 731 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01d5c, unwind sub_141a01d68, unwind sub_141a01d74
 * calls:
 *   0x14195e631 sub_1417dc5f0
 *   0x14195e66c sub_1417c06e0
 *   0x14195e675 QueryPerformanceCounter (import)
 *   0x14195e68d sub_14194cd70
 *   0x14195e698 sub_1419774d0
 *   0x14195e81f sub_141960990
 *   0x14195e83c sub_141960990
 *   0x14195e9bd sub_141960da0
 *   0x14195eaa0 sub_141960990
 *   0x14195ec43 sub_1417dc5f0
 *   0x14195ec5a memcpy (import)
 *   0x14195ec70 sub_1417dc600
 *   0x14195eca9 memmove (import)
 *   0x14195ecd3 QueryPerformanceCounter (import)
 *   0x14195ecf6 sub_1417c07d0
 *   0x14195ed1c sub_1419394b0
 *   0x14195ed65 sub_14195f050
 *   0x14195ed98 sub_1419602c0
 *   0x14195edb3 sub_14195fe00
 *   0x14195ee84 sub_1419603f0
 *   0x14195eec2 (indirect)
 *   0x14195eef0 (indirect)
 *   0x14195ef72 sub_14194c7e0
 *   0x14195efae sub_1419602c0
 *   0x14195efc9 sub_14195fe00
 *   0x14195f026 sub_1417dc600
 * structure: 76 ifs, 0 switches, 19 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_14195e5f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195e5f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195e5f0_32 * */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_0) == 96, "");

struct s_14195e5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_32) == 60, "");

struct s_14195e5f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_33) == 18, "");

struct s_14195e5f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195e5f0_41 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_34) == 84, "");

struct s_14195e5f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_35) == 12, "");

struct s_14195e5f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14195e5f0_36 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[172];
    uint64_t f0xd8_64; /* struct s_14195e5f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_36) == 224, "");

struct s_14195e5f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14195e5f0_37 * */
    uint64_t f0x10_64; /* struct s_14195e5f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_37) == 24, "");

struct s_14195e5f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14195e5f0_39 * */
    uint64_t f0x10_64; /* struct s_14195e5f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_38) == 24, "");

struct s_14195e5f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_39) == 20, "");

struct s_14195e5f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_40) == 20, "");

struct s_14195e5f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8656];
    uint32_t f0x21d0_32;
    uint8_t _pad_0x21d4[8];
    uint8_t f0x21dc_8;
    uint8_t _pad_0x21dd[19];
    uint64_t f0x21f0_64; /* pointer */
    uint8_t _pad_0x21f8[24];
    uint64_t f0x2210_64; /* pointer */
    uint32_t f0x2218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_41) == 8732, "");

struct s_14195e5f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14195e5f0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_42) == 32, "");

struct s_14195e5f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_43) == 20, "");

struct s_14195e5f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14195e5f0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_44) == 32, "");

struct s_14195e5f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_45) == 20, "");

struct s_14195e5f0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_46) == 12, "");

struct s_14195e5f0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[145];
    uint8_t f0xbd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_47) == 190, "");

struct s_14195e5f0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14195e5f0_49 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_48) == 44, "");

struct s_14195e5f0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14195e5f0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_49) == 32, "");

struct s_14195e5f0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_50) == 18, "");

struct s_14195e5f0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195e5f0_52 * */
    uint8_t _pad_0x8[320];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint8_t _pad_0x154[24];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_51) == 368, "");

struct s_14195e5f0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_14195e5f0_54 * */
    uint8_t _pad_0x90[8772];
    uint32_t f0x22d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_52) == 8920, "");

struct s_14195e5f0_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195e5f0_53 * */
    uint8_t _pad_0x8[1368];
    uint64_t f0x560_64; /* pointer */
    uint8_t _pad_0x568[4];
    uint32_t f0x56c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_53) == 1392, "");

struct s_14195f050_1; /* likely: accessed elsewhere (types.h) */

struct s_14195e5f0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195e5f0_53 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_54) == 12, "");

struct s_14195e5f0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_55) == 44, "");

struct s_14195e5f0_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14195e5f0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_56) == 24, "");

struct s_14195e5f0_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14195e5f0_53 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195e5f0_57) == 12, "");

// 0x14195e5f0 sub_14195e5f0 (2632 bytes)
// likely: that there is no result (heuristic)
void sub_14195e5f0(struct s_14195e5f0_0 *a1)
{
    uint64_t v1, v26, v30, v56, v57, v66, v75, v80, v81, v94, v111, v120, v131, v133;
    struct s_14195e5f0_32 *v2;
    struct s_14195e5f0_33 *v3;
    uint32_t v4, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v19, v24, v25, v27, v28, v29, v31, v32,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v52, v53, v55, v58, v59, v60, v61,
        v62, v63, v64, v65, v67, v68, v69, v70, v72, v73, v76, v77, v84, v85, v86, v90, v91, v93, v95,
        v97, v99, v101, v102, v103, v108, v109, v113, v119, v121, v125, v128, v132, v134, v136;
    struct s_14195e5f0_34 *v5;
    struct s_14195e5f0_35 *v7;
    void *v10, *v21, *v33, *v79, *v92, *v98, *v104, *v118, *v129, *v130;
    struct s_14195e5f0_36 *v18;
    struct s_14195e5f0_37 *v20;
    struct s_14195e5f0_38 *v22;
    struct s_14195e5f0_40 *v23;
    struct s_14195e5f0_41 *v34, *v47;
    struct s_14195e5f0_42 *v48;
    struct s_14195e5f0_43 *v49;
    struct s_14195e5f0_44 *v50;
    struct s_14195e5f0_45 *v51;
    struct s_14195e5f0_46 *v54;
    struct s_14195e5f0_47 *v71;
    struct s_14195e5f0_48 *v74;
    int32_t v78, v82, v83, v96, v100;
    struct s_14195e5f0_50 *v87;
    struct s_14195e5f0_51 *v88;
    struct s_14195e5f0_52 *v89, *v107, *v110, *v117, *v127;
    bool v105;
    struct s_14195e5f0_56 *v106;
    struct s_14195e5f0_54 *v112, *v135;
    struct s_14195e5f0_53 *v114, *v115, *v116, *v122, *v123, *v126;
    struct s_14195e5f0_57 *v124;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_60 = 0xfffffffffffffffe;
    *(uint64_u *)local_d0 = 16;
    v1 = sub_1417dc5f0(128, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 50) /* likely */;
    shadow_3 = v1;
    local_d8 = v1;
    v2 = (struct s_14195e5f0_32 *)a1->f0x0_64;
    if (v2->f0x38_32 < 4) {
        v3 = (void *)v2 + 24;
    } else {
        v3 = (struct s_14195e5f0_33 *)(v2->f0x10_64 + 96);
    }
    local_90 = (uint64_t)v3;
    local_58 = (uint64_t)v3;
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, v3->f0x10_16, 0);
    QueryPerformanceCounter(&local_c8) /* likely */;
    local_50 = local_c8;
    v4 = (uint32_t)(sub_14194cd70((void *)a1 + 56) + 1);
    sub_1419774d0((void *)a1 + 88, v4);
    v5 = (struct s_14195e5f0_34 *)shadow_0;
    local_b0 = (uint64_t)&v5->f0x48_64;
    *(uint32_u *)shadow_1 = 0;
    if (v5->f0x50_32 == 0) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)v5->f0x48_64;
    }
    v7 = (void *)v5 + 72;
    v8 = 0;
    v9 = 0;
    v10 = (void *)__clobbered_rdx;
    for (;;) {
        if (v6 == 0) {
            v11 = v7->f0x8_32;
            for (;;) {
                v12 = v8 + 1;
                *(uint32_u *)shadow_1 = v12;
                if (v12 >= v11) {
                    v10 = (void *)(uint64_t)v11;
                    goto break_b35;
                }
                v13 = *(uint32_u *)(v7->f0x0_64 + ((uint64_t)v12 << 2));
                if (v13 == 0) {
                    v8 = v12;
                } else {
                    v6 = v13;
                    v9 = 0;
                    v8 = v12;
                    v10 = (void *)(uint64_t)v11;
                    break;
                }
            }
        }
        v14 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v6 & v6) * 0x77cb531) >> 27 << 2));
        v15 = v9 + v14;
        v16 = (v8 << 5) + v15;
        *(uint32_u *)shadow_2 = v15 + 1;
        if (v16 == -1) break;
        v17 = v5->f0x8_32;
        if (v16 >= v5->f0x10_32 * v17) {
            v18 = NULL;
        } else if (v16 >> 5 >= v5->f0x40_32) {
            v18 = NULL;
        } else {
            v19 = v16 & 0x1f;
            if (lshr32(*(uint32_u *)(v5->f0x38_64 + ((uint64_t)v16 >> 5 << 2)), v19) & 1) {
                if (v5->f0xc_32 != 1) {
                    v10 = (void *)v5->f0x28_64;
                    v18 = (struct s_14195e5f0_36 *)(((v17 - 1) & (uint64_t)v16) * 272 + *(uint64_u *)(v10 + ((uint64_t)v16 >> (v5->f0x14_8 & 0x3f) << 3)));
                } else {
                    v18 = (struct s_14195e5f0_36 *)((uint64_t)v16 * 272 + *(uint64_u *)v5->f0x28_64);
                    v10 = (void *)(uint64_t)v19;
                }
            } else {
                v10 = (void *)(uint64_t)v19;
                v18 = NULL;
            }
        }
        v18->f0x18_64 = 0;
        v18->f0x20_64 = (uint64_t)v18;
        v18->f0x28_32 = 1;
        v20 = (struct s_14195e5f0_37 *)v18->f0xd8_64;
        v21 = (void *)v18 + 208;
        if (v20 == v21) {
            v7 = (void *)v5 + 72;
            goto continue_b7;
        }
        do {
            v22 = (struct s_14195e5f0_38 *)v20->f0x10_64;
            v10 = (void *)v22->f0x8_64;
            if (v10 == NULL) goto continue_b32;
            v23 = (struct s_14195e5f0_40 *)v22->f0x10_64;
            if (v23 == NULL) goto continue_b32;
            v24 = v23->f0x10_32;
            v25 = *(uint32_u *)(v10 + 16);
            v26 = (uint64_t)v25 << 2;
            v27 = *(uint32_u *)(a1->f0x58_64 + v26);
            if (v27 == v25) {
                v28 = v27;
            } else {
                v29 = (uint32_t)sub_141960990((void *)a1 + 88, v27);
                *(uint32_u *)(a1->f0x58_64 + v26) = v29;
                v28 = v29;
            }
            v30 = (uint64_t)v24 << 2;
            v31 = *(uint32_u *)(a1->f0x58_64 + v30);
            if (v31 == v24) {
                v10 = (void *)(uint64_t)v31;
            } else {
                v32 = (uint32_t)sub_141960990((void *)a1 + 88, v31);
                *(uint32_u *)(a1->f0x58_64 + v30) = v32;
                v10 = (void *)(uint64_t)v32;
            }
            if (v28 == (uint32_t)(uint64_t)v10) goto continue_b32;
            v33 = (void *)a1->f0x58_64;
            if (v28 >= (uint32_t)(uint64_t)v10) {
                *(uint32_u *)(v33 + ((uint64_t)v28 << 2)) = (uint32_t)(uint64_t)v10;
            } else {
                *(uint32_u *)(v33 + ((uint64_t)(uint32_t)(uint64_t)v10 << 2)) = v28;
            }
        continue_b32:
            v20 = (struct s_14195e5f0_37 *)v20->f0x8_64;
        } while (v20 != v21);
        v7 = (struct s_14195e5f0_35 *)local_b0;
        v8 = *(uint32_u *)shadow_1;
        v5 = (struct s_14195e5f0_34 *)shadow_0;
    continue_b7:
        v6 = v6 >> ((uint8_t)v14 & 0x1f) >> 1;
        v9 = *(uint32_u *)shadow_2;
    }
break_b35:
    v34 = (struct s_14195e5f0_41 *)v5->f0x0_64;
    local_98 = (uint64_t)&v34->f0x2210_64;
    *(uint64_u *)local_a8 = 0;
    if (v34->f0x2218_32 == 0) {
        local_a0 = 0;
        v35 = 0;
    } else {
        v36 = *(uint32_u *)v34->f0x2210_64;
        local_a0 = v36;
        v35 = v36;
    }
    v37 = 0;
    v38 = 0;
    for (;;) {
        if (v35 == 0) {
            v39 = v34->f0x2218_32;
            for (;;) {
                v40 = v37 + 1;
                *(uint32_u *)local_a8 = v40;
                if (v40 >= v39) {
                    v10 = (void *)(uint64_t)v39;
                    goto break_b54;
                }
                *(uint32_u *)&local_a8[4] = 0;
                v41 = *(uint32_u *)(v34->f0x2210_64 + ((uint64_t)v40 << 2));
                local_a0 = v41;
                if (v41 == 0) {
                    v37 = v40;
                } else {
                    v35 = v41;
                    v38 = 0;
                    v37 = v40;
                    v10 = (void *)(uint64_t)v39;
                    break;
                }
            }
        }
        v42 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v35 & v35) * 0x77cb531) >> 27 << 2));
        v43 = v38 + v42;
        v44 = (v37 << 5) + v43;
        v45 = v35 >> ((uint8_t)v42 & 0x1f) >> 1;
        local_a0 = v45;
        v46 = v43 + 1;
        *(uint32_u *)&local_a8[4] = v46;
        if (v44 == -1) break;
        v47 = (struct s_14195e5f0_41 *)v5->f0x0_64;
        v10 = (void *)(((v47->f0x21d0_32 - 1) & (uint64_t)v44) * 160 + *(uint64_u *)(v47->f0x21f0_64 + ((uint64_t)v44 >> (v47->f0x21dc_8 & 0x3f) << 3)));
        if ((*(uint32_u *)(v10 + 120) & 0x110) != 16) {
            v35 = v45;
            v38 = v46;
            continue;
        }
        v48 = *(ptr_u *)(v10 + 24);
        if (v48 == NULL) {
            v49 = NULL;
        } else {
            v49 = (struct s_14195e5f0_43 *)v48->f0x18_64;
        }
        v50 = *(ptr_u *)(v10 + 32);
        if (v50 == NULL) {
            v51 = NULL;
        } else {
            v51 = (struct s_14195e5f0_45 *)v50->f0x18_64;
        }
        if (v49 == NULL || v51 == NULL) {
            v35 = v45;
            v38 = v46;
        } else {
            sub_141960da0((void *)a1 + 88, v49->f0x10_32, v51->f0x10_32);
            v35 = v45;
            v38 = v46;
            v5 = (struct s_14195e5f0_34 *)shadow_0;
            v10 = (void *)__clobbered_rdx;
        }
    }
break_b54:
    *(uint64_u *)local_c0 = 0;
    if (v5->f0x50_32 == 0) {
        local_b8 = 0;
        v52 = 0;
    } else {
        v53 = *(uint32_u *)v5->f0x48_64;
        local_b8 = v53;
        v52 = v53;
    }
    v54 = (void *)v5 + 72;
    v55 = 0;
    v56 = 0;
    v57 = 16;
    for (;;) {
    continue_b60:
        if (v52 == 0) {
            v58 = v54->f0x8_32;
            for (;;) {
                v59 = v55 + 1;
                *(uint32_u *)local_c0 = v59;
                if (v59 >= v58) {
                    v10 = (void *)(uint64_t)v58;
                    goto break_b97;
                }
                *(uint32_u *)&local_c0[4] = 0;
                v60 = *(uint32_u *)(v54->f0x0_64 + ((uint64_t)v59 << 2));
                local_b8 = v60;
                if (v60 == 0) {
                    v55 = v59;
                    v56 = 0;
                } else {
                    v52 = v60;
                    v56 = 0;
                    v55 = v59;
                    v10 = (void *)(uint64_t)v58;
                    break;
                }
            }
        }
        v61 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v52 & v52) * 0x77cb531) >> 27 << 2));
        v62 = (uint32_t)v56 + v61;
        v63 = (v55 << 5) + v62;
        v64 = v52 >> ((uint8_t)v61 & 0x1f) >> 1;
        local_b8 = v64;
        v65 = v62 + 1;
        *(uint32_u *)shadow_1 = v65;
        *(uint32_u *)&local_c0[4] = v65;
        if (v63 == -1) {
            v56 = v65;
            break;
        }
        v66 = (uint64_t)v63 << 2;
        v67 = *(uint32_u *)(a1->f0x58_64 + v66);
        if (v67 == v63) {
            v68 = v67;
        } else {
            v69 = (uint32_t)sub_141960990((void *)a1 + 88, v67);
            *(uint32_u *)(a1->f0x58_64 + v66) = v69;
            v5 = (struct s_14195e5f0_34 *)shadow_0;
            v68 = v69;
            v10 = (void *)__clobbered_rdx;
        }
        v70 = v5->f0x8_32;
        if (v63 >= v5->f0x10_32 * v70) {
            v71 = NULL;
        } else if (v63 >> 5 >= v5->f0x40_32) {
            v71 = NULL;
        } else {
            v72 = v63 & 0x1f;
            if (lshr32(*(uint32_u *)(v5->f0x38_64 + ((uint64_t)v63 >> 5 << 2)), v72) & 1) {
                if (v5->f0xc_32 != 1) {
                    v10 = (void *)v5->f0x28_64;
                    v71 = (struct s_14195e5f0_47 *)(((v70 - 1) & (uint64_t)v63) * 272 + *(uint64_u *)(v10 + ((uint64_t)v63 >> (v5->f0x14_8 & 0x3f) << 3)));
                } else {
                    v71 = (struct s_14195e5f0_47 *)((uint64_t)v63 * 272 + *(uint64_u *)v5->f0x28_64);
                    v10 = (void *)(uint64_t)v72;
                }
            } else {
                v10 = (void *)(uint64_t)v72;
                v71 = NULL;
            }
        }
        v73 = v5->f0x8_32;
        if (v68 >= v5->f0x10_32 * v73) {
            v74 = NULL;
        } else if (v68 >> 5 >= v5->f0x40_32) {
            v74 = NULL;
        } else {
            v75 = v68;
            v76 = v68 & 0x1f;
            if (lshr32(*(uint32_u *)(v5->f0x38_64 + (v75 >> 5 << 2)), v76) & 1) {
                if (v5->f0xc_32 != 1) {
                    v10 = (void *)v5->f0x28_64;
                    v74 = (struct s_14195e5f0_48 *)(((v73 - 1) & v75) * 272 + *(uint64_u *)(v10 + (v75 >> (v5->f0x14_8 & 0x3f) << 3)));
                } else {
                    v74 = (struct s_14195e5f0_48 *)(v75 * 272 + *(uint64_u *)v5->f0x28_64);
                    v10 = (void *)(uint64_t)v76;
                }
            } else {
                v10 = (void *)(uint64_t)v76;
                v74 = NULL;
            }
        }
        if (v68 != v63) {
            *(ptr_u *)(v74->f0x20_64 + 24) = v71;
            v74->f0x20_64 = v71->f0x20_64;
            v74->f0x28_32 = v74->f0x28_32 + v71->f0x28_32;
        }
        if (v71->f0xbd_8 != 0) {
            v52 = v64;
            v54 = (void *)v5 + 72;
            v56 = *(uint32_u *)shadow_1;
            continue;
        }
        v77 = *(uint32_u *)&local_d0[4];
        v78 = v77 - 1;
        v79 = (void *)shadow_3;
        if (v78 < 0) {
            v80 = 0;
        } else {
            v81 = (uint32_t)v78;
            v80 = 0;
            do {
                v82 = v81 + v80;
                v83 = (v82 - (v82 >> 31)) >> 1;
                v10 = *(ptr_u *)(v79 + ((int64_t)v83 << 3));
                if ((uint64_t)v10 <= (uint64_t)v74) {
                    if (v10 == v74) {
                        v54 = (void *)v5 + 72;
                        v52 = v64;
                        v56 = *(uint32_u *)shadow_1;
                        goto continue_b60;
                    }
                    v80 = (uint32_t)(v83 + 1);
                } else {
                    v81 = (uint32_t)(v83 - 1);
                }
            } while ((int32_t)v81 >= (int32_t)v80);
        }
        if ((uint32_t)v57 > v77) {
            v84 = v77;
        } else {
            v85 = (v57 << 1) + 1;
            *(uint32_u *)shadow_2 = v85;
            if ((uint32_t)v57 >= v85) {
                v84 = v77;
            } else {
                v79 = (void *)sub_1417dc5f0((uint64_t)v85 << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 456) /* likely */;
                memcpy(v79, shadow_3, (uint64_t)*(uint32_u *)&local_d0[4] << 3) /* likely */;
                sub_1417dc600();
                shadow_3 = (uint64_t)v79;
                local_d8 = (uint64_t)v79;
                v86 = *(uint32_u *)shadow_2;
                *(uint32_u *)local_d0 = v86;
                v84 = *(uint32_u *)&local_d0[4];
                v57 = v86;
                v10 = (void *)__clobbered_rdx;
            }
        }
        if (v84 != (uint32_t)v80) {
            memmove(v79 + ((int64_t)(int32_t)(v80 + 1) << 3), v79 + ((int64_t)(int32_t)v80 << 3), (uint64_t)(v84 - (uint32_t)v80) << 3, v79) /* likely */;
            v79 = (void *)shadow_3;
            v10 = (void *)__clobbered_rdx;
        }
        *(ptr_u *)(v79 + ((int64_t)(int32_t)v80 << 3)) = v74;
        *(uint32_u *)&local_d0[4] = v84 + 1;
        v54 = (struct s_14195e5f0_46 *)local_b0;
        v5 = (struct s_14195e5f0_34 *)shadow_0;
        v52 = v64;
        v56 = *(uint32_u *)shadow_1;
    }
break_b97:
    QueryPerformanceCounter(shadow_1, v10, v56, v54) /* likely */;
    v87 = (struct s_14195e5f0_50 *)local_90;
    v87->f0x0_64 = v87->f0x0_64 + (*(uint64_u *)shadow_1 - local_c8);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, v87->f0x10_16, 0);
    v88 = (struct s_14195e5f0_51 *)shadow_0;
    v89 = (struct s_14195e5f0_52 *)v88->f0x0_64;
    if (v89->f0x58_64 != (uint64_t)sub_141937790) {
        v90 = *(uint32_u *)&local_d0[4];
        if (v90 != 0) {
            v91 = 0;
            v92 = (void *)shadow_3;
            v93 = v90;
            for (;;) {
                v94 = v91;
                if (v91 >= v93) {
                    v95 = v94;
                } else {
                    v96 = v88->f0x16c_32;
                    v97 = v94;
                    v98 = v92;
                    v99 = 0;
                    for (;;) {
                        v100 = v99 + *(uint32_u *)(*(uint64_u *)(v98 + ((uint64_t)v97 << 3)) + 40);
                        v101 = v97 + 1;
                        if (v100 >= v96) {
                            v95 = v101;
                            break;
                        }
                        if (v101 >= v93) {
                            v95 = v101;
                            break;
                        }
                        v97 = v101;
                        v98 = (void *)shadow_3;
                        v99 = v100;
                    }
                }
                if (v95 <= v93) {
                    v102 = v95 - v91;
                } else {
                    v102 = v93 - v91;
                }
                do {
                    v103 = v88->f0x150_32;
                    v88->f0x150_32 = v103 == -1 ? 0 : v103;
                } while (v103 != -1);
                v104 = (void *)v88->f0x148_64;
                v105 = v104 == NULL;
                if (!v105) {
                    v88->f0x148_64 = *(uint64_u *)v104;
                }
                v88->f0x150_32 = 0xffffffff;
                if (v104 != NULL) {
                    v106 = (struct s_14195e5f0_56 *)(v105 ? 0 : (uint64_t)v104 - 24);
                    shadow_0 = (uint64_t)v106;
                } else {
                    v106 = (struct s_14195e5f0_56 *)sub_1419603f0((void *)v88 + 328);
                    shadow_0 = (uint64_t)v106;
                }
                if (v106 != NULL) {
                    v106->f0x10_64 = (uint64_t)v88;
                    v106->f0x8_32 = v102;
                    v106->f0x0_64 = (uint64_t)v92 + (v94 << 3);
                }
                v107 = (struct s_14195e5f0_52 *)v88->f0x0_64;
                ((fn_t)v107->f0x58_64)(0, sub_14195bec0, v106, v107->f0x60_64) /* likely */;
                v108 = v91 + v102;
                v109 = *(uint32_u *)&local_d0[4];
                if (v108 >= v109) break;
                v92 = (void *)local_d8;
                shadow_3 = (uint64_t)v92;
                v91 = v108;
                v93 = v109;
            }
        }
        v110 = (struct s_14195e5f0_52 *)v88->f0x0_64;
        ((fn_t)v110->f0x58_64)(1, 0, 0, v110->f0x60_64) /* likely */;
        v111 = v88->f0x0_64 + 136;
        *(uint64_u *)shadow_2 = v111;
        local_78 = v111;
        v112 = *(ptr_u *)v111;
        do {
            v113 = v112->f0x8_32;
            v112->f0x8_32 = v113 == -1 ? 0 : v113;
        } while (v113 != -1);
        v114 = (struct s_14195e5f0_53 *)v112->f0x0_64;
        v112->f0x0_64 = 0;
        v112->f0x8_32 = 0xffffffff;
        local_70 = (uint64_t)v114;
        local_68 = (uint64_t)v114;
        if (v114 != NULL) {
            v115 = (struct s_14195e5f0_53 *)v114->f0x0_64;
            local_70 = (uint64_t)v115;
            v116 = v114;
        } else {
            v116 = NULL;
            v115 = v114;
        }
        v117 = (struct s_14195e5f0_52 *)v88->f0x0_64;
        v117->f0x22d4_32 = 0;
        if (v116 != NULL) {
            for (;;) {
                sub_14194c7e0(v88->f0x0_64 + 8888, (void *)v116 + 1448);
                v118 = (void *)v116 + 1336;
                if (v116->f0x56c_32 != 0) {
                    v119 = 0;
                    do {
                        v120 = v116->f0x560_64 + (uint64_t)v119 * 24;
                        sub_1419602c0(v118, *(uint64_u *)v120, *(uint64_u *)(v120 + 8), *(uint32_u *)(v120 + 16), *(uint32_u *)(v120 + 20));
                        v121 = v119 + 1;
                        v119 = v121;
                    } while (v119 < v116->f0x56c_32);
                }
                v116->f0x56c_32 = 0;
                sub_14195fe00(v118, (void *)v117 + 8904);
                if (v115 == NULL) break;
                v122 = (struct s_14195e5f0_53 *)v115->f0x0_64;
                local_70 = (uint64_t)v122;
                if (v115 != NULL) {
                    v116 = v115;
                    v115 = v122;
                } else {
                    break;
                }
            }
            v111 = *(uint64_u *)shadow_2;
        }
        if (v114 == NULL) {
            sub_1417dc600();
            return;
        }
        do {
            v123 = (struct s_14195e5f0_53 *)v114->f0x0_64;
            v124 = *(ptr_u *)v111;
            do {
                v125 = v124->f0x8_32;
                v124->f0x8_32 = v125 == -1 ? 0 : v125;
            } while (v125 != -1);
            v114->f0x0_64 = v124->f0x0_64;
            v124->f0x0_64 = (uint64_t)v114;
            v124->f0x8_32 = 0xffffffff;
            v114 = v123;
        } while (v114 != NULL);
    } else {
        v126 = (struct s_14195e5f0_53 *)sub_1419394b0((void *)v89 + 136);
        v127 = (struct s_14195e5f0_52 *)v88->f0x0_64;
        v127->f0x22d4_32 = 0;
        v128 = *(uint32_u *)&local_d0[4];
        if (v128 != 0) {
            v129 = (void *)v126 + 1336;
            v130 = (void *)shadow_3;
            v131 = v128;
            do {
                sub_14195f050(v88, *(uint64_u *)v130, v126, v88->f0x0_64 + 8888);
                if (v126->f0x56c_32 != 0) {
                    v132 = 0;
                    do {
                        v133 = v126->f0x560_64 + (uint64_t)v132 * 24;
                        sub_1419602c0(v129, *(uint64_u *)v133, *(uint64_u *)(v133 + 8), *(uint32_u *)(v133 + 16), *(uint32_u *)(v133 + 20));
                        v134 = v132 + 1;
                        v132 = v134;
                    } while (v132 < v126->f0x56c_32);
                }
                v126->f0x56c_32 = 0;
                sub_14195fe00(v129, (void *)v127 + 8904);
                v130 = v130 + 8;
                v131 = v131 - 1;
            } while (v131 != 0);
        }
        v135 = *(ptr_u *)(v88->f0x0_64 + 136);
        do {
            v136 = v135->f0x8_32;
            v135->f0x8_32 = v136 == -1 ? 0 : v136;
        } while (v136 != -1);
        v126->f0x0_64 = v135->f0x0_64;
        v135->f0x0_64 = (uint64_t)v126;
        v135->f0x8_32 = 0xffffffff;
    }
    sub_1417dc600();
    return;
}
