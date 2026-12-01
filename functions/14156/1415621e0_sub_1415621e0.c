/* sub_1415621e0 @ 0x1415621e0
 * 1477 bytes, 103 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156227e sub_141613d70
 *   0x1415622b6 sub_1416358a0
 *   0x1415622d2 sub_1416358a0
 *   0x141562369 sub_14163fcd0
 *   0x141562392 sub_14163fcd0
 *   0x1415623f0 sub_1416257c0
 *   0x14156240f sub_1416257c0
 *   0x141562470 sub_141625d40
 *   0x14156248c sub_141625d40
 *   0x1415624d2 sub_1413c5280
 *   0x1415624e6 sub_1413c53c0
 *   0x14156252f sub_1413751c0
 *   0x14156254b sub_1413c5580
 *   0x14156255b sub_1413c5580
 *   0x141562587 sub_141650600
 *   0x14156258e sub_141650390
 *   0x1415625ad sub_141650600
 *   0x1415625b4 sub_141650390
 *   0x1415625e4 sub_141650600
 *   0x1415625eb sub_141650390
 *   0x141562608 sub_141650600
 *   0x14156260f sub_141650390
 *   0x14156262c sub_141650600
 *   0x141562633 sub_141650390
 *   0x141562655 sub_141543270
 *   0x14156267f sub_1413c5580
 *   0x14156268f sub_1413c5580
 *   0x1415626ae sub_141650600
 *   0x1415626b5 sub_141650390
 *   0x1415626d4 sub_141650600
 *   0x1415626db sub_141650390
 *   0x1415626f8 sub_141650600
 *   0x1415626ff sub_141650390
 *   0x14156271c sub_141650600
 *   0x141562723 sub_141650390
 *   0x141562740 sub_141650600
 *   0x141562747 sub_141650390
 *   0x141562769 sub_141543270
 * structure: 52 ifs, 0 switches, 2 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415621e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416358a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1415621e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415621e0_33 * */
    uint64_t f0x8_64; /* struct s_1415621e0_32 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_0) == 24, "");

struct s_1415621e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_32) == 16, "");

struct s_1415621e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415621e0_34 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_33) == 440, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_1415621e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415621e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_34) == 512, "");

struct s_1415621e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_35) == 92, "");

struct s_1415621e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_36) == 28, "");

struct s_1415621e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_37) == 28, "");

struct s_1415621e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_38) == 28, "");

struct s_1415621e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_39) == 36, "");

struct s_1415621e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_40) == 28, "");

struct s_1415621e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_41) == 28, "");

struct s_1415621e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415621e0_42) == 36, "");

// 0x1415621e0 sub_1415621e0 (1477 bytes)
// likely: that there is no result (heuristic)
void sub_1415621e0(struct s_1415621e0_0 *a1, struct s_1416358a0_2 *a2, struct s_1416358a0_2 *a3)
{
    uint64_t v1, v3, v4, v6, v8, v21, v24;
    uint128_t v2;
    struct s_1415621e0_33 *v5, *v9;
    uint8_t v7, v10, v14, v19, v25, v26;
    uint16_t v11;
    struct s_1415621e0_35 *v12;
    struct s_1415621e0_36 *v13;
    struct s_1415621e0_40 *v15;
    uint32_t v16, v18, v27, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v43;
    struct s_1415621e0_41 *v17;
    void *v20, *v23;
    struct s_1415621e0_37 *v22;
    struct s_1415621e0_38 *v28;
    struct s_1415621e0_42 *v37;
    struct s_1415621e0_39 *v42;
    uint64_t local_188;
    uint8_t local_180[1];
    uint8_t local_17f[1];
    uint8_t local_17e[1];
    uint8_t local_17d[5];
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[4];
    uint64_t local_110;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[4];
    uint64_t local_e0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = 0;
    v1 = *(uint64_u *)(a1->f0x8_64 + 8);
    local_88 = v1;
    if (v1 == 0) {
        return;
    }
    local_170 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (f64_unordered(as_f64((uint64_t)v2), 0.0) || f64_lessgreater(as_f64((uint64_t)v2), 0.0)) break;
        sub_141613d70(local_c8, *(uint64_u *)(a1->f0x0_64 + 432), *(uint64_u *)a1->f0x8_64 + v3);
        v5 = (struct s_1415621e0_33 *)a1->f0x0_64;
        local_f8 = 0;
        local_f0 = 0;
        *(uint32_u *)local_e8 = 0;
        local_e0 = 0;
        local_128 = 0;
        local_120 = 0;
        *(uint32_u *)local_118 = 0;
        local_110 = 0;
        sub_1416358a0(&local_f8, v5, a2, local_c8, 0);
        sub_1416358a0(&local_128, a1->f0x0_64, a3, local_c8, 0);
        if ((*(uint8_t *)local_e8 & 0x1f) != 0) {
            v6 = local_f8;
            if (v6 != 1) {
                if ((((uint8_t)v6 >> 1) & 1) == 0 || (v6 & 0xfffffffffffffffd) != 0) {
                    if ((*(uint8_t *)local_118 & 0x1f) == 0) {
                        v7 = 0;
                    } else {
                        v8 = local_128;
                        if (v8 == 1) {
                            v7 = 0;
                        } else if ((((uint8_t)v8 >> 1) & 1) == 0 || (v8 & 0xfffffffffffffffd) != 0) {
                            v7 = 1;
                        } else {
                            v7 = 0;
                        }
                    }
                    if (v7 != 0) {
                        v9 = (struct s_1415621e0_33 *)a1->f0x0_64;
                        local_148 = 0;
                        local_140 = 0;
                        local_168 = 0;
                        local_160 = 0;
                        if (*(uint8_t *)sub_14163fcd0(&local_f8, &shadow_0, v9, &local_148, 0) == 0) {
                            v10 = 1;
                        } else if (*(uint8_t *)sub_14163fcd0(&local_128, shadow_3, a1->f0x0_64, &local_168, 0) == 0) {
                            v10 = 1;
                        } else {
                            v10 = 0;
                        }
                        if (v10 == 0) {
                            v11 = *(uint32_u *)(*(uint64_u *)a1->f0x10_64 + (v4 << 2));
                            if (((uint8_t)v11 & 0x10) == 0) {
                                v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 16) + 504);
                                local_178 = (uint64_t)v12 + 64;
                                v12->f0x58_32 = v12->f0x58_32 + 1;
                                v13 = (struct s_1415621e0_36 *)local_178;
                                local_188 = (uint64_t)v13;
                                v13->f0x18_32 = v13->f0x18_32 + 1;
                                if (*(uint8_t *)sub_141625d40(&local_148, local_17e, &local_178) == 0) {
                                    v14 = 1;
                                } else if (*(uint8_t *)sub_141625d40(&local_168, local_17d, &local_188) == 0) {
                                    v14 = 1;
                                } else {
                                    v14 = 0;
                                }
                                if (v14 != 0) {
                                    v15 = (struct s_1415621e0_40 *)local_188;
                                    v16 = v15->f0x18_32;
                                    v15->f0x18_32 = v16 - 1;
                                    if (v16 == 1) {
                                        sub_1413c5580(v15);
                                    }
                                    v17 = (struct s_1415621e0_41 *)local_178;
                                    v18 = v17->f0x18_32;
                                    v17->f0x18_32 = v18 - 1;
                                    if (v18 != 1) goto L_b77;
                                    sub_1413c5580(v17);
                                    goto L_b77;
                                }
                                v19 = ~(uint8_t)v11 & 1;
                                if ((v11 >> 10) & 1) {
                                    v20 = *(ptr_u *)local_188;
                                    v21 = sub_1413c53c0(&local_178, v20, (uint32_t)sub_1413c5280(&local_188), v19);
                                    v22 = (struct s_1415621e0_37 *)local_188;
                                } else if (v19 == 0) {
                                    v21 = sub_141373b20(*(uint64_u *)local_178) /* likely */;
                                    v22 = (struct s_1415621e0_37 *)local_188;
                                } else {
                                    v22 = (struct s_1415621e0_37 *)local_188;
                                    v23 = *(ptr_u *)local_178;
                                    v24 = v22->f0x0_64 - (uint64_t)v23;
                                    for (;;) {
                                        v25 = *(uint8_t *)v23;
                                        v26 = *(uint8_t *)(v23 + v24);
                                        if (v25 != v26) break;
                                        if (v25 == 0) {
                                            v21 = 0;
                                            goto L_b39;
                                        }
                                        v23 = v23 + 1;
                                    }
                                    v21 = (uint32_t)-(int32_t)(v25 < v26) | 1;
                                }
                            L_b39:
                                v27 = v22->f0x18_32;
                                v22->f0x18_32 = v27 - 1;
                                if (v27 == 1) {
                                    sub_1413c5580(v22);
                                }
                                v28 = (struct s_1415621e0_38 *)local_178;
                                v29 = v28->f0x18_32;
                                v28->f0x18_32 = v29 - 1;
                                if (v29 == 1) {
                                    sub_1413c5580(v28);
                                }
                                v2 = v_sitof32to64x2((uint64_t)(uint32_t)v21);
                                v1 = local_88;
                            } else {
                                local_98 = 0;
                                local_90 = 0;
                                if (*(uint8_t *)sub_1416257c0(&local_148, local_180, &local_98) == 0) goto L_b77;
                                if (*(uint8_t *)sub_1416257c0(&local_168, local_17f, &local_90) == 0) goto L_b77;
                                v2 = (uint128_t)as_u64(as_f64(local_98) - as_f64(local_90));
                            }
                            if (((uint8_t)(v11 >> 1) & 1) != 0) {
                                v2 = v2 ^ 0x8000000000000000;
                            }
                            v30 = local_168;
                            if ((uint8_t)(v30 & 0x1f) >= 10) {
                                if (((uint8_t)(v30 >> 9) & 1) == 0) {
                                    sub_141650390(&local_168);
                                } else {
                                    sub_141650600(&local_168);
                                }
                            }
                            v31 = local_148;
                            if ((uint8_t)(v31 & 0x1f) >= 10) {
                                if (((uint8_t)(v31 >> 9) & 1) == 0) {
                                    sub_141650390(&local_148);
                                } else {
                                    sub_141650600(&local_148);
                                }
                            }
                            v3 = local_170;
                            a2 = (struct s_1416358a0_2 *)shadow_1;
                            a3 = (struct s_1416358a0_2 *)shadow_2;
                            goto L_b55;
                        }
                    L_b77:
                        v32 = local_168;
                        if ((uint8_t)(v32 & 0x1f) >= 10) {
                            if (((uint8_t)(v32 >> 9) & 1) == 0) {
                                sub_141650390(&local_168);
                            } else {
                                sub_141650600(&local_168);
                            }
                        }
                        v33 = local_148;
                        if ((uint8_t)(v33 & 0x1f) >= 10) {
                            if (((uint8_t)(v33 >> 9) & 1) == 0) {
                                sub_141650390(&local_148);
                            } else {
                                sub_141650600(&local_148);
                            }
                        }
                        v34 = *(uint32_u *)local_118;
                        if ((uint8_t)(v34 & 0x1f) >= 10) {
                            if (((uint8_t)(v34 >> 9) & 1) == 0) {
                                sub_141650390(local_118);
                            } else {
                                sub_141650600(local_118);
                            }
                        }
                        v35 = *(uint32_u *)local_e8;
                        if ((uint8_t)(v35 & 0x1f) >= 10) {
                            if (((uint8_t)(v35 >> 9) & 1) == 0) {
                                sub_141650390(local_e8);
                            } else {
                                sub_141650600(local_e8);
                            }
                        }
                        v36 = local_b8;
                        if ((uint8_t)(v36 & 0x1f) >= 10) {
                            if (((uint8_t)(v36 >> 9) & 1) == 0) {
                                sub_141650390(&local_b8);
                            } else {
                                sub_141650600(&local_b8);
                            }
                        }
                        v37 = (struct s_1415621e0_42 *)local_c0;
                        if (v37 == NULL || ((uint8_t)(uint64_t)v37 & 1) != 0) break;
                        v38 = v37->f0x20_32;
                        if ((v38 & 0x3fffff) == 0) break;
                        v37->f0x20_32 = v38 - 1;
                        sub_141543270(v37);
                        break;
                    }
                }
            }
        }
    L_b55:
        v39 = *(uint32_u *)local_118;
        if ((uint8_t)(v39 & 0x1f) >= 10) {
            if (((uint8_t)(v39 >> 9) & 1) == 0) {
                sub_141650390(local_118);
            } else {
                sub_141650600(local_118);
            }
        }
        v40 = *(uint32_u *)local_e8;
        if ((uint8_t)(v40 & 0x1f) >= 10) {
            if (((uint8_t)(v40 >> 9) & 1) == 0) {
                sub_141650390(local_e8);
            } else {
                sub_141650600(local_e8);
            }
        }
        v41 = local_b8;
        if ((uint8_t)(v41 & 0x1f) >= 10) {
            if (((uint8_t)(v41 >> 9) & 1) == 0) {
                sub_141650390(&local_b8);
            } else {
                sub_141650600(&local_b8);
            }
        }
        v42 = (struct s_1415621e0_39 *)local_c0;
        if (v42 == NULL || ((uint8_t)(uint64_t)v42 & 1) != 0) goto continue_b71;
        v43 = v42->f0x20_32;
        if ((v43 & 0x3fffff) != 0) {
            v42->f0x20_32 = v43 - 1;
            sub_141543270(v42);
        }
    continue_b71:
        v3 = v3 + 32;
        v4 = v4 + 1;
        local_170 = v3;
        if (v4 >= v1) break;
    }
    return;
}
