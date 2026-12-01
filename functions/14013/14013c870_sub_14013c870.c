/* sub_14013c870 @ 0x14013c870
 * 895 bytes, 67 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013cc10, unwind sub_14013cc30
 * calls:
 *   0x14013c916 sub_1400be1b0
 *   0x14013c921 sub_1400be1b0
 *   0x14013c9c9 sub_140092130
 *   0x14013cb57 sub_1400be1b0
 *   0x14013cb71 sub_1400be1b0
 *   0x14013cb7e sub_1400be1b0
 *   0x14013cbfe free (import)
 * structure: 33 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142006db0 "0123456789ABCDEF"
 *   0x142006dd0 "0123456789abcdef"
 * interface:
 *   signature: i64@rax sub_14013c870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013c870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013c870_1) == 32, "");

struct s_14013c870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013c870_32) == 8, "");

// 0x14013c870 sub_14013c870 (895 bytes)
// likely: the result (heuristic)
uint64_t sub_14013c870(void *a1, struct s_14013c870_1 *a2)
{
    uint64_t r15; // = r15 at entry
    uint32_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v17, v18, v19, v25, v26, v30, v31, v32, v36, v37,
        v38, v39, v46, v49, v51, v52, v53, v55;
    uint64_t v6, v13, v14, v15, v16, v20, v21, v27, v29, v33, v34, v35, v40, v42, v43, v44, v45, v47,
        v48, v50, v54;
    void *v7, *v24, *v28, *v41;
    struct s_14013c870_1 *v8;
    bool v22;
    uint8_t v23;
    uint64_t local_68;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_49;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = *(uint32_u *)(a1 + *(int32_u *)(*(uint64_u *)a1 + 4) + 24);
    v2 = v1 & 0xe00;
    if (v2 == 1024) {
        v3 = 4;
        v4 = (r15 & 0xffffffffffffff00) | 111;
        v5 = 3;
    } else if (v2 != 2048) {
        v3 = 8;
        v4 = (r15 & 0xffffffffffffff00) | 98;
        v5 = 1;
    } else {
        v3 = 2;
        v4 = (r15 & 0xffffffffffffff00) | 104;
        v5 = 4;
    }
    v6 = a2->f0x10_64;
    if (v6 != 0) {
        v7 = (void *)a2->f0x18_64;
        v8 = NULL;
        v9 = 1;
        do {
            if (*(uint64_u *)(v7 + ((uint64_t)v8 << 3)) == 0) goto continue_14013c907;
            local_5c = v3;
            v10 = -((uint32_t)v6 << 6);
            for (;;) {
                if (v6 == 0) {
                    v11 = 0;
                    break;
                }
                v12 = v10 + 64;
                v13 = v6 - 1;
                if (*(uint64_u *)(v7 + (v6 << 3) - 8) != 0) {
                    if ((uint32_t)v13 == -1) {
                        v11 = 0;
                        break;
                    }
                    v14 = *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v13 << 3));
                    if (v14 == 0) {
                        v15 = 0;
                    } else {
                        v16 = 0;
                        v15 = 64;
                        do {
                            v17 = v16 + v15;
                            v18 = v17 >> 1;
                            if (v14 >> ((uint8_t)(v17 >> 1) & 0x3f) == 0) {
                                v15 = v18;
                            } else {
                                v16 = v18;
                            }
                        } while ((uint32_t)v15 - (uint32_t)v16 > 1);
                    }
                    v11 = (uint32_t)v15 - v12;
                    break;
                }
                v6 = v13;
                v10 = v12;
            }
            local_49 = v4;
            v19 = v11 / v5;
            v20 = v11 % v5;
            v21 = v19 + 1;
            local_68 = v21;
            v22 = v19 == -1;
            if (v22) {
                local_58 = 0;
                v23 = v1;
                v24 = NULL;
            } else {
                v24 = (void *)sub_140092130(v21) /* likely */;
                local_58 = (uint64_t)v24;
                v23 = *(uint32_u *)(a1 + *(int32_u *)(*(uint64_u *)a1 + 4) + 24);
                v20 = __clobbered_rdx;
            }
            v25 = 0;
            for (;;) {
                v26 = v25 * v5;
                v27 = a2->f0x10_64;
                v28 = (void *)a2->f0x18_64;
                v29 = v27;
                v30 = -((uint32_t)v27 << 6);
                for (;;) {
                    if (v29 == 0) {
                        v31 = 0;
                        break;
                    }
                    v32 = v30 + 64;
                    v33 = v29 - 1;
                    if (*(uint64_u *)(v28 + (v29 << 3) - 8) != 0) {
                        if ((uint32_t)v33 == -1) {
                            v31 = 0;
                            break;
                        }
                        v20 = *(uint64_u *)(v28 + ((uint64_t)(uint32_t)v33 << 3));
                        if (v20 == 0) {
                            v34 = 0;
                        } else {
                            v35 = 0;
                            v34 = 64;
                            do {
                                v36 = v35 + v34;
                                v37 = v36 >> 1;
                                if (v20 >> ((uint8_t)(v36 >> 1) & 0x3f) == 0) {
                                    v34 = v37;
                                } else {
                                    v35 = v37;
                                }
                            } while ((uint32_t)v34 - (uint32_t)v35 > 1);
                        }
                        v31 = (uint32_t)v34 - v32;
                        break;
                    }
                    v29 = v33;
                    v30 = v32;
                }
                if (v26 >= v31) {
                    for (;;) {
                        if (v25 == 0) break;
                        v38 = v25 - 1;
                        sub_1400be1b0(a1, *(uint8_t *)(v24 + v38)) /* likely */;
                        if (v25 == 1) {
                            v25 = v38;
                            v20 = __clobbered_rdx;
                            continue;
                        }
                        v39 = v38 % v3;
                        if (v39 != 0) {
                            v25 = v38;
                            v20 = v39;
                        } else {
                            sub_1400be1b0(a1, ((uint64_t)v39 & 0xffffffffffffff00) | 44) /* likely */;
                            v25 = v38;
                            v20 = __clobbered_rdx;
                        }
                    }
                    v40 = sub_1400be1b0(a1, (v20 & 0xffffffffffffff00) | (uint8_t)v4) /* likely */;
                    if (v22) {
                        free(v24) /* likely */;
                        return v40;
                    }
                    v41 = v24 + v21;
                    v42 = v21 & 7;
                    v43 = v21;
                    while (v42 != 0) {
                        v43 = v43 - 1;
                        v41 = v41 - 1;
                        *(uint8_t *)v41 = 0;
                        v42 = v42 - 1;
                    }
                    if (v21 - 1 >= 7) {
                        do {
                            *(uint8_t *)(v41 - 1) = 0;
                            *(uint8_t *)(v41 - 2) = 0;
                            *(uint8_t *)(v41 - 3) = 0;
                            *(uint8_t *)(v41 - 4) = 0;
                            *(uint8_t *)(v41 - 5) = 0;
                            *(uint8_t *)(v41 - 6) = 0;
                            *(uint8_t *)(v41 - 7) = 0;
                            v41 = v41 - 8;
                            *(uint8_t *)v41 = 0;
                            v43 = v43 - 8;
                        } while (v43 != 0);
                    }
                    free(v24) /* likely */;
                    return v40;
                }
                v44 = (uint64_t)v26 >> 6;
                if (v44 >= v27) {
                    v45 = 0;
                } else {
                    v45 = (uint32_t)(*(uint64_u *)(v28 + (v44 << 3)) >> ((uint8_t)v26 & 0x3f)) & 1;
                }
                if (v5 == 1) goto continue_b28;
                v46 = v26 + 1;
                v47 = (uint64_t)v46 >> 6;
                if (v47 >= v27) {
                    v48 = 0;
                } else {
                    v48 = (uint32_t)(*(uint64_u *)(v28 + (v47 << 3)) >> ((uint8_t)v46 & 0x3f)) & 1;
                }
                v49 = v26 + 2;
                v50 = (uint64_t)v49 >> 6;
                if (v50 >= v27) {
                    v51 = 0;
                } else {
                    v51 = (uint32_t)(*(uint64_u *)(v28 + (v50 << 3)) >> ((uint8_t)v49 & 0x3f)) & 1;
                }
                v52 = (v51 << 2) | (uint32_t)(v45 + (v48 << 1));
                if (v5 == 3) {
                    v45 = v52;
                    goto continue_b28;
                }
                v53 = v26 + 3;
                v54 = (uint64_t)v53 >> 6;
                if (v54 >= v27) {
                    v55 = 0;
                } else {
                    v55 = (uint32_t)(*(uint64_u *)(v28 + (v54 << 3)) >> ((uint8_t)v53 & 0x3f)) & 1;
                }
                v45 = (v55 << 3) | v52;
            continue_b28:
                *(uint8_t *)(v24 + v25) = *(uint8_t *)(((v23 & 4) == 0 ? (uint64_t)"0123456789abcdef" : (uint64_t)"0123456789ABCDEF") + (int32_t)v45);
                v25 = v25 + 1;
                v20 = (uint64_t)v24;
            }
        continue_14013c907:
            v8 = (struct s_14013c870_1 *)(uint64_t)v9;
            v9 = v9 + 1;
        } while (v6 > (uint64_t)v8);
        a2 = v8;
    }
    v40 = sub_1400be1b0(sub_1400be1b0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 48) /* likely */, v4) /* likely */;
    return v40;
}
