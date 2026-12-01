/* sub_140cda690 @ 0x140cda690
 * 1711 bytes, 63 blocks, 401 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0af0, unwind sub_1419f0b00
 * calls:
 *   0x140cda6e5 sub_140cd7c10
 *   0x140cda6ed sub_140c6cb00
 *   0x140cda72a (indirect)
 *   0x140cda769 (indirect)
 *   0x140cda79d (indirect)
 *   0x140cda7d1 (indirect)
 *   0x140cda86d sub_141360d10
 *   0x140cda875 sub_14136ce90
 *   0x140cda885 sub_1413612d0
 *   0x140cdaa96 sub_141360280
 *   0x140cdac6c sub_140cc12a0
 *   0x140cdac83 (indirect)
 *   0x140cdacd7 (indirect)
 *   0x140cdacf0 (indirect)
 *   0x140cdad09 (indirect)
 *   0x140cdad17 __security_check_cookie
 * structure: 31 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140cda690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x34_32, f0x38_32, f0x3c_32, f0x538_64, f0x44f9_8, f0x44fd_8, f0x4530_64, f0x4538_64, f0x4540_64, f0x4548_64, f0x4550_64, f0x4558_64, f0x4560_64, f0x4568_64, f0x45d0_64 */

struct s_140cda690_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cda690_32) == 4, "");

struct s_140cda690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cda690_36 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cda690_33) == 56, "");

struct s_140cda690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cda690_37 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cda690_34) == 56, "");

struct s_140cda690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cda690_35) == 16, "");

struct s_140cda690_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[34];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cda690_36) == 58, "");

struct s_140cda690_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[34];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cda690_37) == 58, "");

