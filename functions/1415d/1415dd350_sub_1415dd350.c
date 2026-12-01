/* sub_1415dd350 @ 0x1415dd350
 * 1283 bytes, 76 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dd378 sub_1413741d0
 *   0x1415dd388 sub_1413741d0
 *   0x1415dd3bb sub_1413c5220
 *   0x1415dd3f0 sub_1413c52d0
 *   0x1415dd470 sub_1413c52d0
 *   0x1415dd4a1 sub_141375e80
 *   0x1415dd4ff sub_1413c4da0
 *   0x1415dd516 sub_141616f10
 *   0x1415dd530 sub_1413c4da0
 *   0x1415dd55d sub_141616f10
 *   0x1415dd572 sub_141613d70
 *   0x1415dd584 (indirect)
 *   0x1415dd59f sub_141650600
 *   0x1415dd5a6 sub_141650390
 *   0x1415dd5d3 sub_141543270
 *   0x1415dd5f2 sub_141650600
 *   0x1415dd5f9 sub_141650390
 *   0x1415dd609 sub_1413c5580
 *   0x1415dd628 sub_141650600
 *   0x1415dd62f sub_141650390
 *   0x1415dd63f sub_1413c5580
 *   0x1415dd648 sub_1413751b0
 *   0x1415dd651 sub_1413751b0
 *   0x1415dd667 sub_141374ba0
 *   0x1415dd673 sub_1413c52d0
 *   0x1415dd6a3 sub_141375990
 *   0x1415dd6d5 sub_1413c4da0
 *   0x1415dd6ec sub_141616f10
 *   0x1415dd706 sub_1413c4da0
 *   0x1415dd733 sub_141616f10
 *   0x1415dd748 sub_141613d70
 *   0x1415dd75a (indirect)
 *   0x1415dd775 sub_141650600
 *   0x1415dd77c sub_141650390
 *   0x1415dd7a9 sub_141543270
 *   0x1415dd7c8 sub_141650600
 *   0x1415dd7cf sub_141650390
 *   0x1415dd7df sub_1413c5580
 *   0x1415dd7fe sub_141650600
 *   0x1415dd805 sub_141650390
 *   0x1415dd815 sub_1413c5580
 *   0x1415dd836 sub_1413743b0
 *   0x1415dd83f sub_1413743b0
 * structure: 39 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14200c0e0 g_14200c0e0 read|addr|indexed 2
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415dd350(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dd350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415dd350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_0) == 48, "");

struct s_1415dd350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_32) == 36, "");

struct s_1415dd350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dd350_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_33) == 136, "");

struct s_1415dd350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dd350_35 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_34) == 440, "");

struct s_1415dd350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dd350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_36) == 28, "");

struct s_1415dd350_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_37) == 28, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141616f10_0; /* likely: accessed elsewhere (types.h) */

struct s_141613d70_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dd350_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_38) == 36, "");

struct s_1415dd350_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_39) == 28, "");

struct s_1415dd350_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_40) == 28, "");

struct s_1415dd350_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_41) == 28, "");

struct s_1415dd350_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_42) == 28, "");

struct s_1415dd350_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_43) == 36, "");

struct s_1415dd350_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_44) == 28, "");

struct s_1415dd350_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd350_45) == 28, "");

