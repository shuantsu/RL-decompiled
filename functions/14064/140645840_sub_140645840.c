/* sub_140645840 @ 0x140645840
 * 2697 bytes, 122 blocks, 658 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406458c7 (indirect)
 *   0x1406458dd sub_14058f830
 *   0x1406458f7 sub_14058f830
 *   0x1406459ff (indirect)
 *   0x140645b6d sub_14058a490
 *   0x140645bdc sub_1406445b0
 *   0x140645ca8 sub_14058a490
 *   0x140645d27 sub_1402d7bd0
 *   0x140645d69 sub_140390380
 *   0x140645dae memcpy (import)
 *   0x140645eaf sub_14058a490
 *   0x140645f76 sub_1406445b0
 *   0x140645fac sub_1403933c0
 *   0x140645ff4 sub_1403933c0
 *   0x14064606f sub_1402d7bd0
 *   0x1406460b1 sub_140390380
 *   0x1406460f6 memcpy (import)
 *   0x1406461d1 sub_14058a490
 *   0x140646201 sub_1406445b0
 * structure: 67 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 addr|arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb480 g_1424fb480 read 4
 *   0x1424fb560 g_1424fb560 read 4
 *   0x1424fb564 g_1424fb564 read 4
 *   0x1424fb568 g_1424fb568 read 4
 *   0x1424fb56c g_1424fb56c read 4
 * interface:
 *   signature: void sub_140645840(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140645840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[240];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[48];
    uint64_t f0x138_64; /* struct s_140645840_32 * */
    uint8_t _pad_0x140[120];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[72];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[48];
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[4];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[40];
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645840_0) == 692, "");

struct s_140645840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645840_32) == 160, "");

struct s_14058a490_0; /* likely: accessed elsewhere (types.h) */

struct s_140645840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645840_33) == 24, "");

struct s_140645840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645840_34) == 24, "");

struct s_140645840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645840_35) == 68, "");

struct s_140645840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645840_36) == 48, "");

struct s_140645840_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645840_37) == 56, "");

struct s_140645840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645840_38) == 48, "");

struct s_140645840_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140645840_39) == 56, "");

