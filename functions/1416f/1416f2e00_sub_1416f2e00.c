/* sub_1416f2e00 @ 0x1416f2e00
 * 864 bytes, 68 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f2ec8 strchr (import)
 *   0x1416f2ee0 strchr (import)
 *   0x1416f2f03 sub_1417019d0
 *   0x1416f2f2b (indirect)
 *   0x1416f2f69 sub_1417019d0
 *   0x1416f2fb3 sub_1416ec2a0
 *   0x1416f2fd9 sub_1416ec2a0
 *   0x1416f2fff sub_1416ec2a0
 *   0x1416f3025 sub_1416ec2a0
 *   0x1416f304b sub_1416ec2a0
 *   0x1416f3072 sub_1416ec2a0
 *   0x1416f308b sub_1416ec2a0
 *   0x1416f30a2 sub_1416ec2a0
 *   0x1416f30d0 sub_1416ec160
 *   0x1416f30e8 sub_1416f2d70
 *   0x1416f30f7 (indirect)
 *   0x1416f3146 (indirect)
 *   0x1416f314f (indirect)
 * structure: 46 ifs, 0 switches, 4 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420617e8 "Content-Length:"
 *   0x142061830 "Connection:"
 *   0x142061840 "Transfer-Encoding:"
 *   0x1420624c8 "Authorization:"
 *   0x142062614 "Host:"
 *   0x142062620 "Content-Type:"
 *   0x142062630 "Cookie:"
 *   0x142062638 "%s\r\n"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416f2e00(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f2e00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f2e00_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[328];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[462];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[8];
    uint8_t f0x3fb_8;
    uint8_t f0x3fc_8;
    uint8_t _pad_0x3fd[163];
    uint64_t f0x4a0_64;
    uint8_t _pad_0x4a8[16];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2e00_0) == 1216, "");

struct s_1416f2e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64;
    uint64_t f0x7d8_64;
    uint8_t _pad_0x7e0[544];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[1160];
    uint8_t f0xe8c_8;
    uint8_t _pad_0xe8d[14];
    uint8_t f0xe9b_8;
    uint8_t _pad_0xe9c[548];
    uint64_t f0x10c0_64; /* pointer */
    uint8_t _pad_0x10c8[1101];
    uint8_t f0x1515_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2e00_32) == 5398, "");

struct s_1416f2e00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416f2e00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2e00_33) == 16, "");

struct s_1416f2e00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2e00_34) == 2, "");