// 0x1415dd350 sub_1415dd350 (1283 bytes)
// likely: that there is no result (heuristic)
void sub_1415dd350(struct s_1415dd350_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v13, v15, v16, v18, v19, v21, v24, v26, v28, v29, v30, v42, v44, v45, v47, v48, v50;
    uint64_t v2, v4, v5, v7, v22, v23, v31, v32, v33, v34, v36;
    uint8_t v3;
    struct s_1415dd350_36 *v6;
    struct s_1415dd350_37 *v8;
    void *v9, *v38;
    struct s_141613d70_1 *v10, *v39;
    struct s_141616f10_0 *v11;
    struct s_141613d70_0 *v12;
    struct s_1415dd350_38 *v14;
    struct s_1415dd350_39 *v17;
    struct s_1415dd350_40 *v20;
    int32_t v25;
    uint16_t v27;
    struct s_1415dd350_41 *v35;
    struct s_1415dd350_42 *v37;
    struct s_141616f10_0 *v40;
    struct s_141613d70_0 *v41;
    struct s_1415dd350_43 *v43;
    struct s_1415dd350_44 *v46;
    struct s_1415dd350_45 *v49;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_e8;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_98;
    uint64_t local_68;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1413741d0(&local_98, *(uint64_u *)&g_14251f348);
    sub_1413741d0(&local_68, *(uint64_u *)&g_14251f348);
    if (*(uint32_u *)(*(uint64_u *)a3 + 32) != 0) {
        v1 = (uint32_t)sub_1413c5220(a3, 0, shadow_3);
        if (v1 != 0) {
            v2 = v1;
            v3 = 1;
            do {
                if ((uint32_t)v2 != 37) {
                    if ((uint32_t)v2 != 13) {
                        if ((uint32_t)v2 == 38) {
                            v4 = local_98;
                            v5 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504;
                            v6 = (struct s_1415dd350_36 *)sub_1413c4da0(*(uint64_u *)v5, v4 != 0 ? v4 : (uint64_t)&g_141f45ceb);
                            local_110 = (uint64_t)v6;
                            v6->f0x18_32 = v6->f0x18_32 + 1;
                            sub_141616f10(&local_108, &local_110);
                            v7 = local_68;
                            v8 = (struct s_1415dd350_37 *)sub_1413c4da0(*(uint64_u *)v5, v7 != 0 ? v7 : (uint64_t)&g_141f45ceb);
                            local_118 = (uint64_t)v8;
                            v8->f0x18_32 = v8->f0x18_32 + 1;
                            v9 = (void *)a1->f0x0_64;
                            v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432);
                            v11 = (struct s_141616f10_0 *)sub_141616f10(&local_e8, &local_118);
                            v12 = (struct s_141613d70_0 *)sub_141613d70(local_c8, v10, &local_108);
                            VTCALL(v9, 3)(a1, shadow_2, v12, v11) /* likely */;
                            v13 = local_b8;
                            if ((uint8_t)(v13 & 0x1f) >= 10) {
                                if (((uint8_t)(v13 >> 9) & 1) == 0) {
                                    sub_141650390(&local_b8);
                                } else {
                                    sub_141650600(&local_b8);
                                }
                            }
                            v14 = (struct s_1415dd350_38 *)local_c0;
                            if (v14 != NULL) {
                                if (((uint8_t)(uint64_t)v14 & 1) == 0) {
                                    v15 = v14->f0x20_32;
                                    if ((v15 & 0x3fffff) != 0) {
                                        v14->f0x20_32 = v15 - 1;
                                        sub_141543270(v14);
                                    }
                                } else {
                                    local_c0 = (uint64_t)v14 - 1;
                                }
                            }
                            v16 = local_e8;
                            if ((uint8_t)(v16 & 0x1f) >= 10) {
                                if (((uint8_t)(v16 >> 9) & 1) == 0) {
                                    sub_141650390(&local_e8);
                                } else {
                                    sub_141650600(&local_e8);
                                }
                            }
                            v17 = (struct s_1415dd350_39 *)local_118;
                            v18 = v17->f0x18_32;
                            v17->f0x18_32 = v18 - 1;
                            if (v18 == 1) {
                                sub_1413c5580(v17);
                            }
                            v19 = local_108;
                            if ((uint8_t)(v19 & 0x1f) >= 10) {
                                if (((uint8_t)(v19 >> 9) & 1) == 0) {
                                    sub_141650390(&local_108);
                                } else {
                                    sub_141650600(&local_108);
                                }
                            }
                            v20 = (struct s_1415dd350_40 *)local_110;
                            v21 = v20->f0x18_32;
                            v20->f0x18_32 = v21 - 1;
                            if (v21 == 1) {
                                sub_1413c5580(v20);
                            }
                            sub_1413751b0(&local_98);
                            sub_1413751b0(&local_68);
                            v3 = 1;
                            v2 = (uint32_t)sub_1413c52d0(a3, shadow_3);
                            continue;
                        }
                    } else {
                        v2 = 10;
                    }
                    if (v3 != 0) {
                        if ((uint32_t)v2 == 61) {
                            v3 = 0;
                            v2 = (uint32_t)sub_1413c52d0(a3, shadow_3);
                            continue;
                        }
                        v22 = (uint64_t)&local_98;
                        sub_141374ba0(v22, (uint32_t)v2);
                        v2 = (uint32_t)sub_1413c52d0(a3, shadow_3);
                        continue;
                    }
                    v23 = (uint64_t)&local_68;
                    sub_141374ba0(v23, (uint32_t)v2);
                } else {
                    v24 = (uint32_t)sub_1413c52d0(a3, shadow_3);
                    if (v24 != 0) {
                        v25 = 0;
                        v2 = v24;
                        v26 = 0;
                        for (;;) {
                            if (v25 > 7) break;
                            v27 = *(uint16_u *)(g_14200c0e0 + ((uint64_t)(uint16_t)v2 >> 8 << 1));
                            if (v27 == 0) {
                                v2 = (uint32_t)sub_1413c52d0(a3, shadow_3);
                                goto continue_b50;
                            }
                            if (v27 != 1 && (v28 = (uint16_t)v2, !(((uint32_t)*(uint16_u *)(g_14200c0e0 + ((uint64_t)(((v28 >> 4) & 0xf) + v27) << 1)) >> (v28 & 0xf)) & 1))) {
                                v2 = (uint32_t)sub_1413c52d0(a3, shadow_3);
                                goto continue_b50;
                            }
                            if ((uint32_t)(v2 - 65) <= 25) {
                                v2 = (uint32_t)v2 + 32;
                            }
                            if ((uint32_t)v2 > 57) {
                                v29 = (uint32_t)v2 - 87;
                            } else {
                                v29 = (uint32_t)v2 - 48;
                            }
                            v26 = (v26 << ((uint8_t)v25 & 0x1f)) | v29;
                            v30 = (uint32_t)sub_1413c52d0(a3, shadow_3);
                            if (v30 == 0) {
                                v2 = v30;
                                break;
                            }
                            v25 = v25 + 4;
                            v2 = v30;
                        }
                        if (v26 == 0) {
                            v2 = (uint32_t)sub_1413c52d0(a3, shadow_3);
                            continue;
                        }
                        v31 = v3 == 0 ? (uint64_t)&local_68 : (uint64_t)&local_98;
                        v32 = *(uint64_u *)(v31 + 8);
                        sub_141375e80(v31, v32 + 1);
                        *(uint8_t *)(v32 + *(uint64_u *)v31) = v26;
                        continue;
                    }
                }
                v2 = (uint32_t)sub_1413c52d0(a3, shadow_3);
            continue_b50:;
            } while ((uint32_t)v2 != 0);
        }
        if (sub_141375990(&local_98) != 0) {
            v33 = local_98;
            v34 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504;
            v35 = (struct s_1415dd350_41 *)sub_1413c4da0(*(uint64_u *)v34, v33 != 0 ? v33 : (uint64_t)&g_141f45ceb);
            local_118 = (uint64_t)v35;
            v35->f0x18_32 = v35->f0x18_32 + 1;
            sub_141616f10(&local_108, &local_118);
            v36 = local_68;
            v37 = (struct s_1415dd350_42 *)sub_1413c4da0(*(uint64_u *)v34, v36 != 0 ? v36 : (uint64_t)&g_141f45ceb);
            local_110 = (uint64_t)v37;
            v37->f0x18_32 = v37->f0x18_32 + 1;
            v38 = (void *)a1->f0x0_64;
            v39 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432);
            v40 = (struct s_141616f10_0 *)sub_141616f10(&local_e8, &local_110);
            v41 = (struct s_141613d70_0 *)sub_141613d70(local_c8, v39, &local_108);
            VTCALL(v38, 3)(a1, shadow_2, v41, v40) /* likely */;
            v42 = local_b8;
            if ((uint8_t)(v42 & 0x1f) >= 10) {
                if (((uint8_t)(v42 >> 9) & 1) == 0) {
                    sub_141650390(&local_b8);
                } else {
                    sub_141650600(&local_b8);
                }
            }
            v43 = (struct s_1415dd350_43 *)local_c0;
            if (v43 != NULL) {
                if (((uint8_t)(uint64_t)v43 & 1) == 0) {
                    v44 = v43->f0x20_32;
                    if ((v44 & 0x3fffff) != 0) {
                        v43->f0x20_32 = v44 - 1;
                        sub_141543270(v43);
                    }
                } else {
                    local_c0 = (uint64_t)v43 - 1;
                }
            }
            v45 = local_e8;
            if ((uint8_t)(v45 & 0x1f) >= 10) {
                if (((uint8_t)(v45 >> 9) & 1) == 0) {
                    sub_141650390(&local_e8);
                } else {
                    sub_141650600(&local_e8);
                }
            }
            v46 = (struct s_1415dd350_44 *)local_110;
            v47 = v46->f0x18_32;
            v46->f0x18_32 = v47 - 1;
            if (v47 == 1) {
                sub_1413c5580(v46);
            }
            v48 = local_108;
            if ((uint8_t)(v48 & 0x1f) >= 10) {
                if (((uint8_t)(v48 >> 9) & 1) == 0) {
                    sub_141650390(&local_108);
                } else {
                    sub_141650600(&local_108);
                }
            }
            v49 = (struct s_1415dd350_45 *)local_118;
            v50 = v49->f0x18_32;
            v49->f0x18_32 = v50 - 1;
            if (v50 == 1) {
                sub_1413c5580(v49);
            }
        }
    }
    sub_1413743b0(&local_68);
    sub_1413743b0(&local_98);
    return;
}