// 0x140645840 sub_140645840 (2697 bytes)
// likely: that there is no result (heuristic)
void sub_140645840(struct s_140645840_0 *a1, uint32_t a2)
{
    uint64_t v1, v13, v31, v42, v56, v57, v65, v70, v73, v74, v78, v82, v83, v91, v97, v100, v101, v107,
        v109, v111;
    void *v2, *v11, *v15, *v17, *v28, *v34, *v36, *v40, *v59, *v61, *v72, *v75, *v77, *v85, *v87, *v89,
        *v99, *v102, *v108;
    int32_t v3, v7, v12, v14, v19, v20, v21, v22, v25, v26, v30, v32, v33, v38, v39, v41, v43, v44, v46,
        v52, v54, v55, v62, v63, v64, v67, v68, v69, v71, v76, v81, v88, v90, v93, v94, v95, v96, v98,
        v103, v105, v106;
    uint32_t v4, v5, v9, v10, v18, v23, v24, v27, v37, v45, v47, v48, v51, v53, v60, v66, v79, v86, v92,
        v104;
    bool v6, v49;
    struct s_140645840_32 *v8;
    struct s_14058a490_0 *v16;
    struct s_140645840_35 *v29;
    struct s_14058a490_0 *v35;
    int64_t v50, v80;
    struct s_14058a490_0 *v58;
    struct s_14058a490_0 *v84;
    struct s_140645840_36 *v110;
    struct s_140645840_38 *v112;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_138;
    uint8_t local_134[8];
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_11c[8];
    uint8_t local_114[8];
    uint8_t local_10c[8];
    uint8_t local_104[8];
    uint8_t local_fc[8];
    uint8_t local_f4[8];
    uint8_t local_ec[8];
    uint8_t local_e4[8];
    uint8_t local_dc[8];
    uint32_t local_c8;
    uint8_t local_c0[16];
    uint8_t local_b0[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x238_64;
    local_120 = a1->f0x284_32;
    *(uint64_u *)local_11c = 0;
    *(uint64_u *)local_114 = 0;
    *(uint64_u *)local_10c = 0;
    *(uint64_u *)local_104 = 0;
    *(uint64_u *)local_fc = 0;
    *(uint64_u *)local_f4 = 0;
    *(uint64_u *)local_ec = 0;
    *(uint64_u *)local_e4 = 0;
    *(uint64_u *)local_dc = 0;
    *(uint64_u *)local_134 = 0xffffffffffffffff;
    local_12c = 0xffffffff;
    v2 = *(ptr_u *)&g_1424f43b0;
    local_138 = (uint32_t)VCALL(v2, 31)(v2, local_134, &local_134[4], &local_12c) /* likely */;
    if (a2 == 0) {
        local_128 = 0x300000;
        v3 = (int32_t)sub_14058f830() / 10;
        v4 = v3;
        v5 = 1;
        v6 = v3 < 2;
    } else {
        local_128 = 0xffffffff;
        v7 = (uint32_t)sub_14058f830();
        v4 = v7;
        v5 = 1;
        v6 = v7 < 2;
    }
    local_124 = v1 != 0 ? v5 : (v6 ? v5 : v4);
    v8 = (struct s_140645840_32 *)a1->f0x138_64;
    local_60 = (uint64_t)v8;
    *(uint128_u *)local_c0 = *(uint128_u *)((void *)v8 + 132);
    *(uint64_u *)local_b0 = v8->f0x94_64;
    v9 = v8->f0x9c_32;
    *(uint32_u *)local_11c = *(uint32_u *)local_11c + v8->f0x3c_32;
    *(uint32_u *)&local_11c[4] = *(uint32_u *)&local_11c[4] + v8->f0x40_32;
    *(uint32_u *)local_114 = *(uint32_u *)local_114 + v8->f0x44_32;
    *(uint32_u *)&local_114[4] = *(uint32_u *)&local_114[4] + v8->f0x48_32;
    *(uint32_u *)local_10c = *(uint32_u *)local_10c + v8->f0x4c_32;
    *(uint32_u *)&local_10c[4] = *(uint32_u *)&local_10c[4] + v8->f0x50_32;
    *(uint32_u *)local_104 = *(uint32_u *)local_104 + v8->f0x54_32;
    *(uint32_u *)&local_104[4] = *(uint32_u *)&local_104[4] + v8->f0x58_32;
    *(uint32_u *)local_fc = *(uint32_u *)local_fc + v8->f0x5c_32;
    *(uint32_u *)&local_fc[4] = *(uint32_u *)&local_fc[4] + v8->f0x60_32;
    *(uint32_u *)local_f4 = *(uint32_u *)local_f4 + v8->f0x64_32;
    *(uint32_u *)&local_f4[4] = *(uint32_u *)&local_f4[4] + v8->f0x68_32;
    *(uint32_u *)local_ec = *(uint32_u *)local_ec + v8->f0x6c_32;
    *(uint32_u *)&local_ec[4] = *(uint32_u *)&local_ec[4] + v8->f0x70_32;
    *(uint32_u *)local_e4 = *(uint32_u *)local_e4 + v8->f0x74_32;
    *(uint32_u *)&local_e4[4] = *(uint32_u *)&local_e4[4] + v8->f0x78_32;
    *(uint32_u *)local_dc = *(uint32_u *)local_dc + v8->f0x7c_32;
    *(uint32_u *)&local_dc[4] = *(uint32_u *)&local_dc[4] + v8->f0x80_32;
    if (local_120 != 0) {
        local_120 = v5;
    } else {
        v10 = v8->f0x38_32;
        local_120 = 0;
        if (v10 != 0) {
            local_120 = v5;
        }
    }
    local_6c = 0;
    local_148 = 0;
    local_70 = 0;
    v11 = *(ptr_u *)&g_1424f43b0;
    if ((uint32_t)VCALL(v11, 31)(v11, &local_6c, &local_148, &local_70) /* likely */ == 0) {
        v12 = *(uint32_u *)&local_b0[4];
        a1->f0x8_32 = v9;
        a1->f0xc_32 = a1->f0xc_32 + 1;
        if (a1->f0x2b0_32 == 0) {
            if ((int32_t)v8->f0x18_32 >= 1) {
                v13 = 0;
                v14 = 0;
                do {
                    if (v12 >= (int32_t)a1->f0x1b8_32) break;
                    v15 = (void *)((int64_t)*(int32_u *)(v13 + v8->f0x10_64 + 4) * 160 + a1->f0x100_64);
                    v16 = *(ptr_u *)v15;
                    if (v16 == NULL) goto continue_b118;
                    v17 = v15 + 152;
                    v18 = *(uint32_u *)v17;
                    v19 = *(uint32_u *)(v15 + 12);
                    if (((uint8_t)v18 & 4) == 0) {
                        v20 = *(uint32_u *)(v15 + 20);
                        if (v19 != v20 && (*(uint32_u *)&g_1424fb480 == 0 || v19 < v20)) {
                            v12 = v12 + *(uint32_u *)(v15 + ((int64_t)v19 << 2) + 32);
                            sub_1406445b0(a1, v15, (uint32_t)v20, &local_138, v5);
                        }
                    } else {
                        v21 = *(uint32_u *)(v15 + 16);
                        if (v21 <= v19 || v21 <= *(int32_u *)(v15 + 20)) {
                            if (v21 >= v19 || v21 >= *(int32_u *)(v15 + 20)) goto continue_b118;
                        } else if (*(uint32_u *)&g_1424fb480 != 0) goto continue_b118;
                        *(uint32_u *)v17 = v18 & 0xfffffffd;
                        *(uint32_u *)(v15 + 20) = v19;
                        sub_14058a490(v16);
                    }
                continue_b118:
                    v22 = v14 + 1;
                    v13 = v13 + 8;
                    v14 = v22;
                } while (v14 < (int32_t)v8->f0x18_32);
            }
        }
    } else {
        v23 = *(uint32_u *)&g_1424fb56c + *(uint32_u *)&g_1424fb564;
        shadow_2 = v23;
        v24 = local_148 - a1->f0x204_32 - *(uint32_u *)&g_1424fb560 - *(uint32_u *)&g_1424fb564;
        local_154 = v24;
        v25 = *(uint32_u *)&g_1424fb56c + (local_148 - a1->f0x204_32 - *(uint32_u *)&g_1424fb560 + *(uint32_u *)&g_1424fb568);
        a1->f0x8_32 = v9;
        a1->f0xc_32 = a1->f0xc_32 + 1;
        if (a1->f0x2b0_32 == 0) {
            local_c8 = 0;
            v26 = v8->f0x18_32 - 1;
            shadow_1 = v26;
            local_a0 = (uint64_t)&g_1423b0d20;
            local_98 = *(uint64_u *)&g_1423b0d30;
            local_90 = *(uint64_u *)&g_1423b0d48;
            local_88 = 0;
            local_80 = *(uint64_u *)&g_1423b0d50;
            *(ptr_u *)&g_1423b0d50 = &local_a0;
            *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
            *(uint64_u *)local_c0 = 0;
            *(uint32_u *)&local_c0[8] = 0;
            *(uint32_u *)&local_c0[12] = 0;
            shadow_3 = v26;
            if (v26 < 0) {
                v27 = 0;
                v28 = NULL;
                v29 = (struct s_140645840_35 *)&g_1423b0d20;
            } else {
                local_68 = 0;
                v30 = v23;
                v31 = 0;
                v32 = v24;
                v33 = v26;
                v28 = NULL;
                do {
                    if (v30 >= (int32_t)a1->f0x1b8_32) break;
                    v34 = (void *)((int64_t)*(int32_u *)(v8->f0x10_64 + (v31 << 3) + 4) * 160 + a1->f0x100_64);
                    v35 = *(ptr_u *)v34;
                    if (v35 != NULL) {
                        v36 = v34 + 152;
                        v37 = *(uint32_u *)v36;
                        if (((uint8_t)v37 & 4) != 0) {
                            v38 = *(uint32_u *)(v34 + 12);
                            v39 = *(uint32_u *)(v34 + 16);
                            if (v39 >= v38) {
                                v32 = local_154;
                            } else {
                                v40 = v34 + 20;
                                if (v39 >= *(int32_u *)v40) {
                                    v32 = local_154;
                                } else {
                                    v41 = *(uint32_u *)(v34 + ((int64_t)v38 << 2) + 32) - *(uint32_u *)(v34 + ((int64_t)v39 << 2) + 32);
                                    if (v41 <= v25) {
                                        v32 = local_154;
                                    } else {
                                        *(uint32_u *)v36 = v37 & 0xfffffffd;
                                        *(uint32_u *)v40 = v38;
                                        v42 = sub_14058a490(v35);
                                        v32 = local_154;
                                        if ((uint32_t)v42 != 0) {
                                            v25 = v25 - v41;
                                        }
                                    }
                                }
                            }
                        }
                        if ((*(uint8_t *)v36 & 4) == 0) {
                            v43 = *(uint32_u *)(v34 + 20);
                            v44 = *(uint32_u *)(v34 + 12);
                            if (v43 > v44) {
                                v45 = *(uint32_u *)(v34 + ((int64_t)v44 << 2) + 32);
                                v46 = *(uint32_u *)(v34 + ((int64_t)v43 << 2) + 32) - v45;
                                v25 = v25 - v46;
                                if (v46 <= v32 && v30 < (int32_t)a1->f0x1b8_32) {
                                    local_154 = v32 - v46;
                                    v47 = v30 + v45;
                                    shadow_2 = v47;
                                    sub_1406445b0(a1, v34, (uint32_t)v43, &local_138, 1);
                                    v30 = v47;
                                }
                            }
                        }
                        v33 = shadow_3;
                    }
                    if (v25 > -1) goto continue_b71;
                    v48 = shadow_1;
                    v49 = (uint32_t)v33 == v48;
                    shadow_3 = v49;
                    local_150 = v33;
                    v50 = v33;
                    v51 = v49;
                    v52 = v48;
                    v53 = v33;
                    for (;;) {
                        v54 = shadow_2;
                        if (v50 < 1 || v54 >= (int32_t)a1->f0x1b8_32) {
                            v55 = v54;
                            break;
                        }
                        v56 = *(uint64_u *)(local_60 + 16) + (v50 << 3) + 4;
                        *(uint64_u *)local_78 = v56;
                        v57 = (int64_t)*(int32_u *)v56 * 160 + a1->f0x100_64;
                        v58 = *(ptr_u *)v57;
                        if (v58 != NULL) {
                            v59 = (void *)(v57 + 152);
                            v60 = *(uint32_u *)v59;
                            if (((uint8_t)v60 & 2) != 0) {
                                v61 = (void *)(v57 + 16);
                                v62 = *(uint32_u *)v61;
                                if (((uint8_t)v60 & 4) == 0) {
                                    v63 = *(uint32_u *)(v57 + 20);
                                    if (v63 >= v62) {
                                        v64 = v62;
                                    } else {
                                        v65 = v57 + ((int64_t)v62 << 2) + 32;
                                        v66 = v25 + (*(uint32_u *)v65 - *(uint32_u *)(v57 + ((int64_t)v63 << 2) + 32));
                                        local_158 = v66;
                                        shadow_2 = v54 + *(uint32_u *)v65;
                                        if ((uint32_t)v62 != *(uint32_u *)(v57 + 12)) {
                                            v25 = v66;
                                        } else {
                                            v67 = *(uint32_u *)&local_c0[8];
                                            v68 = v67 + 1;
                                            *(uint32_u *)&local_c0[8] = v68;
                                            v69 = *(uint32_u *)&local_c0[12];
                                            if (v68 <= v69) {
                                                v25 = v66;
                                            } else {
                                                v70 = sub_1402d7bd0((uint32_t)v68, (uint32_t)v69, 4);
                                                *(uint32_u *)&local_c0[12] = v70;
                                                if ((int32_t)v70 < 1) {
                                                    v25 = v66;
                                                } else {
                                                    v71 = v70 << 2;
                                                    v72 = (void *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
                                                    v73 = v71 + (uint64_t)v72;
                                                    if (v73 <= *(uint64_u *)&g_1423b0d38) {
                                                        v74 = (uint32_t)v70;
                                                    } else {
                                                        sub_140390380(&g_1423b0d20, (uint32_t)(v71 + 8));
                                                        v72 = (void *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
                                                        v73 = v71 + (uint64_t)v72;
                                                        v74 = *(uint32_u *)&local_c0[12];
                                                    }
                                                    *(uint64_u *)&g_1423b0d30 = v73;
                                                    *(ptr_u *)local_c0 = v72;
                                                    if (v28 != NULL && v67 >= 1) {
                                                        memcpy(v72, v28, (int64_t)(int32_t)(((int32_t)v74 <= v67 ? (uint32_t)v74 : (uint32_t)v67) << 2), v74) /* likely */;
                                                    }
                                                    v28 = v72;
                                                    v25 = local_158;
                                                }
                                                v53 = local_150;
                                            }
                                            *(uint32_u *)(v28 + ((int64_t)v67 << 2)) = *(uint32_u *)*(uint64_u *)local_78;
                                            v51 = shadow_3;
                                        }
                                        *(uint32_u *)v61 = v63;
                                        v64 = v63;
                                    }
                                    if (v64 > *(int32_u *)(v57 + 28)) {
                                        shadow_3 = 0;
                                        v51 = 0;
                                        goto continue_b54;
                                    }
                                    v52 = shadow_1;
                                } else {
                                    v75 = (void *)(v57 + 12);
                                    v76 = *(uint32_u *)v75;
                                    if (v62 <= v76) {
                                        v52 = shadow_1;
                                    } else {
                                        v77 = (void *)(v57 + 20);
                                        if (v62 <= *(int32_u *)v77) {
                                            v52 = shadow_1;
                                        } else {
                                            *(uint32_u *)v59 = v60 & 0xfffffffd;
                                            *(uint32_u *)v77 = v76;
                                            v78 = sub_14058a490(v58);
                                            v52 = shadow_1;
                                            if ((uint32_t)v78 != 0) {
                                                v25 = v25 + (*(uint32_u *)(v57 + ((int64_t)*(int32_u *)v61 << 2) + 32) - *(uint32_u *)(v57 + ((int64_t)*(int32_u *)v75 << 2) + 32));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (v51 != 0) {
                            shadow_1 = v52 - 1;
                        }
                    continue_b54:
                        v79 = v53 - 1;
                        local_150 = v79;
                        a1 = (struct s_140645840_0 *)shadow_0;
                        v52 = shadow_1;
                        if (v25 >= 0) {
                            v53 = v79;
                            v55 = shadow_2;
                            break;
                        }
                        v50 = v50 - 1;
                        v53 = v79;
                    }
                    shadow_3 = v53;
                    if (v25 > -1) {
                        v33 = v53;
                    } else {
                        *(uint32_u *)local_78 = 1;
                        local_14c = v52;
                        v80 = v52;
                        v81 = v52;
                        while (v80 > (int64_t)local_68) {
                            if (v55 >= (int32_t)a1->f0x1b8_32) break;
                            v82 = *(uint64_u *)(local_60 + 16) + (v80 << 3) + 4;
                            local_58 = v82;
                            v83 = (int64_t)*(int32_u *)v82 * 160 + a1->f0x100_64;
                            v84 = *(ptr_u *)v83;
                            if (v84 != NULL) {
                                v85 = (void *)(v83 + 152);
                                v86 = *(uint32_u *)v85;
                                if (((uint8_t)v86 & 2) != 0) {
                                    v87 = (void *)(v83 + 16);
                                    v88 = *(uint32_u *)v87;
                                    if (((uint8_t)v86 & 4) == 0) {
                                        v89 = (void *)(v83 + 28);
                                        v90 = *(uint32_u *)v89;
                                        if (v88 > v90) {
                                            v91 = v83 + ((int64_t)v88 << 2) + 32;
                                            v92 = v25 + (*(uint32_u *)v91 - *(uint32_u *)(v83 + ((int64_t)v90 << 2) + 32));
                                            local_158 = v92;
                                            shadow_2 = v55 + *(uint32_u *)v91;
                                            if ((uint32_t)v88 != *(uint32_u *)(v83 + 12)) {
                                                v93 = v90;
                                                v25 = v92;
                                            } else {
                                                v94 = *(uint32_u *)&local_c0[8];
                                                v95 = v94 + 1;
                                                *(uint32_u *)&local_c0[8] = v95;
                                                v96 = *(uint32_u *)&local_c0[12];
                                                if (v95 <= v96) {
                                                    v25 = v92;
                                                } else {
                                                    v97 = sub_1402d7bd0((uint32_t)v95, (uint32_t)v96, 4);
                                                    *(uint32_u *)&local_c0[12] = v97;
                                                    if ((int32_t)v97 < 1) {
                                                        v25 = v92;
                                                    } else {
                                                        v98 = v97 << 2;
                                                        v99 = (void *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
                                                        v100 = v98 + (uint64_t)v99;
                                                        if (v100 <= *(uint64_u *)&g_1423b0d38) {
                                                            v101 = (uint32_t)v97;
                                                        } else {
                                                            sub_140390380(&g_1423b0d20, (uint32_t)(v98 + 8));
                                                            v99 = (void *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
                                                            v100 = v98 + (uint64_t)v99;
                                                            v101 = *(uint32_u *)&local_c0[12];
                                                        }
                                                        *(uint64_u *)&g_1423b0d30 = v100;
                                                        *(ptr_u *)local_c0 = v99;
                                                        if (v28 != NULL && v94 >= 1) {
                                                            memcpy(v99, v28, (int64_t)(int32_t)(((int32_t)v101 <= v94 ? (uint32_t)v101 : (uint32_t)v94) << 2), v101) /* likely */;
                                                        }
                                                        v28 = v99;
                                                        v25 = local_158;
                                                    }
                                                    v81 = local_14c;
                                                }
                                                *(uint32_u *)(v28 + ((int64_t)v94 << 2)) = *(uint32_u *)local_58;
                                                v93 = *(uint32_u *)v89;
                                                a1 = (struct s_140645840_0 *)shadow_0;
                                            }
                                            *(uint32_u *)v87 = v90;
                                            if (v90 > v93) {
                                                *(uint32_u *)local_78 = 0;
                                                goto continue_b68;
                                            }
                                        }
                                    } else {
                                        v102 = (void *)(v83 + 12);
                                        v103 = *(uint32_u *)v102;
                                        if (v88 > v103) {
                                            *(uint32_u *)v85 = v86 & 0xfffffffd;
                                            *(uint32_u *)(v83 + 20) = v103;
                                            if ((uint32_t)sub_14058a490(v84) != 0) {
                                                v25 = v25 + (*(uint32_u *)(v83 + ((int64_t)*(int32_u *)v87 << 2) + 32) - *(uint32_u *)(v83 + ((int64_t)*(int32_u *)v102 << 2) + 32));
                                            }
                                        }
                                    }
                                }
                            }
                            if (*(uint32_u *)local_78 != 0) {
                                shadow_1 = shadow_1 - 1;
                            }
                        continue_b68:
                            v104 = v81 - 1;
                            local_14c = v104;
                            if (v25 >= 0) {
                                v81 = v104;
                                break;
                            }
                            v80 = v80 - 1;
                            v55 = shadow_2;
                            v81 = v104;
                        }
                        v105 = (int32_t)local_150 > v81 ? (uint32_t)v81 : shadow_3;
                        shadow_3 = v105;
                        v33 = v105;
                    }
                    v30 = shadow_2;
                continue_b71:
                    v106 = local_c8 + 1;
                    local_c8 = v106;
                    v31 = local_68 + 1;
                    local_68 = v31;
                    v8 = (struct s_140645840_32 *)local_60;
                    v32 = local_154;
                } while (v106 <= (int32_t)shadow_1);
                v27 = *(uint32_u *)&local_c0[8];
                v29 = (struct s_140645840_35 *)local_a0;
            }
            if ((int32_t)v27 >= 1) {
                v107 = v27;
                do {
                    v108 = (void *)((int64_t)*(int32_u *)v28 * 160 + a1->f0x100_64);
                    sub_1406445b0(a1, v108, *(uint32_u *)(v108 + 16), &local_138, 1);
                    v28 = v28 + 4;
                    v107 = v107 - 1;
                } while (v107 != 0);
                v29 = (struct s_140645840_35 *)local_a0;
            }
            if (v29 != NULL && local_88 == 0) {
                local_88 = 1;
                v29->f0x40_32 = v29->f0x40_32 - 1;
                v109 = local_90;
                v110 = (struct s_140645840_36 *)local_a0;
                if (v109 != v110->f0x28_64) {
                    sub_1403933c0(v110, v109);
                    v110 = (struct s_140645840_36 *)local_a0;
                }
                v110->f0x10_64 = local_98;
                *(uint64_u *)(local_a0 + 48) = local_80;
                local_98 = 0;
                v29 = (struct s_140645840_35 *)local_a0;
            }
            if (v29 != NULL && local_88 == 0) {
                local_88 = 1;
                v29->f0x40_32 = v29->f0x40_32 - 1;
                v111 = local_90;
                v112 = (struct s_140645840_38 *)local_a0;
                if (v111 != v112->f0x28_64) {
                    sub_1403933c0(v112, v111);
                    v112 = (struct s_140645840_38 *)local_a0;
                }
                v112->f0x10_64 = local_98;
                *(uint64_u *)(local_a0 + 48) = local_80;
            }
        }
    }
    a1->f0x240_32 = a1->f0x240_32 + *(uint32_u *)local_114;
    a1->f0x244_32 = a1->f0x244_32 + *(uint32_u *)&local_114[4];
    a1->f0x248_32 = a1->f0x248_32 + *(uint32_u *)local_10c;
    a1->f0x24c_32 = a1->f0x24c_32 + *(uint32_u *)&local_10c[4];
    a1->f0x250_32 = *(uint32_u *)&g_1424fb56c + *(uint32_u *)&g_1424fb564;
    a1->f0x254_32 = a1->f0x254_32 + *(uint32_u *)&local_104[4];
    a1->f0x258_32 = a1->f0x258_32 + *(uint32_u *)local_fc;
    a1->f0x25c_32 = a1->f0x25c_32 + *(uint32_u *)&local_fc[4];
    a1->f0x260_32 = a1->f0x260_32 + *(uint32_u *)local_f4;
    a1->f0x264_32 = a1->f0x264_32 + *(uint32_u *)&local_f4[4];
    a1->f0x268_32 = a1->f0x268_32 + *(uint32_u *)local_ec;
    a1->f0x26c_32 = a1->f0x26c_32 + *(uint32_u *)&local_ec[4];
    a1->f0x270_32 = a1->f0x270_32 + *(uint32_u *)local_e4;
    a1->f0x274_32 = a1->f0x274_32 + *(uint32_u *)&local_e4[4];
    a1->f0x278_32 = a1->f0x278_32 + *(uint32_u *)local_dc;
    a1->f0x27c_32 = a1->f0x27c_32 + *(uint32_u *)&local_dc[4];
    return;
}
