/* sub_1403d9be0 @ 0x1403d9be0
 * 1273 bytes, 94 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d9c80 sub_1402d7bd0
 *   0x1403d9c9d sub_140324c10
 *   0x1403d9cf1 sub_1402d7bd0
 *   0x1403d9d0e sub_140324c10
 *   0x1403d9d57 sub_1402d7bd0
 *   0x1403d9d74 sub_140324c10
 *   0x1403d9dc5 sub_1402d7bd0
 *   0x1403d9de2 sub_140324c10
 *   0x1403d9e31 sub_1402d7bd0
 *   0x1403d9e4e sub_140324c10
 *   0x1403d9efd sub_140398300
 *   0x1403d9f15 sub_140324820
 *   0x1403d9f49 sub_140324820
 *   0x1403d9f83 sub_140396550
 *   0x1403d9fd0 sub_1402e43e0
 *   0x1403da09c sub_1402d7bd0
 *   0x1403da0b9 sub_140324c10
 * structure: 40 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b76368 u"%s%c"
 *   0x141b76378 u"ReadToken: Bad quoted string"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_1403d9be0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d9be0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9be0_1) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d9be0 sub_1403d9be0 (1273 bytes)
// likely: the result (heuristic)
void *sub_1403d9be0(void *a1, struct s_1403d9be0_1 *a2, uint32_t a3)
{
    uint16_t v1, v3, v4, v13, v16, v18, v56;
    uint32_t v2;
    int32_t v5, v7, v8, v23, v25, v26, v30, v32, v33, v37, v39, v40, v44, v45, v46, v49, v51, v52;
    bool v6, v24, v31, v38, v50;
    uint64_t v9, v10, v11, v14, v17, v19, v20, v21, v22, v27, v28, v29, v34, v35, v36, v41, v42, v43,
        v47, v48, v53, v54, v55;
    void *v12, *v15;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = *(uint16_u *)a1;
    if (v1 != 34) {
        if ((v1 < 65 || v1 >= 91) && (uint16_t)(v1 - 192) >= 64) {
            v2 = (uint64_t)v1 - 97;
            if (((uint16_t)v2 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v2 & 0x3f)) & 1)) && (uint16_t)(v1 - 48) >= 10) {
                sub_1402e43e0(a2, v1);
                return a1;
            }
        }
        for (;;) {
            do {
                v3 = *(uint16_u *)a1;
                if ((v3 >= 65 && v3 < 91) || (uint16_t)(v3 - 192) < 64) goto continue_1403da06d;
                v4 = v3 - 97;
                if (v4 <= 62 && ((uint64_t)0x4000080003ffffff >> ((uint64_t)v4 & 0x3f)) & 1) goto continue_1403da06d;
                if (v3 == 156) {
                    a1 = a1 + 2;
                    break;
                }
                if ((uint16_t)(v3 - 48) >= 10 && v3 != 95 && v3 != 45 && (a3 == 0 || (v3 != 46 && v3 != 58))) {
                    return a1;
                }
            continue_1403da06d:
                a1 = a1 + 2;
            } while (v3 == 0);
            v5 = a2->f0x8_32;
            v6 = v5 < 1;
            v7 = v5 + ((uint32_t)v6 + 1);
            a2->f0x8_32 = v7;
            v8 = a2->f0xc_32;
            if (v7 <= v8) goto continue_b93;
            v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
            a2->f0xc_32 = v9;
            v10 = a2->f0x0_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
            }
        continue_b93:
            v11 = (int64_t)(v6 ? 0 : v5 - 1) << 1;
            *(uint16_u *)(a2->f0x0_64 + v11) = v3;
            *(uint16_u *)(a2->f0x0_64 + v11 + 2) = 0;
        }
    }
    v12 = a1 + 2;
    v13 = *(uint16_u *)v12;
    if (v13 != 0) {
        v14 = v13;
        do {
            if ((uint16_t)v14 <= 34 && ((uint64_t)0x400002400 >> (v14 & 0x3f)) & 1) break;
            v15 = v12 + 2;
            if ((uint16_t)v14 == 92) {
                v16 = *(uint16_u *)v15;
                if (v16 != 92) {
                    if (v16 != 34) {
                        if (v16 != 110) {
                            if (v16 != 114) {
                                if (v16 < 48 || v16 > 57) {
                                    if ((uint16_t)(v16 - 97) > 5) {
                                        if ((uint16_t)(v16 - 65) > 5) {
                                            v17 = 0;
                                        } else {
                                            v17 = ((uint32_t)v16 - 55) << 4;
                                        }
                                    } else {
                                        v17 = ((uint32_t)v16 - 87) << 4;
                                    }
                                } else {
                                    v17 = ((uint32_t)v16 - 48) << 4;
                                }
                                v18 = *(uint16_u *)(v12 + 4);
                                if ((uint16_t)(v18 - 48) > 9) {
                                    if ((uint16_t)(v18 - 97) > 5) {
                                        if ((uint16_t)(v18 - 65) < 6) {
                                            v19 = (uint32_t)((uint64_t)v18 - 55);
                                        } else {
                                            v19 = 0;
                                        }
                                    } else {
                                        v19 = (uint32_t)((uint64_t)v18 - 87);
                                    }
                                } else {
                                    v19 = (uint32_t)((uint64_t)v18 - 48);
                                }
                                if (a2->f0x8_32 == 0) {
                                    v20 = (uint64_t)&g_141a682c0;
                                } else {
                                    v20 = a2->f0x0_64;
                                }
                                sub_140398300(&local_38, u"%s%c", v20, (uint32_t)(v19 + v17)) /* likely */;
                                if ((void *)a2 == &local_38) {
                                    v21 = local_38;
                                } else {
                                    v22 = a2->f0x0_64;
                                    if (v22 != 0) {
                                        sub_140324820(v22) /* likely */;
                                    }
                                    a2->f0x0_64 = local_38;
                                    local_38 = 0;
                                    a2->f0x8_32 = *(uint32_u *)local_30;
                                    a2->f0xc_32 = *(uint32_u *)&local_30[4];
                                    v21 = 0;
                                }
                                *(uint64_u *)local_30 = 0;
                                if (v21 != 0) {
                                    sub_140324820(v21) /* likely */;
                                    local_38 = 0;
                                }
                                v12 = v12 + 6;
                            } else {
                                v23 = a2->f0x8_32;
                                v24 = v23 < 1;
                                v25 = v23 + ((uint32_t)v24 + 1);
                                a2->f0x8_32 = v25;
                                v26 = a2->f0xc_32;
                                if (v25 > v26) {
                                    v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 2);
                                    a2->f0xc_32 = v27;
                                    v28 = a2->f0x0_64;
                                    if (v28 != 0 || (int32_t)v27 >= 1) {
                                        a2->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 << 1), 8) /* likely */;
                                    }
                                }
                                v29 = (int64_t)(v24 ? 0 : v23 - 1) << 1;
                                *(uint16_u *)(a2->f0x0_64 + v29) = 13;
                                *(uint16_u *)(a2->f0x0_64 + v29 + 2) = 0;
                                v12 = v12 + 4;
                            }
                        } else {
                            v30 = a2->f0x8_32;
                            v31 = v30 < 1;
                            v32 = v30 + ((uint32_t)v31 + 1);
                            a2->f0x8_32 = v32;
                            v33 = a2->f0xc_32;
                            if (v32 > v33) {
                                v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 2);
                                a2->f0xc_32 = v34;
                                v35 = a2->f0x0_64;
                                if (v35 != 0 || (int32_t)v34 >= 1) {
                                    a2->f0x0_64 = sub_140324c10(v35, (uint32_t)(v34 << 1), 8) /* likely */;
                                }
                            }
                            v36 = (int64_t)(v31 ? 0 : v30 - 1) << 1;
                            *(uint16_u *)(a2->f0x0_64 + v36) = 10;
                            *(uint16_u *)(a2->f0x0_64 + v36 + 2) = 0;
                            v12 = v12 + 4;
                        }
                    } else {
                        v37 = a2->f0x8_32;
                        v38 = v37 < 1;
                        v39 = v37 + ((uint32_t)v38 + 1);
                        a2->f0x8_32 = v39;
                        v40 = a2->f0xc_32;
                        if (v39 > v40) {
                            v41 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v40, 2);
                            a2->f0xc_32 = v41;
                            v42 = a2->f0x0_64;
                            if (v42 != 0 || (int32_t)v41 >= 1) {
                                a2->f0x0_64 = sub_140324c10(v42, (uint32_t)(v41 << 1), 8) /* likely */;
                            }
                        }
                        v43 = (int64_t)(v38 ? 0 : v37 - 1) << 1;
                        *(uint16_u *)(a2->f0x0_64 + v43) = 34;
                        *(uint16_u *)(a2->f0x0_64 + v43 + 2) = 0;
                        v12 = v12 + 4;
                    }
                } else {
                    v44 = a2->f0x8_32;
                    v45 = -(int32_t)(v44 != 0) + (v44 + 2);
                    a2->f0x8_32 = v45;
                    v46 = a2->f0xc_32;
                    if (v45 > v46) {
                        v47 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 2);
                        a2->f0xc_32 = v47;
                        v48 = a2->f0x0_64;
                        if (v48 != 0 || (int32_t)v47 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v48, (uint32_t)(v47 << 1), 8) /* likely */;
                        }
                    }
                    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v44 == 0 ? v44 : v44 - 1) << 1)) = 92;
                    v12 = v12 + 4;
                }
            } else {
                if ((uint16_t)v14 == 0) {
                    v12 = v15;
                    goto continue_b61;
                }
                v49 = a2->f0x8_32;
                v50 = v49 < 1;
                v51 = v49 + ((uint32_t)v50 + 1);
                a2->f0x8_32 = v51;
                v52 = a2->f0xc_32;
                if (v51 > v52) {
                    v53 = sub_1402d7bd0((uint32_t)v51, (uint32_t)v52, 2);
                    a2->f0xc_32 = v53;
                    v54 = a2->f0x0_64;
                    if (v54 != 0 || (int32_t)v53 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v54, (uint32_t)(v53 << 1), 8) /* likely */;
                    }
                }
                v55 = (int64_t)(v50 ? 0 : v49 - 1) << 1;
                *(uint16_u *)(a2->f0x0_64 + v55) = v14;
                *(uint16_u *)(a2->f0x0_64 + v55 + 2) = 0;
                v12 = v15;
            }
        continue_b61:
            v56 = *(uint16_u *)v12;
            v14 = v56;
        } while (v56 != 0);
    }
    if (*(uint16_u *)v12 != 34) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"ReadToken: Bad quoted string") /* likely */;
        a1 = NULL;
        return a1;
    }
    a1 = v12 + 2;
    return a1;
}