// 0x140cda690 sub_140cda690 (1711 bytes)
// likely: that there is no result (heuristic)
void sub_140cda690(struct class_141dfaab0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v4, *v7, *v9, *v10, *v16, *v18, *v22, *v24, *v27, *v29, *v37, *v38, *v40, *v41, *v43, *v46,
        *v48, *v53, *v55, *v60, *v62, *v63, *v75, *v76, *v77, *v78;
    struct s_140cda690_33 *v2;
    uint64_t v3, v6, v8, v11, v14, v21, v30, v34, v36, v39, v49, v50, v52, v54, v56, v57, v58, v61, v69,
        v70, v71, v72;
    struct s_140cda690_34 *v5;
    uint32_t v12, v13, v15, v17, v31, v32, v35, v51, v59, v65, v73, v74;
    struct s_140cda690_35 *v19;
    uint8_t v20;
    int8_t v23, v25, v42, v44, v64, v66;
    struct s_140cda690_36 *v26, *v33, *v45, *v67;
    struct s_140cda690_37 *v28, *v47, *v68;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_138 = a3;
    local_130 = a2;
    v1 = (void *)a1 + 0x33f8;
    sub_140cd7c10(v1, 8194, a1->f0x45d0_64);
    sub_140c6cb00(v1);
    local_108 = a1->f0x4530_64;
    v2 = (struct s_140cda690_33 *)a1->f0x4538_64;
    local_100 = (uint64_t)v2;
    v3 = a1->f0x4540_64;
    local_118 = v3;
    local_f8 = v3;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 210)(v4, v3) /* likely */;
    }
    local_f0 = a1->f0x4548_64;
    v5 = (struct s_140cda690_34 *)a1->f0x4550_64;
    local_e8 = (uint64_t)v5;
    v6 = a1->f0x4558_64;
    local_128 = v6;
    local_e0 = v6;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 207)(v7, v6) /* likely */;
    }
    local_d8 = a1->f0x4560_64;
    v8 = a1->f0x4568_64;
    local_120 = v8;
    local_d0 = v8;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 204)(v9, v8) /* likely */;
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 90)(v10, 0, a1->f0x538_64, *(uint32_u *)a1->f0x45d0_64, 0, 0, 0, 0) /* likely */;
    local_140 = 0;
    v11 = local_138;
    if (v11 != 0) {
        v12 = (uint32_t)v11 < 30 ? (uint32_t)v11 : 30;
        local_148 = v12;
        v13 = v12;
        v14 = 0;
        v15 = v12 << 1;
        do {
            if (v13 == 0) goto continue_b54;
            v16 = (void *)(local_130 + (v14 << 3));
            v17 = 0;
            do {
                v18 = (void *)a1->f0x28_64;
                v19 = *(ptr_u *)*(uint64_u *)v16;
                v20 = v19->f0xf_8;
                v21 = *(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v20 & 0xf) * 5);
                if ((v20 & 0x10) == 0) {
                    sub_141360280(&local_88, &g_1422b5a40, (void *)v19 + ((v21 + 1) << 4), v18 + 480);
                    v22 = (void *)v2->f0x30_64;
                    v23 = *(uint8_t *)(v22 + 16);
                    if (v23 < 0) {
                        v24 = (void *)v5->f0x30_64;
                        v25 = *(uint8_t *)(v24 + 16);
                        if (v25 < 0) {
                            v26 = (struct s_140cda690_36 *)v2->f0x28_64;
                            if (v26->f0x38_16 != 0) {
                                v27 = v1 + ((int64_t)(int16_t)v26->f0x34_16 << 2);
                                *(uint128_u *)v27 = local_88;
                                *(uint128_u *)(v27 + 16) = local_78;
                            }
                            v28 = (struct s_140cda690_37 *)v5->f0x28_64;
                            if (v28->f0x38_16 == 0) {
                                a1->f0x44fd_8 = 1;
                                goto L_b40;
                            }
                            v29 = v1 + ((int64_t)(int16_t)v28->f0x34_16 << 2);
                            *(uint128_u *)v29 = local_88;
                            *(uint128_u *)(v29 + 16) = local_78;
                            a1->f0x44fd_8 = 1;
                            goto L_b40;
                        }
                        v30 = (uint32_t)*(int8_t *)(v24 + 15);
                        v31 = *(uint8_t *)(v5->f0x28_64 + v30 * 10 + 9);
                        v32 = v25;
                        v33 = (struct s_140cda690_36 *)v2->f0x28_64;
                        v34 = v30 * 5;
                    } else {
                        v30 = (uint32_t)*(int8_t *)(v22 + 15);
                        v33 = (struct s_140cda690_36 *)v2->f0x28_64;
                        v31 = *(uint8_t *)((void *)v33 + v30 * 10 + 9);
                        v32 = v23;
                        v34 = v30 * 5;
                    }
                    v35 = v31 * v17 + v32;
                    v36 = v34 << 1;
                    v37 = (void *)v33 + v36;
                    if (*(uint16_u *)(v37 + 6) != 0) {
                        v38 = v1 + ((*(uint8_t *)(v37 + 4) * v35 + (uint64_t)*(int16_u *)(v37 + 2)) << 2);
                        *(uint128_u *)v38 = local_88;
                        *(uint128_u *)(v38 + 16) = local_78;
                    }
                    v39 = v5->f0x28_64 + v36;
                    if (*(uint16_u *)(v39 + 6) == 0) {
                        *(uint8_t *)(v1 + v30 + 4352) = 1;
                    } else {
                        v40 = v1 + ((*(uint8_t *)(v39 + 4) * v35 + (uint64_t)*(int16_u *)(v39 + 2)) << 2);
                        *(uint128_u *)v40 = local_88;
                        *(uint128_u *)(v40 + 16) = local_78;
                        *(uint8_t *)(v1 + v30 + 4352) = 1;
                    }
                } else {
                    sub_141360d10(&local_88, (void *)v19 + ((v21 + 1) << 4), &g_1422b5a40);
                    sub_1413612d0(&local_c8, sub_14136ce90(v18), &local_88);
                    v41 = (void *)v2->f0x30_64;
                    v42 = *(uint8_t *)(v41 + 16);
                    if (v42 < 0) {
                        v43 = (void *)v5->f0x30_64;
                        v44 = *(uint8_t *)(v43 + 16);
                        if (v44 < 0) {
                            v45 = (struct s_140cda690_36 *)v2->f0x28_64;
                            if (v45->f0x38_16 != 0) {
                                v46 = v1 + ((int64_t)(int16_t)v45->f0x34_16 << 2);
                                *(uint128_u *)v46 = local_c8;
                                *(uint128_u *)(v46 + 16) = local_b8;
                                *(uint128_u *)(v46 + 32) = local_a8;
                                *(uint128_u *)(v46 + 48) = local_98;
                            }
                            v47 = (struct s_140cda690_37 *)v5->f0x28_64;
                            if (v47->f0x38_16 == 0) {
                                a1->f0x44fd_8 = 1;
                            } else {
                                v48 = v1 + ((int64_t)(int16_t)v47->f0x34_16 << 2);
                                *(uint128_u *)v48 = local_c8;
                                *(uint128_u *)(v48 + 16) = local_b8;
                                *(uint128_u *)(v48 + 32) = local_a8;
                                *(uint128_u *)(v48 + 48) = local_98;
                                a1->f0x44fd_8 = 1;
                            }
                        } else {
                            v49 = (uint32_t)*(int8_t *)(v43 + 15);
                            v50 = v49 * 10;
                            v51 = *(uint8_t *)(v5->f0x28_64 + v50 + 9) * v17 + v44;
                            v52 = v2->f0x28_64 + v50;
                            if (*(uint16_u *)(v52 + 6) != 0) {
                                v53 = v1 + ((*(uint8_t *)(v52 + 4) * v51 + (uint64_t)*(int16_u *)(v52 + 2)) << 2);
                                *(uint128_u *)v53 = local_c8;
                                *(uint128_u *)(v53 + 16) = local_b8;
                                *(uint128_u *)(v53 + 32) = local_a8;
                                *(uint128_u *)(v53 + 48) = local_98;
                            }
                            v54 = v5->f0x28_64 + v50;
                            if (*(uint16_u *)(v54 + 6) == 0) {
                                *(uint8_t *)(v1 + v49 + 4352) = 1;
                            } else {
                                v55 = v1 + ((*(uint8_t *)(v54 + 4) * v51 + (uint64_t)*(int16_u *)(v54 + 2)) << 2);
                                *(uint128_u *)v55 = local_c8;
                                *(uint128_u *)(v55 + 16) = local_b8;
                                *(uint128_u *)(v55 + 32) = local_a8;
                                *(uint128_u *)(v55 + 48) = local_98;
                                *(uint8_t *)(v1 + v49 + 4352) = 1;
                            }
                        }
                    } else {
                        v56 = (uint32_t)*(int8_t *)(v41 + 15);
                        v57 = v56 * 10;
                        v58 = v2->f0x28_64 + v57;
                        v59 = *(uint8_t *)(v58 + 9) * v17 + v42;
                        if (*(uint16_u *)(v58 + 6) != 0) {
                            v60 = v1 + ((*(uint8_t *)(v58 + 4) * v59 + (uint64_t)*(int16_u *)(v58 + 2)) << 2);
                            *(uint128_u *)v60 = local_c8;
                            *(uint128_u *)(v60 + 16) = local_b8;
                            *(uint128_u *)(v60 + 32) = local_a8;
                            *(uint128_u *)(v60 + 48) = local_98;
                        }
                        v61 = v5->f0x28_64 + v57;
                        if (*(uint16_u *)(v61 + 6) != 0) {
                            v62 = v1 + ((*(uint8_t *)(v61 + 4) * v59 + (uint64_t)*(int16_u *)(v61 + 2)) << 2);
                            *(uint128_u *)v62 = local_c8;
                            *(uint128_u *)(v62 + 16) = local_b8;
                            *(uint128_u *)(v62 + 32) = local_a8;
                            *(uint128_u *)(v62 + 48) = local_98;
                        }
                        *(uint8_t *)(v1 + v56 + 4352) = 1;
                    }
                }
            L_b40:
                v63 = (void *)v2->f0x30_64;
                v64 = *(uint8_t *)(v63 + 4);
                if (v64 > -1) {
                    v65 = v64;
                } else {
                    v63 = (void *)v5->f0x30_64;
                    v66 = *(uint8_t *)(v63 + 4);
                    if (v66 < 0) {
                        v67 = (struct s_140cda690_36 *)v2->f0x28_64;
                        if (v67->f0x10_16 != 0) {
                            *(uint128_u *)(v1 + ((int64_t)(int16_t)v67->f0xc_16 << 2)) = u128(0x3f00000000000000, 0x3f800000);
                        }
                        v68 = (struct s_140cda690_37 *)v5->f0x28_64;
                        if (v68->f0x10_16 != 0) {
                            *(uint128_u *)(v1 + ((int64_t)(int16_t)v68->f0xc_16 << 2)) = u128(0x3f00000000000000, 0x3f800000);
                        }
                        a1->f0x44f9_8 = 1;
                        goto continue_b52;
                    }
                    v65 = v66;
                }
                v69 = (uint32_t)*(int8_t *)(v63 + 3);
                v70 = v69 * 10;
                v71 = v2->f0x28_64 + v70;
                if (*(uint16_u *)(v71 + 6) != 0) {
                    *(uint128_u *)(v1 + ((*(uint8_t *)(v71 + 4) * v65 + (uint64_t)*(int16_u *)(v71 + 2)) << 2)) = u128(0x3f00000000000000, 0x3f800000);
                }
                v72 = v5->f0x28_64 + v70;
                if (*(uint16_u *)(v72 + 6) != 0) {
                    *(uint128_u *)(v1 + ((*(uint8_t *)(v72 + 4) * v65 + (uint64_t)*(int16_u *)(v72 + 2)) << 2)) = u128(0x3f00000000000000, 0x3f800000);
                }
                *(uint8_t *)(v1 + v69 + 4352) = 1;
            continue_b52:
                v73 = v17 + 1;
                v74 = local_148;
                v16 = v16 + 8;
                v17 = v73;
            } while (v17 < v74);
            v13 = v74;
            v15 = v74 << 1;
        continue_b54:
            sub_140cc12a0(v1, v13);
            v75 = *(ptr_u *)&g_1424f43b0;
            VCALL(v75, 164)(v75, 0, 0, v15) /* likely */;
            a1->f0x38_32 = a1->f0x38_32 + v13;
            a1->f0x3c_32 = a1->f0x3c_32 + v15;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            v14 = local_140 + v13;
            local_140 = v14;
        } while (v14 < local_138);
        v8 = local_120;
        v6 = local_128;
        v3 = local_118;
    }
    if (v8 != 0) {
        v76 = *(ptr_u *)&g_1424f43b0;
        VCALL(v76, 230)(v76, v8) /* likely */;
    }
    if (v6 != 0) {
        v77 = *(ptr_u *)&g_1424f43b0;
        VCALL(v77, 233)(v77, v6) /* likely */;
    }
    if (v3 != 0) {
        v78 = *(ptr_u *)&g_1424f43b0;
        VCALL(v78, 236)(v78, v3) /* likely */;
    }
    return;
}
