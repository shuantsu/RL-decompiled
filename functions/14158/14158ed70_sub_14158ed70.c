/* sub_14158ed70 @ 0x14158ed70
 * 1638 bytes, 77 blocks, 437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158ee3b sub_1416202b0
 *   0x14158ee42 sub_141620270
 *   0x14158ee54 sub_141622590
 *   0x14158ee67 sub_141622590
 *   0x14158ee8d sub_141650600
 *   0x14158ee94 sub_141650390
 *   0x14158eecb (indirect)
 *   0x14158ef17 sub_1416202b0
 *   0x14158ef1e sub_141620270
 *   0x14158ef34 sub_141622590
 *   0x14158ef52 sub_141622590
 *   0x14158ef7d sub_141650600
 *   0x14158ef84 sub_141650390
 *   0x14158ef94 (indirect)
 *   0x14158efe2 sub_1416202b0
 *   0x14158efe9 sub_141620270
 *   0x14158efff sub_141622590
 *   0x14158f01d sub_141622590
 *   0x14158f048 sub_141650600
 *   0x14158f04f sub_141650390
 *   0x14158f05f (indirect)
 *   0x14158f0a8 sub_1416202b0
 *   0x14158f0af sub_141620270
 *   0x14158f0c5 sub_141622590
 *   0x14158f0e3 sub_141622590
 *   0x14158f10e sub_141650600
 *   0x14158f115 sub_141650390
 *   0x14158f132 (indirect)
 *   0x14158f152 (indirect)
 *   0x14158f1c0 sub_1416202b0
 *   0x14158f1c7 sub_141620270
 *   0x14158f1d9 sub_141622590
 *   0x14158f1ec sub_141622590
 *   0x14158f212 sub_141650600
 *   0x14158f219 sub_141650390
 *   0x14158f296 (indirect)
 *   0x14158f2d5 sub_1416202b0
 *   0x14158f2dc sub_141620270
 *   0x14158f2ef sub_141622590
 *   0x14158f302 sub_141622590
 *   0x14158f328 sub_141650600
 *   0x14158f32f sub_141650390
 *   0x14158f352 (indirect)
 *   0x14158f3c2 __security_check_cookie
 * structure: 39 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14158ed70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14158ed70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_32) == 36, "");

struct s_14158ed70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_33) == 36, "");

struct s_14158ed70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_34) == 36, "");

struct s_14158ed70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_35) == 36, "");

struct s_14158ed70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_36) == 36, "");

struct s_14158ed70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_37) == 36, "");

struct s_14158ed70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_38) == 36, "");

struct s_14158ed70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_39) == 36, "");

struct s_14158ed70_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_40) == 36, "");

struct s_14158ed70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_41) == 36, "");

struct s_14158ed70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_42) == 36, "");

struct s_14158ed70_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_43) == 36, "");

struct s_14158ed70_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158ed70_44) == 16, "");

// 0x14158ed70 sub_14158ed70 (1638 bytes)
// likely: that there is no result (heuristic)
void sub_14158ed70(void *a1, int64_t a2, int64_t a3, fn_t a4)
{
    uint64_t v1, v5, v12, v14, v15, v23, v31, v34, v35, v52, v54, v55, v63;
    int64_t v2, v13, v44, v51, v53, v64;
    void *v3, *v4, *v6, *v9, *v10, *v16, *v20, *v24, *v28, *v32, *v36, *v37, *v39, *v41, *v42, *v48, *v56,
        *v57, *v60, *v61;
    uint128_t v7, v19, v27, v38, v47, v59;
    uint32_t v8, v11, v18, v22, v26, v30, v40, v43, v46, v50, v58, v62;
    struct s_14158ed70_32 *v17;
    struct s_14158ed70_33 *v21;
    struct s_14158ed70_36 *v25;
    struct s_14158ed70_37 *v29;
    struct s_14158ed70_40 *v33;
    struct s_14158ed70_44 *v45;
    struct s_14158ed70_41 *v49;
    uint64_t local_328;
    uint64_t local_320;
    uint32_t local_318;
    uint64_t local_310;
    uint128_t local_308;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[640];

    local_2e8 = a3;
    local_2e0 = a2;
    if ((uint64_t)(a3 - a2) < 2) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    for (;;) {
        local_2f0 = v1;
        v2 = a3 - a2;
        if (v2 >= 10) {
            v3 = *(ptr_u *)a1;
            v4 = v3 + (((v2 - (v2 >> 63)) >> 1) + a2) * 40;
            v5 = a2 * 40;
            v6 = v3 + v5;
            v7 = *(uint128_u *)(v6 + 16);
            local_310 = *(uint64_u *)(v6 + 8);
            v8 = *(uint32_u *)v6;
            local_318 = v8;
            local_308 = v7;
            if ((uint8_t)(v8 & 0x1f) >= 10) {
                if (((uint8_t)(v8 >> 9) & 1) == 0) {
                    sub_141620270(v6);
                } else {
                    sub_1416202b0(v6);
                }
            }
            v9 = v6 + 32;
            local_2f8 = *(uint32_u *)v9;
            sub_141622590(v6, v4);
            v10 = v4 + 32;
            *(uint32_u *)v9 = *(uint32_u *)v10;
            sub_141622590(v4, &local_318);
            v11 = local_318;
            *(uint32_u *)v10 = local_2f8;
            if ((uint8_t)(v11 & 0x1f) >= 10) {
                if (((uint8_t)(v11 >> 9) & 1) == 0) {
                    sub_141650390(&local_318);
                } else {
                    sub_141650600(&local_318);
                }
            }
            v12 = *(uint64_u *)a1;
            a2 = local_2e0 + 1;
            v13 = local_2e8 - 1;
            v14 = a2 * 40;
            v15 = v13 * 40;
            if ((uint8_t)a4(v12 + v15, v12 + v14) /* likely */ != 0) {
                v16 = *(ptr_u *)a1;
                v17 = v16 + v15;
                v18 = *(uint32_u *)v17;
                v19 = *(uint128_u *)((void *)v17 + 16);
                local_318 = v18;
                local_320 = (uint64_t)v16 + v14;
                local_310 = *(uint64_u *)((void *)v17 + 8);
                local_328 = (uint64_t)v17;
                local_308 = v19;
                if ((uint8_t)(v18 & 0x1f) >= 10) {
                    if (((uint8_t)(v18 >> 9) & 1) == 0) {
                        sub_141620270(v17);
                    } else {
                        sub_1416202b0(v17);
                    }
                    v17 = (struct s_14158ed70_32 *)local_328;
                }
                v20 = (void *)local_320;
                local_2f8 = v17->f0x20_32;
                sub_141622590(v17, v20);
                v21 = (struct s_14158ed70_33 *)local_320;
                *(uint32_u *)(local_328 + 32) = v21->f0x20_32;
                sub_141622590(v21, &local_318);
                v22 = local_318;
                *(uint32_u *)(local_320 + 32) = local_2f8;
                if ((uint8_t)(v22 & 0x1f) >= 10) {
                    if (((uint8_t)(v22 >> 9) & 1) == 0) {
                        sub_141650390(&local_318);
                    } else {
                        sub_141650600(&local_318);
                    }
                }
            }
            v23 = *(uint64_u *)a1;
            if ((uint8_t)a4(v5 + v23, v23 + v14) /* likely */ != 0) {
                v24 = *(ptr_u *)a1;
                v25 = v24 + v5;
                v26 = *(uint32_u *)v25;
                v27 = *(uint128_u *)((void *)v25 + 16);
                local_318 = v26;
                local_328 = (uint64_t)v24 + v14;
                local_310 = *(uint64_u *)((void *)v25 + 8);
                local_320 = (uint64_t)v25;
                local_308 = v27;
                if ((uint8_t)(v26 & 0x1f) >= 10) {
                    if (((uint8_t)(v26 >> 9) & 1) == 0) {
                        sub_141620270(v25);
                    } else {
                        sub_1416202b0(v25);
                    }
                    v25 = (struct s_14158ed70_36 *)local_320;
                }
                v28 = (void *)local_328;
                local_2f8 = v25->f0x20_32;
                sub_141622590(v25, v28);
                v29 = (struct s_14158ed70_37 *)local_328;
                *(uint32_u *)(local_320 + 32) = v29->f0x20_32;
                sub_141622590(v29, &local_318);
                v30 = local_318;
                *(uint32_u *)(local_328 + 32) = local_2f8;
                if ((uint8_t)(v30 & 0x1f) >= 10) {
                    if (((uint8_t)(v30 >> 9) & 1) == 0) {
                        sub_141650390(&local_318);
                    } else {
                        sub_141650600(&local_318);
                    }
                }
            }
            v31 = *(uint64_u *)a1;
            if ((uint8_t)a4(v31 + v15, v5 + v31) /* likely */ != 0) {
                v32 = *(ptr_u *)a1;
                local_328 = v5 + (uint64_t)v32;
                v33 = v32 + v15;
                goto L_b33;
            }
            do {
            L_b42:
                v34 = *(uint64_u *)a1;
                v14 = v14 + 40;
                a2 = a2 + 1;
            } while ((uint8_t)a4(v34 + v14, v5 + v34) /* likely */ != 0);
            do {
                v35 = *(uint64_u *)a1;
                v15 = v15 - 40;
                v13 = v13 - 1;
            } while ((uint8_t)a4(v5 + v35, v35 + v15) /* likely */ != 0);
            v36 = *(ptr_u *)a1;
            if (a2 > v13) {
                v37 = v36 + v5;
                v38 = *(uint128_u *)(v37 + 16);
                v39 = v36 + v13 * 40;
                v40 = *(uint32_u *)v37;
                local_310 = *(uint64_u *)(v37 + 8);
                local_318 = v40;
                local_308 = v38;
                if ((uint8_t)(v40 & 0x1f) >= 10) {
                    if (((uint8_t)(v40 >> 9) & 1) == 0) {
                        sub_141620270(v37);
                    } else {
                        sub_1416202b0(v37);
                    }
                }
                v41 = v37 + 32;
                local_2f8 = *(uint32_u *)v41;
                sub_141622590(v37, v39);
                v42 = v39 + 32;
                *(uint32_u *)v41 = *(uint32_u *)v42;
                sub_141622590(v39, &local_318);
                v43 = local_318;
                *(uint32_u *)v42 = local_2f8;
                if ((uint8_t)(v43 & 0x1f) >= 10) {
                    if (((uint8_t)(v43 >> 9) & 1) == 0) {
                        sub_141650390(&local_318);
                    } else {
                        sub_141650600(&local_318);
                    }
                }
                a3 = local_2e8;
                v44 = local_2e0;
                v45 = (struct s_14158ed70_44 *)local_2f0;
                if (v13 - v44 <= a3 - a2) {
                    v45->f0x8_64 = a3;
                    v45->f0x0_64 = a2;
                    local_2e8 = v13;
                    a3 = v13;
                    v1 = (uint64_t)v45 + 16;
                    a2 = v44;
                    continue;
                }
                v45->f0x0_64 = v44;
                v45->f0x8_64 = v13;
                local_2e0 = a2;
                v1 = (uint64_t)v45 + 16;
                continue;
            }
            v15 = v13 * 40;
            local_328 = (uint64_t)v36 + v15;
            v14 = a2 * 40;
            v33 = v36 + v14;
        L_b33:
            v46 = v33->f0x0_32;
            v47 = *(uint128_u *)((void *)v33 + 16);
            local_310 = v33->f0x8_64;
            local_320 = (uint64_t)v33;
            local_318 = v46;
            local_308 = v47;
            if ((uint8_t)(v46 & 0x1f) >= 10) {
                if (((uint8_t)(v46 >> 9) & 1) == 0) {
                    sub_141620270(v33);
                } else {
                    sub_1416202b0(v33);
                }
                v33 = (struct s_14158ed70_40 *)local_320;
            }
            v48 = (void *)local_328;
            local_2f8 = v33->f0x20_32;
            sub_141622590(v33, v48);
            v49 = (struct s_14158ed70_41 *)local_328;
            *(uint32_u *)(local_320 + 32) = v49->f0x20_32;
            sub_141622590(v49, &local_318);
            v50 = local_318;
            *(uint32_u *)(local_328 + 32) = local_2f8;
            if ((uint8_t)(v50 & 0x1f) < 10) goto L_b42;
            if (((uint8_t)(v50 >> 9) & 1) == 0) {
                sub_141650390(&local_318);
                goto L_b42;
            }
            sub_141650600(&local_318);
            goto L_b42;
        }
        v51 = a2 + 1;
        if (v51 >= a3) {
            v52 = v1;
        } else {
            v53 = a2;
            do {
                v54 = v53 * 40;
                v55 = *(uint64_u *)a1 + v54;
                if ((uint8_t)a4(v55 + 40, v55) /* likely */ == 0) goto continue_b71;
                do {
                    v56 = (void *)(*(uint64_u *)a1 + v54);
                    v57 = v56 + 40;
                    v58 = *(uint32_u *)v57;
                    v59 = *(uint128_u *)(v56 + 56);
                    local_310 = *(uint64_u *)(v56 + 48);
                    local_318 = v58;
                    local_308 = v59;
                    if ((uint8_t)(v58 & 0x1f) >= 10) {
                        if (((uint8_t)(v58 >> 9) & 1) == 0) {
                            sub_141620270(v57);
                        } else {
                            sub_1416202b0(v57);
                        }
                    }
                    v60 = v56 + 72;
                    local_2f8 = *(uint32_u *)v60;
                    sub_141622590(v57, v56);
                    v61 = v56 + 32;
                    *(uint32_u *)v60 = *(uint32_u *)v61;
                    sub_141622590(v56, &local_318);
                    v62 = local_318;
                    *(uint32_u *)v61 = local_2f8;
                    if ((uint8_t)(v62 & 0x1f) >= 10) {
                        if (((uint8_t)(v62 >> 9) & 1) == 0) {
                            sub_141650390(&local_318);
                        } else {
                            sub_141650600(&local_318);
                        }
                    }
                    if (v53 == a2) break;
                    v53 = v53 - 1;
                    v54 = v53 * 40;
                    v63 = *(uint64_u *)a1 + v54;
                } while ((uint8_t)a4(v63 + 40, v63) /* likely */ != 0);
            continue_b71:
                v64 = v51 + 1;
                v53 = v51;
                v51 = v64;
            } while (v51 < (int64_t)local_2e8);
            v52 = local_2f0;
        }
        if (v52 <= (uint64_t)local_2d8) break;
        v1 = v52 - 16;
        a2 = *(uint64_u *)v1;
        local_2e0 = a2;
        a3 = *(uint64_u *)(v52 - 8);
        local_2e8 = a3;
    }
    return;
}