// 0x1416f2e00 sub_1416f2e00 (864 bytes)
// likely: the result (heuristic)
int32_t sub_1416f2e00(struct s_1416f2e00_0 *a1, uint8_t a2, uint64_t a3)
{
    struct s_1416f2e00_32 *v1;
    uint32_t v2, v22, v25;
    uint64_t v3, v6, v23;
    int64_t v4, v7;
    uint8_t v5, v11, v13, v14, v17, v18, v20;
    struct s_1416f2e00_33 *v8;
    struct s_1416f2e00_34 *v9;
    void *v10, *v12, *v15, *v16, *v19, *v21, *v24;
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (struct s_1416f2e00_32 *)a1->f0x0_64;
    if (a2 == 0) {
        if (a1->f0x3f2_8 == 0 || a1->f0x3fb_8 != 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 2;
    }
    if (v2 == 0) {
        v3 = v1->f0x7d0_64;
        local_38 = v3;
        v4 = 1;
    } else if (v2 == 1) {
        v5 = v1->f0xe8c_8;
        local_38 = v1->f0x7d0_64;
        if (v5 == 0) {
            v4 = 1;
        } else {
            local_30 = v1->f0x7d8_64;
            v4 = 2;
        }
    } else if (v2 != 2) {
        v4 = 1;
    } else {
        if (v1->f0xe8c_8 == 0) {
            v6 = v1->f0x7d0_64;
        } else {
            v6 = v1->f0x7d8_64;
        }
        local_38 = v6;
        v4 = 1;
    }
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(local_58 + (v7 << 3) + 32);
        if (v8 == NULL) goto continue_b61;
        do {
            v9 = (struct s_1416f2e00_34 *)strchr(v8->f0x0_64, 58) /* likely */;
            if (v9 != NULL) {
                v10 = NULL;
            } else {
                v9 = (struct s_1416f2e00_34 *)strchr(v8->f0x0_64, 59) /* likely */;
                if (v9 == NULL) goto continue_b60;
                v11 = v9->f0x1_8;
                if (v11 == 0) {
                    v12 = (void *)v9 + 1;
                } else {
                    v13 = v11;
                    v12 = (void *)v9 + 1;
                    for (;;) {
                        if ((uint32_t)sub_1417019d0(v13) == 0) break;
                        v12 = v12 + 1;
                        v14 = *(uint8_t *)v12;
                        if (v14 == 0) goto L_b26;
                        v13 = v14;
                    }
                    if (*(uint8_t *)v12 != 0) goto continue_b60;
                }
            L_b26:
                v15 = v12 - 1;
                if (*(uint8_t *)v15 != 59) {
                    v10 = NULL;
                } else {
                    v10 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(v8->f0x0_64) /* likely */;
                    if (v10 == NULL) {
                        v16 = (void *)shadow_2;
                        if (v16 != NULL) {
                            ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v16) /* likely */;
                            ((fn_t)*(uint64_u *)&g_1423a8758)(v16) /* likely */;
                        }
                        return 27;
                    }
                    *(uint8_t *)(v15 - v8->f0x0_64 + (uint64_t)v10) = 58;
                    v9 = v15 - v8->f0x0_64 + (uint64_t)v10;
                }
                if (v9 == NULL) goto continue_b60;
            }
            v17 = v9->f0x1_8;
            v18 = v17;
            v19 = (void *)v9 + 1;
            while (v18 != 0) {
                if ((uint32_t)sub_1417019d0(v18) == 0) {
                    if (*(uint8_t *)v19 != 0) goto L_1416f2f95;
                    break;
                }
                v19 = v19 + 1;
                v20 = *(uint8_t *)v19;
                v18 = v20;
            }
            if (v10 == NULL) goto continue_b60;
        L_1416f2f95:
            if (v10 != NULL) {
                v21 = v10;
            } else {
                v21 = (void *)v8->f0x0_64;
            }
            if (a1->f0x4a0_64 != 0) {
                if ((uint32_t)sub_1416ec1d0("Host:", v21, 5) != 0) {
                    v22 = 0;
                    goto L_b57;
                }
            }
            if (v1->f0xa00_32 == 3) {
                if ((uint32_t)sub_1416ec1d0("Content-Type:", v21, 13) != 0) {
                    v22 = 0;
                    goto L_b57;
                }
            }
            if (v1->f0xa00_32 == 4) {
                if ((uint32_t)sub_1416ec1d0("Content-Type:", v21, 13) != 0) {
                    v22 = 0;
                    goto L_b57;
                }
            }
            if (a1->f0x3fc_8 != 0) {
                if ((uint32_t)sub_1416ec1d0("Content-Length:", v21, 15) != 0) {
                    v22 = 0;
                    goto L_b57;
                }
            }
            if (a1->f0x4b8_64 != 0) {
                if ((uint32_t)sub_1416ec1d0("Connection:", v21, 11) != 0) {
                    v22 = 0;
                    goto L_b57;
                }
            }
            if ((int32_t)a1->f0x220_32 >= 20) {
                if ((uint32_t)sub_1416ec1d0("Transfer-Encoding:", v21, 18) != 0) {
                    v22 = 0;
                    goto L_b57;
                }
            }
            v23 = sub_1416ec1d0("Authorization:", v21, 14);
            if ((uint32_t)v23 == 0) {
                if ((uint32_t)sub_1416ec1d0("Cookie:", v21, (uint32_t)(v23 + 7)) == 0) {
                    v22 = (uint32_t)sub_1416f2d70(&shadow_2, "%s\r\n", v21) /* likely */;
                    goto L_b57;
                }
            }
            if (v1->f0x1515_8 == 0) {
                v22 = (uint32_t)sub_1416f2d70(&shadow_2, "%s\r\n", v21) /* likely */;
            } else {
                v24 = (void *)v1->f0x10c0_64;
                if (v24 == NULL) {
                    v22 = (uint32_t)sub_1416f2d70(&shadow_2, "%s\r\n", v21) /* likely */;
                } else if (v1->f0xe9b_8 != 0) {
                    v22 = (uint32_t)sub_1416f2d70(&shadow_2, "%s\r\n", v21) /* likely */;
                } else if ((uint32_t)sub_1416ec160(v24, a1->f0xd0_64) == 0) {
                    v22 = 0;
                } else {
                    v22 = (uint32_t)sub_1416f2d70(&shadow_2, "%s\r\n", v21) /* likely */;
                }
            }
        L_b57:
            if (v10 != NULL) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v10) /* likely */;
            }
            if (v22 != 0) {
                return v22;
            }
        continue_b60:
            v8 = (struct s_1416f2e00_33 *)v8->f0x8_64;
        } while (v8 != NULL);
    continue_b61:
        v7 = v7 + 1;
        if (v7 >= v4) {
            v25 = 0;
            break;
        }
    }
    return v25;
}
