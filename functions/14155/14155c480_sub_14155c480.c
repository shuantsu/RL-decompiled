/* sub_14155c480 @ 0x14155c480
 * 3191 bytes, 184 blocks, 834 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155c511 sub_1416413a0
 *   0x14155c549 sub_141560fd0
 *   0x14155c55a sub_141625d40
 *   0x14155c571 sub_141616f10
 *   0x14155c585 sub_141577e30
 *   0x14155c5d1 sub_1416202b0
 *   0x14155c5d8 sub_141620270
 *   0x14155c5f7 sub_141650600
 *   0x14155c5fe sub_141650390
 *   0x14155c621 sub_141625d40
 *   0x14155c638 sub_141616f10
 *   0x14155c64c sub_141577e30
 *   0x14155c698 sub_1416202b0
 *   0x14155c69f sub_141620270
 *   0x14155c6be sub_141650600
 *   0x14155c6c5 sub_141650390
 *   0x14155c704 sub_1415777f0
 *   0x14155c761 sub_1416413a0
 *   0x14155c7a4 sub_141560fd0
 *   0x14155c7b6 sub_141626760
 *   0x14155c7e7 sub_141626760
 *   0x14155c8a2 sub_1415661f0
 *   0x14155c8e8 sub_1415489c0
 *   0x14155c92a sub_1415621e0
 *   0x14155c9a0 sub_141577e30
 *   0x14155c9f3 sub_1416202b0
 *   0x14155ca29 sub_141543270
 *   0x14155ca4b (indirect)
 *   0x14155ca52 sub_14154eca0
 *   0x14155ca96 sub_141650600
 *   0x14155ca9d sub_141650390
 *   0x14155cab1 sub_141620270
 *   0x14155cb5c sub_141622590
 *   0x14155cb72 sub_14154a610
 *   0x14155cb9c sub_141650600
 *   0x14155cba3 sub_141650390
 *   0x14155cbfe sub_141577e30
 *   0x14155cc4a sub_1416202b0
 *   0x14155cc54 sub_141620270
 *   0x14155ccfb sub_141622590
 *   0x14155cd11 sub_14154a610
 *   0x14155cd67 sub_141577e30
 *   0x14155cd70 sub_14154eca0
 *   0x14155cda2 sub_141577e30
 *   0x14155cdda sub_14154eca0
 *   0x14155cdfb sub_14154eca0
 *   0x14155ce2d sub_141563800
 *   0x14155ce5d sub_1416469e0
 *   0x14155ce9e sub_141543270
 *   0x14155cee5 sub_141560d30
 *   0x14155cefa sub_14154f730
 *   0x14155cf2e sub_141560d30
 *   0x14155cf45 sub_14154f730
 *   0x14155cf8a sub_141543270
 *   0x14155cfac (indirect)
 *   0x14155cfb3 sub_14154eca0
 *   0x14155cfe9 sub_141650600
 *   0x14155cff0 sub_141650390
 *   0x14155d00d (indirect)
 *   0x14155d02a sub_141650600
 *   0x14155d031 sub_141650390
 *   0x14155d054 (indirect)
 *   0x14155d0a8 sub_141650600
 *   0x14155d0af sub_141650390
 *   0x14155d0cc (indirect)
 *   0x14155d0e9 sub_1413c5580
 * structure: 102 ifs, 0 switches, 15 loops, 12 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x1420280f8 g_1420280f8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14155c480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155c480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155c480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_0) == 48, "");

struct s_14155c480_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155c480_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_2) == 24, "");

struct s_14155c480_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14155c480_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_3) == 24, "");

struct s_14155c480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155c480_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_32) == 136, "");

struct s_14155c480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155c480_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_33) == 64, "");

struct s_14155c480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14155c480_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_34) == 512, "");

struct s_14155c480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_35) == 92, "");

struct s_14155c480_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_36) == 124, "");

struct s_14155c480_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_37) == 72, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14155c480_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_38) == 124, "");

struct s_14155c480_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_39) == 72, "");

struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct s_14155c480_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14155c480_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_40) == 48, "");

struct s_14155c480_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155c480_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_41) == 136, "");

struct s_14155c480_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_42) == 64, "");

struct s_14155c480_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_43) == 104, "");

struct s_1416358a0_2; /* likely: accessed elsewhere (types.h) */

