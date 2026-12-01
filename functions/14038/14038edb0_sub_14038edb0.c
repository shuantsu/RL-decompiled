/* sub_14038edb0 @ 0x14038edb0
 * 761 bytes, 57 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038ee00 sub_140324960
 * structure: 33 ifs, 0 switches, 3 loops, 18 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14038edb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038edb0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[254];
    uint64_t f0x100_64; /* struct s_14038edb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038edb0_0) == 264, "");

// 0x14038edb0 sub_14038edb0 (761 bytes)
// likely: the result (heuristic)
struct s_14038edb0_0 *sub_14038edb0(struct s_14038edb0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v8, v11, v17, v18, v22, v25;
    struct s_14038edb0_0 *v2, *v4;
    uint64_t v3;
    uint8_t v5, v14, v15, v16, v20, v21, v24;
    void *v6, *v7, *v10, *v13;
    int32_t v9, v12;
    bool v19, v23;

    if (a2 == NULL) {
        a1->f0x100_64 = 0;
        return a1;
    }
    v1 = a3 + 1;
    if (v1 < 129) {
        v2 = a1;
    } else {
        v2 = (struct s_14038edb0_0 *)sub_140324960((uint32_t)(mulhi_u64((uint64_t)v1 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v1 << 2), 8) /* likely */;
    }
    v3 = a3 + (uint64_t)a2;
    if ((uint64_t)a2 >= v3) {
        v4 = v2;
    } else {
        v4 = v2;
        for (;;) {
            v5 = *(uint8_t *)a2;
            if (v5 == 0) break;
            if (v5 > 127) {
                if (v5 < 192) {
                    v6 = a2 + 1;
                    goto L_b49;
                }
                if (v5 > 223) {
                    if (v5 > 239) {
                        if (v5 > 247) {
                            if (v5 > 251) {
                                v6 = a2 + 6;
                                if ((uint64_t)v6 > v3) {
                                    v4->f0x0_16 = 63;
                                    v4 = (void *)v4 + 2;
                                    break;
                                }
                                v7 = a2;
                                v8 = 0;
                                for (;;) {
                                    v7 = v7 + 1;
                                    if ((*(uint8_t *)v7 & 0xc0) != 128) break;
                                    v9 = v8 + 1;
                                    if (v9 >= 5) goto L_b49;
                                    v8 = v9;
                                }
                                v6 = a2 + 1;
                                goto L_b49;
                            }
                            v6 = a2 + 5;
                            if ((uint64_t)v6 > v3) {
                                v4->f0x0_16 = 63;
                                v4 = (void *)v4 + 2;
                                break;
                            }
                            v10 = a2;
                            v11 = 0;
                            for (;;) {
                                v10 = v10 + 1;
                                if ((*(uint8_t *)v10 & 0xc0) != 128) break;
                                v12 = v11 + 1;
                                if (v12 >= 4) goto L_b49;
                                v11 = v12;
                            }
                            v6 = a2 + 1;
                            goto L_b49;
                        }
                        v13 = a2 + 4;
                        if ((uint64_t)v13 > v3) {
                            v4->f0x0_16 = 63;
                            v4 = (void *)v4 + 2;
                            break;
                        }
                        v6 = a2 + 1;
                        v14 = *(uint8_t *)v6;
                        if ((v14 & 0xc0) != 128) goto L_b49;
                        v15 = *(uint8_t *)(a2 + 2);
                        if ((v15 & 0xc0) != 128) goto L_b49;
                        v16 = *(uint8_t *)(a2 + 3);
                        if ((v16 & 0xc0) != 128) goto L_b49;
                        v17 = (((((((uint32_t)v5 - 240) << 6) | (uint32_t)((uint64_t)v14 - 128)) << 6) | (uint32_t)((uint64_t)v15 - 128)) << 6) | (uint32_t)((uint64_t)v16 - 128);
                        v18 = v17;
                        v19 = (v17 - 0x10000 < 0xfffff) | (v17 == 0x10ffff);
                    } else {
                        v13 = a2 + 3;
                        if ((uint64_t)v13 > v3) {
                            v4->f0x0_16 = 63;
                            v4 = (void *)v4 + 2;
                            break;
                        }
                        v6 = a2 + 1;
                        v20 = *(uint8_t *)v6;
                        if ((v20 & 0xc0) != 128) goto L_b49;
                        v21 = *(uint8_t *)(a2 + 2);
                        if ((v21 & 0xc0) != 128) goto L_b49;
                        v22 = (((((uint32_t)v5 - 224) << 6) | (uint32_t)((uint64_t)v20 - 128)) << 6) | (uint32_t)((uint64_t)v21 - 128);
                        if (v22 > 0xdbff) {
                            if (v22 == 0xdc00 || v22 == 0xdf80) {
                                v6 = v13;
                                goto L_b49;
                            }
                            v23 = v22 == 0xdfff;
                        } else {
                            if (v22 == 0xdbff || v22 == 0xd800 || v22 == 0xdb7f) {
                                v6 = v13;
                                goto L_b49;
                            }
                            v23 = v22 == 0xdb80;
                        }
                        if (v23) {
                            v6 = v13;
                            goto L_b49;
                        }
                        v18 = v22;
                        v19 = (v22 - 2048 < 0xf7fd) | (v22 == 0xfffd);
                    }
                } else {
                    v13 = a2 + 2;
                    if ((uint64_t)v13 > v3) {
                        v4->f0x0_16 = 63;
                        v4 = (void *)v4 + 2;
                        goto L_b54;
                    }
                    v6 = a2 + 1;
                    v24 = *(uint8_t *)v6;
                    if ((v24 & 0xc0) != 128) goto L_b49;
                    v25 = (((uint32_t)v5 - 192) << 6) | (uint32_t)((uint64_t)v24 - 128);
                    v18 = v25;
                    v19 = (v25 - 128 < 1919) | (v25 == 2047);
                }
                if (!v19) {
                    v6 = v13;
                    goto L_b49;
                }
            } else {
                v18 = v5;
                v13 = a2 + 1;
            }
            if (v18 == 0) goto L_b54;
            if (v18 < 0x10000) {
                a2 = v13;
                goto continue_b50;
            }
            v6 = v13;
        L_b49:
            v18 = 63;
            a2 = v6;
        continue_b50:
            v4->f0x0_16 = v18;
            v4 = (void *)v4 + 2;
            if ((uint64_t)a2 >= v3) goto L_b54;
        }
    }
L_b54:
    v4->f0x0_16 = 0;
    a1->f0x100_64 = (uint64_t)v2;
    return a1;
}
