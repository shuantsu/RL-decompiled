/* sub_14038eaa0 @ 0x14038eaa0
 * 772 bytes, 56 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038eac4 lstrlenA (import)
 *   0x14038eaf8 sub_140324960
 * structure: 33 ifs, 0 switches, 3 loops, 18 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14038eaa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038eaa0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[254];
    uint64_t f0x100_64; /* struct s_14038eaa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038eaa0_0) == 264, "");

// 0x14038eaa0 sub_14038eaa0 (772 bytes)
// likely: the result (heuristic)
struct s_14038eaa0_0 *sub_14038eaa0(struct s_14038eaa0_0 *a1, void *a2)
{
    uint32_t v1, v2, v9, v12, v18, v19, v23, v26;
    struct s_14038eaa0_0 *v3, *v5;
    uint64_t v4;
    uint8_t v6, v15, v16, v17, v21, v22, v25;
    void *v7, *v8, *v11, *v14;
    int32_t v10, v13;
    bool v20, v24;

    if (a2 == NULL) {
        a1->f0x100_64 = 0;
        return a1;
    }
    v1 = (uint32_t)lstrlenA(a2) /* likely */;
    v2 = v1 + 1;
    if (v2 < 129) {
        v3 = a1;
    } else {
        v3 = (struct s_14038eaa0_0 *)sub_140324960((uint32_t)(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2), 8) /* likely */;
    }
    v4 = v1 + (uint64_t)a2;
    if ((uint64_t)a2 >= v4) {
        v5 = v3;
    } else {
        v5 = v3;
        for (;;) {
            v6 = *(uint8_t *)a2;
            if (v6 == 0) break;
            if (v6 > 127) {
                if (v6 < 192) {
                    v7 = a2 + 1;
                    goto L_b49;
                }
                if (v6 > 223) {
                    if (v6 > 239) {
                        if (v6 > 247) {
                            if (v6 > 251) {
                                v7 = a2 + 6;
                                if ((uint64_t)v7 > v4) {
                                    v5->f0x0_16 = 63;
                                    v5 = (void *)v5 + 2;
                                    break;
                                }
                                v8 = a2;
                                v9 = 0;
                                for (;;) {
                                    v8 = v8 + 1;
                                    if ((*(uint8_t *)v8 & 0xc0) != 128) break;
                                    v10 = v9 + 1;
                                    if (v10 >= 5) goto L_b49;
                                    v9 = v10;
                                }
                                v7 = a2 + 1;
                                goto L_b49;
                            }
                            v7 = a2 + 5;
                            if ((uint64_t)v7 > v4) {
                                v5->f0x0_16 = 63;
                                v5 = (void *)v5 + 2;
                                break;
                            }
                            v11 = a2;
                            v12 = 0;
                            for (;;) {
                                v11 = v11 + 1;
                                if ((*(uint8_t *)v11 & 0xc0) != 128) break;
                                v13 = v12 + 1;
                                if (v13 >= 4) goto L_b49;
                                v12 = v13;
                            }
                            v7 = a2 + 1;
                            goto L_b49;
                        }
                        v14 = a2 + 4;
                        if ((uint64_t)v14 > v4) {
                            v5->f0x0_16 = 63;
                            v5 = (void *)v5 + 2;
                            break;
                        }
                        v7 = a2 + 1;
                        v15 = *(uint8_t *)v7;
                        if ((v15 & 0xc0) != 128) goto L_b49;
                        v16 = *(uint8_t *)(a2 + 2);
                        if ((v16 & 0xc0) != 128) goto L_b49;
                        v17 = *(uint8_t *)(a2 + 3);
                        if ((v17 & 0xc0) != 128) goto L_b49;
                        v18 = (((((((uint32_t)v6 - 240) << 6) | (uint32_t)((uint64_t)v15 - 128)) << 6) | (uint32_t)((uint64_t)v16 - 128)) << 6) | (uint32_t)((uint64_t)v17 - 128);
                        v19 = v18;
                        v20 = (v18 - 0x10000 < 0xfffff) | (v18 == 0x10ffff);
                    } else {
                        v14 = a2 + 3;
                        if ((uint64_t)v14 > v4) {
                            v5->f0x0_16 = 63;
                            v5 = (void *)v5 + 2;
                            break;
                        }
                        v7 = a2 + 1;
                        v21 = *(uint8_t *)v7;
                        if ((v21 & 0xc0) != 128) goto L_b49;
                        v22 = *(uint8_t *)(a2 + 2);
                        if ((v22 & 0xc0) != 128) goto L_b49;
                        v23 = (((((uint32_t)v6 - 224) << 6) | (uint32_t)((uint64_t)v21 - 128)) << 6) | (uint32_t)((uint64_t)v22 - 128);
                        if (v23 > 0xdbff) {
                            if (v23 == 0xdc00 || v23 == 0xdf80) {
                                v7 = v14;
                                goto L_b49;
                            }
                            v24 = v23 == 0xdfff;
                        } else {
                            if (v23 == 0xdbff || v23 == 0xd800 || v23 == 0xdb7f) {
                                v7 = v14;
                                goto L_b49;
                            }
                            v24 = v23 == 0xdb80;
                        }
                        if (v24) {
                            v7 = v14;
                            goto L_b49;
                        }
                        v19 = v23;
                        v20 = (v23 - 2048 < 0xf7fd) | (v23 == 0xfffd);
                    }
                } else {
                    v14 = a2 + 2;
                    if ((uint64_t)v14 > v4) {
                        v5->f0x0_16 = 63;
                        v5 = (void *)v5 + 2;
                        goto L_b54;
                    }
                    v7 = a2 + 1;
                    v25 = *(uint8_t *)v7;
                    if ((v25 & 0xc0) != 128) goto L_b49;
                    v26 = (((uint32_t)v6 - 192) << 6) | (uint32_t)((uint64_t)v25 - 128);
                    v19 = v26;
                    v20 = (v26 - 128 < 1919) | (v26 == 2047);
                }
                if (!v20) {
                    v7 = v14;
                    goto L_b49;
                }
            } else {
                v19 = v6;
                v14 = a2 + 1;
            }
            if (v19 == 0) goto L_b54;
            if (v19 < 0x10000) {
                a2 = v14;
                goto continue_b50;
            }
            v7 = v14;
        L_b49:
            v19 = 63;
            a2 = v7;
        continue_b50:
            v5->f0x0_16 = v19;
            v5 = (void *)v5 + 2;
            if ((uint64_t)a2 >= v4) goto L_b54;
        }
    }
L_b54:
    v5->f0x0_16 = 0;
    a1->f0x100_64 = (uint64_t)v3;
    return a1;
}