struct s_14155c480_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_44) == 36, "");

struct s_14155c480_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_45) == 4, "");

struct s_14155c480_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_46) == 16, "");

struct s_14155c480_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_47) == 24, "");

struct s_14155c480_48 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_48) == 16, "");

struct s_14155c480_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_49) == 16, "");

struct s_14155c480_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_50) == 24, "");

struct s_14155c480_51 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_51) == 16, "");

struct s_14155c480_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_52) == 168, "");

struct s_14155c480_53 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_53) == 4, "");

struct s_14155c480_54 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_54) == 4, "");

struct s_14155c480_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155c480_55) == 28, "");

// 0x14155c480 sub_14155c480 (3191 bytes)
// likely: that there is no result (heuristic)
void sub_14155c480(struct s_14155c480_0 *a1, uint64_t a2, struct s_14155c480_2 *a3, struct s_14155c480_3 *a4)
{
    struct s_14155c480_33 *v1;
    uint64_t v2, v7, v8, v11, v14, v15, v16, v17, v18, v22, v23, v24, v30, v32, v34, v35, v42, v43, v49,
        v50, v51, v52, v54, v55, v61, v62, v64, v65, v66, v68, v69, v75, v76, v79, v80, v81, v83, v94,
        v95, v101;
    struct s_14155c480_35 *v3;
    struct s_14155c480_32 *v4;
    struct s_14155c480_36 *v5;
    void *v6, *v21, *v36, *v38, *v41, *v44, *v57, *v71, *v84, *v85, *v89, *v93, *v98, *v100, *v102, *v105;
    uint32_t v9, v10, v12, v13, v19, v33, v40, v46, v47, v48, v63, v67, v77, v78, v87, v92, v97, v99,
        v104, v107;
    struct s_14155c480_38 *v20;
    struct s_14155c480_40 *v25, *v86;
    struct s_14155c480_41 *v26;
    struct s_14155c480_42 *v27;
    struct s_14155c480_43 *v28;
    int64_t v29, v58, v60, v72, v74;
    uint128_t v31, v37;
    struct s_14155c480_44 *v39;
    struct s_14155c480_45 *v45;
    struct s_14155c480_48 *v53;
    struct s_14155c480_49 *v56;
    struct s_14155c480_50 *v59;
    struct s_14155c480_46 *v70;
    struct s_14155c480_47 *v73;
    struct s_14155c480_51 *v82;
    struct s_14155c480_52 *v88, *v90, *v91;
    struct s_14155c480_53 *v96;
    struct s_14155c480_54 *v103;
    struct s_14155c480_55 *v106;
    uint8_t local_1b8[32];
    uint8_t local_198[4];
    uint32_t local_194;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[16];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = v1->f0x38_64;
    v3 = *(ptr_u *)(v1->f0x10_64 + 504);
    local_f8 = (uint64_t)v3 + 64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    v4 = (struct s_14155c480_32 *)a1->f0x28_64;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = v2;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = v2;
    v5 = (struct s_14155c480_36 *)sub_1416413a0(v4->f0x80_64, a3);
    if (v5->f0x78_32 == 7) {
        if ((~(v5->f0x70_8 >> 5) & 1) != 0) {
            v6 = (void *)(a3->f0x10_64 + 64);
            if (*(uint64_u *)v6 == 0) goto L_b27;
            v7 = 0;
            for (;;) {
                if (*(uint8_t *)sub_141625d40(sub_141560fd0(v6, v7), local_198, &local_f8) == 0) goto L_b171;
                sub_141616f10(local_190, &local_f8);
                sub_141577e30(&local_d0, local_b8, local_c8 + 1);
                v8 = local_d0 - 32 + (local_c8 << 5);
                if (v8 == 0) {
                    v9 = *(uint32_u *)local_190;
                } else {
                    *(uint32_u *)v8 = *(uint32_u *)local_190;
                    *(uint64_u *)(v8 + 8) = local_188;
                    *(uint128_u *)(v8 + 16) = *(uint128_u *)local_180;
                    v10 = *(uint32_u *)local_190;
                    if ((uint8_t)(v10 & 0x1f) < 10) {
                        v9 = v10;
                    } else if (((uint8_t)(v10 >> 9) & 1) == 0) {
                        sub_141620270(local_190);
                        v9 = *(uint32_u *)local_190;
                    } else {
                        sub_1416202b0(local_190);
                        v9 = *(uint32_u *)local_190;
                    }
                }
                if ((uint8_t)(v9 & 0x1f) < 10) goto continue_b14;
                if (((uint8_t)(v9 >> 9) & 1) == 0) {
                    sub_141650390(local_190);
                } else {
                    sub_141650600(local_190);
                }
            continue_b14:
                v7 = v7 + 1;
                if (v7 >= *(uint64_u *)v6) goto L_b27;
            }
        }
    }
    if (*(uint8_t *)sub_141625d40(a3, local_198, &local_f8) != 0) {
        sub_141616f10(local_190, &local_f8);
        sub_141577e30(&local_d0, local_b8, local_c8 + 1);
        v11 = local_d0 - 32 + (local_c8 << 5);
        if (v11 == 0) {
            v12 = *(uint32_u *)local_190;
        } else {
            *(uint32_u *)v11 = *(uint32_u *)local_190;
            *(uint64_u *)(v11 + 8) = local_188;
            *(uint128_u *)(v11 + 16) = *(uint128_u *)local_180;
            v13 = *(uint32_u *)local_190;
            if ((uint8_t)(v13 & 0x1f) < 10) {
                v12 = v13;
            } else if (((uint8_t)(v13 >> 9) & 1) == 0) {
                sub_141620270(local_190);
                v12 = *(uint32_u *)local_190;
            } else {
                sub_1416202b0(local_190);
                v12 = *(uint32_u *)local_190;
            }
        }
        if ((uint8_t)(v12 & 0x1f) >= 10) {
            if (((uint8_t)(v12 >> 9) & 1) == 0) {
                sub_141650390(local_190);
            } else {
                sub_141650600(local_190);
            }
        }
    L_b27:
        v14 = local_c8;
        if (v14 >= local_e8) {
            v15 = local_c8;
            if (v15 > local_e0) {
                v16 = (v15 >> 2) + v15;
                sub_1415777f0(&local_f0, local_d8, v16);
            }
        } else if (v14 < local_e0 >> 1) {
            v17 = v14;
            sub_1415777f0(&local_f0, local_d8, v17);
        }
        local_e8 = v14;
        if (v14 != 0) {
            v18 = 0;
            do {
                *(uint32_u *)(local_f0 + (v18 << 2)) = 0;
                v18 = v18 + 1;
            } while (v18 < local_e8);
        }
        v19 = a4->f0x0_32 & 0x1f;
        if (v19 != 0 && (v19 - 12 > 3 || a4->f0x10_64 != 0)) {
            v20 = (struct s_14155c480_38 *)sub_1416413a0(*(uint64_u *)(a1->f0x28_64 + 128), a4);
            if (v20->f0x78_32 == 7) {
                if ((~(v20->f0x70_8 >> 5) & 1) != 0) {
                    v21 = (void *)(a4->f0x10_64 + 64);
                    v22 = *(uint64_u *)v21;
                    if (v22 != local_c8 || v22 == 0) goto L_b51;
                    v23 = 0;
                    for (;;) {
                        if (v23 >= local_e8) goto L_b51;
                        if (*(uint8_t *)sub_141626760(sub_141560fd0(v21, v23), local_198, &local_194) == 0) goto L_b171;
                        *(uint32_u *)(local_f0 + (v23 << 2)) = local_194;
                        v23 = v23 + 1;
                        if (v23 >= *(uint64_u *)v21) goto L_b51;
                    }
                }
            }
            if (*(uint8_t *)sub_141626760(a4, local_198, &local_194) == 0) goto L_b171;
            if (local_e8 != 0) {
                v24 = 0;
                do {
                    *(uint32_u *)(local_f0 + (v24 << 2)) = local_194;
                    v24 = v24 + 1;
                } while (v24 < local_e8);
            }
        }
    L_b51:
        local_118 = v2;
        local_108 = v2;
        v25 = (struct s_14155c480_40 *)shadow_0;
        local_168 = 0;
        local_160 = 0;
        local_158 = 0;
        v26 = (struct s_14155c480_41 *)v25->f0x28_64;
        local_150 = 0;
        local_148 = 0;
        local_130 = 0;
        local_128 = 0;
        local_120 = 0;
        local_110 = 0;
        v27 = (struct s_14155c480_42 *)v26->f0x80_64;
        v28 = (void *)v25 + 64;
        local_70 = (uint64_t)v28;
        *(uint64_u *)&local_180[8] = v27->f0x38_64;
        local_60 = (uint64_t)&g_1420280f8;
        local_58 = (uint64_t)local_190;
        *(uint64_u *)local_190 = 0;
        local_188 = 0;
        *(uint64_u *)local_180 = 0;
        sub_1415661f0(v28, &local_60);
        v29 = local_188;
        v30 = *(uint64_u *)(v25->f0x28_64 + 128);
        *(ptr_u *)&local_88[8] = &local_d0;
        *(uint64_u *)local_88 = v30;
        v31 = *(uint128_u *)local_88;
        local_78 = (uint64_t)&local_f0;
        *(uint64_u *)local_98 = local_78;
        *(uint128_u *)local_a8 = v31;
        sub_1415489c0(local_190, 0, v29, local_a8);
        v32 = local_188;
        v33 = *(uint32_u *)local_f0;
        if (((uint8_t)v33 & 4) != 0) {
            if (v32 >= 2) {
                v34 = 1;
                v35 = 1;
                do {
                    v36 = *(ptr_u *)local_190;
                    sub_1415621e0(local_88, *(uint64_u *)(v36 + ((uint64_t)(uint32_t)(v34 - 1) << 4)), *(uint64_u *)(v36 + (v35 << 4)), /*out xmm0*/ &v37);
                    if (f64_unordered(as_f64((uint64_t)v37), 0.0) || f64_lessgreater(as_f64((uint64_t)v37), 0.0)) goto continue_14155c93b;
                    v38 = (void *)shadow_1;
                    v39 = *(ptr_u *)v38;
                    if (v39 != NULL) {
                        if (((uint8_t)(uint64_t)v39 & 1) == 0) {
                            v40 = v39->f0x20_32;
                            if ((v40 & 0x3fffff) != 0) {
                                v39->f0x20_32 = v40 - 1;
                                sub_141543270(v39);
                            }
                        } else {
                            *(ptr_u *)v38 = (void *)v39 - 1;
                        }
                        *(uint64_u *)v38 = 0;
                    }
                    v41 = *(ptr_u *)&g_14251f348;
                    v42 = *(uint64_u *)local_190;
                    local_60 = (uint64_t)&g_1420088c8;
                    VCALL(v41, 12)(v41, v42) /* likely */;
                    sub_14154eca0(&local_110);
                    v43 = local_128;
                    v44 = (void *)local_130;
                    if (v43 == 0) goto L_b166;
                    v45 = v44 - 32 + (v43 << 5);
                    do {
                        v46 = v45->f0x0_32;
                        if ((uint8_t)(v46 & 0x1f) < 10) goto continue_b77;
                        if (((uint8_t)(v46 >> 9) & 1) == 0) {
                            sub_141650390(v45);
                        } else {
                            sub_141650600(v45);
                        }
                    continue_b77:
                        v45 = (void *)v45 - 32;
                        v43 = v43 - 1;
                    } while (v43 != 0);
                    v44 = (void *)local_130;
                    goto L_b166;
                continue_14155c93b:
                    v34 = (uint32_t)v34 + 1;
                    v35 = v34;
                } while (v35 < v32);
            }
        }
        v47 = v33 & 8;
        local_194 = v47;
        if (v47 == 0) {
            if (v32 == 0) {
                v48 = v47;
                v49 = local_168;
            } else {
                v50 = 0;
                v49 = local_168;
                v51 = v32;
                do {
                    v52 = local_128;
                    v53 = *(ptr_u *)(v50 + *(uint64_u *)local_190);
                    if (v49 != v52) {
                        local_158 = v49;
                        *(ptr_u *)local_88 = &local_158;
                        *(ptr_u *)&local_88[8] = v53;
                        v54 = 8;
                        v55 = 5381;
                        do {
                            v55 = v55 * 0x1003f + *(uint8_t *)(local_1b8 + v54 + 95);
                            v54 = v54 - 1;
                        } while (v54 != 0);
                        v56 = (struct s_14155c480_49 *)local_110;
                        if (v56 == NULL) {
                            sub_14154a610(&local_110, local_108, local_88, v55);
                        } else {
                            v57 = (void *)v56 + 16;
                            v58 = v56->f0x8_64 & v55;
                            v59 = v57 + v58 * 56;
                            if (v59->f0x0_64 == -2) {
                                sub_14154a610(&local_110, local_108, local_88, v55);
                            } else if (v59->f0x8_64 != (uint64_t)v58) {
                                sub_14154a610(&local_110, local_108, local_88, v55);
                            } else {
                                v60 = v58;
                                for (; v59->f0x8_64 != (uint64_t)v58 || v59->f0x10_64 != v49; v59 = (uint64_t)v57 + v60 * 56) {
                                    v60 = v59->f0x0_64;
                                    if (v60 == -1) {
                                        sub_14154a610(&local_110, local_108, local_88, v55);
                                        goto continue_b119;
                                    }
                                }
                                if (v60 < 0) {
                                    sub_14154a610(&local_110, local_108, local_88, v55);
                                } else {
                                    v61 = v60 * 56;
                                    *(uint64_u *)((void *)v56 + v61 + 32) = v49;
                                    sub_141622590((void *)v56 + 40 + v61, v53);
                                }
                            }
                        }
                    } else {
                        sub_141577e30(&local_130, local_118, v52 + 1);
                        v62 = local_130 - 32 + (local_128 << 5);
                        if (v62 == 0) goto continue_b119;
                        *(uint32_u *)v62 = v53->f0x0_32;
                        *(uint64_u *)(v62 + 8) = v53->f0x8_64;
                        *(uint128_u *)(v62 + 16) = *(uint128_u *)((void *)v53 + 16);
                        v63 = v53->f0x0_32;
                        if ((uint8_t)(v63 & 0x1f) < 10) goto continue_b119;
                        if (((uint8_t)(v63 >> 9) & 1) == 0) {
                            sub_141620270(v53);
                        } else {
                            sub_1416202b0(v53);
                        }
                    }
                continue_b119:
                    v49 = local_168 + 1;
                    local_168 = v49;
                    v50 = v50 + 16;
                    v51 = v51 - 1;
                } while (v51 != 0);
                v28 = (struct s_14155c480_43 *)local_70;
                v48 = local_194;
                v25 = (struct s_14155c480_40 *)shadow_0;
            }
        } else if (v32 == 0) {
            v48 = v47;
            v49 = local_168;
        } else {
            v64 = 0;
            v49 = local_168;
            v65 = v32;
            do {
                v66 = local_128;
                v67 = *(uint32_u *)(v64 + *(uint64_u *)local_190 + 8);
                *(uint32_u *)local_a8 = 3;
                *(uint64_u *)&local_a8[8] = 0;
                *(uint32_u *)local_98 = v67;
                if (v49 != v66) {
                    local_158 = v49;
                    local_70 = (uint64_t)&local_158;
                    local_68 = (uint64_t)local_a8;
                    v68 = 8;
                    v69 = 5381;
                    do {
                        v69 = v69 * 0x1003f + *(uint8_t *)(local_1b8 + v68 + 95);
                        v68 = v68 - 1;
                    } while (v68 != 0);
                    v70 = (struct s_14155c480_46 *)local_110;
                    if (v70 == NULL) {
                        sub_14154a610(&local_110, local_108, &local_70, v69);
                    } else {
                        v71 = (void *)v70 + 16;
                        v72 = v70->f0x8_64 & v69;
                        v73 = v71 + v72 * 56;
                        if (v73->f0x0_64 == -2) {
                            sub_14154a610(&local_110, local_108, &local_70, v69);
                        } else if (v73->f0x8_64 != (uint64_t)v72) {
                            sub_14154a610(&local_110, local_108, &local_70, v69);
                        } else {
                            v74 = v72;
                            for (; v73->f0x8_64 != (uint64_t)v72 || v73->f0x10_64 != v49; v73 = (uint64_t)v71 + v74 * 56) {
                                v74 = v73->f0x0_64;
                                if (v74 == -1) {
                                    sub_14154a610(&local_110, local_108, &local_70, v69);
                                    goto L_b92;
                                }
                            }
                            if (v74 < 0) {
                                sub_14154a610(&local_110, local_108, &local_70, v69);
                            } else {
                                v75 = v74 * 56;
                                *(uint64_u *)((void *)v70 + v75 + 32) = v49;
                                sub_141622590((void *)v70 + 40 + v75, local_a8);
                            }
                        }
                    }
                } else {
                    sub_141577e30(&local_130, local_118, v66 + 1);
                    v76 = local_130 - 32 + (local_128 << 5);
                    if (v76 != 0) {
                        *(uint32_u *)v76 = *(uint32_u *)local_a8;
                        *(uint64_u *)(v76 + 8) = *(uint64_u *)&local_a8[8];
                        *(uint128_u *)(v76 + 16) = *(uint128_u *)local_98;
                        v77 = *(uint32_u *)local_a8;
                        if ((uint8_t)(v77 & 0x1f) >= 10) {
                            if (((uint8_t)(v77 >> 9) & 1) == 0) {
                                sub_141620270(local_a8);
                            } else {
                                sub_1416202b0(local_a8);
                            }
                        }
                    }
                }
            L_b92:
                v78 = *(uint32_u *)local_a8;
                v49 = local_168 + 1;
                local_168 = v49;
                if ((uint8_t)(v78 & 0x1f) < 10) goto continue_b97;
                if (((uint8_t)(v78 >> 9) & 1) == 0) {
                    sub_141650390(local_a8);
                } else {
                    sub_141650600(local_a8);
                }
                v49 = local_168;
            continue_b97:
                v64 = v64 + 16;
                v65 = v65 - 1;
            } while (v65 != 0);
            v48 = local_194;
            v25 = (struct s_14155c480_40 *)shadow_0;
        }
        v79 = v28->f0x0_64;
        if (v32 >= v79) {
            v79 = v49;
            v80 = local_158;
        } else if (v79 != 0) {
            v81 = local_128;
            if (v79 > v81 || v81 == 0) {
                if (v79 >= local_160) {
                    v80 = local_158;
                    if (v79 < v80) {
                        sub_141563800(&local_168, v79, v80 - v79 + 1, 0);
                        v80 = local_158;
                    }
                    local_168 = v79;
                } else {
                    sub_14154eca0(&local_110);
                    local_160 = 0;
                    local_158 = 0;
                    local_168 = v79;
                    v80 = 0;
                }
            } else {
                sub_141577e30(&local_130, local_118, v79);
                if (v79 > v81) {
                    v82 = (struct s_14155c480_51 *)((v81 << 5) + local_130);
                    if (v79 != v81) {
                        v83 = v79 - v81;
                        do {
                            if (v82 != NULL) {
                                v82->f0x0_32 = 0;
                                v82->f0x8_64 = 0;
                            }
                            v82 = (void *)v82 + 32;
                            v83 = v83 - 1;
                        } while (v83 != 0);
                    }
                }
                sub_14154eca0(&local_110);
                local_160 = 0;
                local_158 = 0;
                local_168 = v79;
                v80 = 0;
            }
        } else {
            sub_141577e30(&local_130, local_118, 0);
            sub_14154eca0(&local_110);
            local_160 = 0;
            local_158 = 0;
            local_168 = v79;
            v80 = 0;
        }
        if (v48 == 0) {
            if ((void *)v28 != &local_168) {
                v84 = (void *)local_108;
                v28->f0x8_64 = local_160;
                v28->f0x0_64 = v79;
                v28->f0x10_64 = v80;
                sub_141560d30((void *)v28 + 88, v84, &local_110);
                v28->f0x60_64 = local_108;
                sub_14154f730((void *)v28 + 56, &local_130);
            }
            v85 = (void *)shadow_1;
            if ((uint64_t)v25 != *(uint64_u *)v85) {
                v25->f0x20_32 = (v25->f0x20_32 + 1) & 0x8fbfffff;
                v86 = *(ptr_u *)v85;
                if (v86 != NULL) {
                    if (((uint8_t)(uint64_t)v86 & 1) == 0) {
                        v87 = v86->f0x20_32;
                        if ((v87 & 0x3fffff) != 0) {
                            v86->f0x20_32 = v87 - 1;
                            sub_141543270(v86);
                        }
                    } else {
                        *(ptr_u *)v85 = (void *)v86 - 1;
                    }
                }
                *(ptr_u *)v85 = v25;
            }
        } else {
            sub_1416469e0(*(uint64_u *)(v25->f0x28_64 + 128), &shadow_0);
            v88 = (struct s_14155c480_52 *)shadow_0;
            v89 = (void *)shadow_1;
            v90 = *(ptr_u *)v89;
            if (v88 != v90) {
                if (v90 == NULL) {
                    v91 = v88;
                } else if (((uint8_t)(uint64_t)v90 & 1) == 0) {
                    v92 = v90->f0x20_32;
                    if ((v92 & 0x3fffff) == 0) {
                        v91 = v88;
                    } else {
                        v90->f0x20_32 = v92 - 1;
                        sub_141543270(v90);
                        v91 = (struct s_14155c480_52 *)shadow_0;
                    }
                } else {
                    *(ptr_u *)v89 = (void *)v90 - 1;
                    v91 = v88;
                }
                *(ptr_u *)v89 = v88;
                v88 = v91;
            }
            if ((void *)&v88->f0x40_64 != &local_168) {
                v88->f0x40_64 = local_168;
                v88->f0x48_64 = local_160;
                v88->f0x50_64 = local_158;
                sub_141560d30((void *)v88 + 152, local_108, &local_110);
                v88->f0xa0_64 = local_108;
                sub_14154f730((void *)v88 + 120, &local_130);
            }
        }
        v93 = *(ptr_u *)&g_14251f348;
        v94 = *(uint64_u *)local_190;
        local_60 = (uint64_t)&g_1420088c8;
        VCALL(v93, 12)(v93, v94) /* likely */;
        sub_14154eca0(&local_110);
        v95 = local_128;
        v44 = (void *)local_130;
        if (v95 != 0) {
            v96 = v44 - 32 + (v95 << 5);
            do {
                v97 = v96->f0x0_32;
                if ((uint8_t)(v97 & 0x1f) < 10) goto continue_b164;
                if (((uint8_t)(v97 >> 9) & 1) == 0) {
                    sub_141650390(v96);
                } else {
                    sub_141650600(v96);
                }
            continue_b164:
                v96 = (void *)v96 - 32;
                v95 = v95 - 1;
            } while (v95 != 0);
            v44 = (void *)local_130;
        }
    L_b166:
        v98 = *(ptr_u *)&g_14251f348;
        VCALL(v98, 12)(v98, v44) /* likely */;
        v99 = local_150;
        if ((uint8_t)(v99 & 0x1f) >= 10) {
            if (((uint8_t)(v99 >> 9) & 1) == 0) {
                sub_141650390(&local_150);
            } else {
                sub_141650600(&local_150);
            }
        }
    }
L_b171:
    v100 = *(ptr_u *)&g_14251f348;
    VCALL(v100, 12)(v100, local_f0) /* likely */;
    v101 = local_c8;
    v102 = (void *)local_d0;
    if (v101 != 0) {
        v103 = v102 - 32 + (v101 << 5);
        do {
            v104 = v103->f0x0_32;
            if ((uint8_t)(v104 & 0x1f) < 10) goto continue_b176;
            if (((uint8_t)(v104 >> 9) & 1) == 0) {
                sub_141650390(v103);
            } else {
                sub_141650600(v103);
            }
        continue_b176:
            v103 = (void *)v103 - 32;
            v101 = v101 - 1;
        } while (v101 != 0);
        v102 = (void *)local_d0;
    }
    v105 = *(ptr_u *)&g_14251f348;
    VCALL(v105, 12)(v105, v102) /* likely */;
    v106 = (struct s_14155c480_55 *)local_f8;
    v107 = v106->f0x18_32;
    v106->f0x18_32 = v107 - 1;
    if (v107 == 1) {
        sub_1413c5580(v106);
    }
    return;
}
