/* ssl_cipher_process_rulestr @ 0x1411a3b80
 * name: ssl_cipher_process_rulestr (string, likely)
 * source (likely, from 2 reporter calls): ssl\ssl_ciph.c:1061
 * name from strings (likely, unique): "ssl_cipher_process_rulestr" in ssl\ssl_ciph.c:1061
 * 1482 bytes, 107 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a3b96 __chkstk
 *   0x1411a3d37 strncmp (import)
 *   0x1411a3dda strncmp (import)
 *   0x1411a3df8 sub_1411a4150
 *   0x1411a3f4c sub_1411f1920
 *   0x1411a3f64 sub_1411f1a40
 *   0x1411a3f75 sub_1411f1b40
 *   0x1411a3fa9 strncmp (import)
 *   0x1411a3fdc sub_1411f1920
 *   0x1411a3fe8 sub_1411f1920
 *   0x1411a4000 sub_1411f1a40
 *   0x1411a4011 sub_1411f1b40
 *   0x1411a40a1 sub_1411a3090
 * structure: 49 ifs, 0 switches, 6 loops, 18 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59338 "ssl\\ssl_ciph.c"
 *   0x141f59368 "ssl_cipher_process_rulestr"
 *   0x141f59388 "STRENGTH"
 *   0x141f59398 "SECLEVEL="
 * interface:
 *   signature: i32@rax ssl_cipher_process_rulestr(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a3b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a3b80_32) == 16, "");

struct s_1411a3b80_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a3b80_33) == 64, "");

struct s_1411a3b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a3b80_34) == 500, "");

// 0x1411a3b80 ssl_cipher_process_rulestr (1482 bytes)
// likely: the result (heuristic)
int32_t ssl_cipher_process_rulestr(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1411a3b80_34 *v1;
    uint8_t v2, v3, v21, v22, v38, v39, v40, v44, v45, v46;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23, v24, v30, v31, v32,
        v33, v34, v35, v36, v37, v42, v43;
    void *v18, *v27;
    uint64_t v19, v20, v28, v41;
    bool v25;
    struct s_1411a3b80_32 *v26;
    struct s_1411a3b80_33 *v29;
    uint32_t local_78;

    v1 = (struct s_1411a3b80_34 *)a5;
    __chkstk();
    v2 = *(uint8_t *)a1;
    if (v2 == 0) {
        return 1;
    }
    v3 = v2;
    v4 = 1;
    v5 = 1;
    v6 = 0;
    do {
        if (v3 != 45) {
            if (v3 != 43) {
                if (v3 != 33) {
                    if (v3 != 64) {
                        if (v3 <= 59 && ((uint64_t)0xc00100100000000 >> ((uint64_t)v3 & 0x3f)) & 1) {
                            a1 = a1 + 1;
                            v3 = *(uint8_t *)a1;
                            continue;
                        }
                        v7 = 1;
                        v8 = 1;
                    } else {
                        v7 = 5;
                        a1 = a1 + 1;
                        v8 = v7;
                    }
                } else {
                    v7 = 2;
                    a1 = a1 + 1;
                    v8 = v7;
                }
            } else {
                v7 = 4;
                a1 = a1 + 1;
                v8 = v7;
            }
        } else {
            v7 = 3;
            a1 = a1 + 1;
            v8 = v7;
        }
        local_78 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        for (;;) {
            v18 = a1;
            v19 = 0;
            v20 = 0;
            for (;;) {
                v21 = *(uint8_t *)v18;
                v22 = v21 - 45;
                if ((v22 > 45 || !(((uint64_t)0x3ffffff11ffb >> ((uint64_t)v22 & 0x3f)) & 1)) && (uint8_t)(v21 - 97) > 25) break;
                v18 = v18 + 1;
                v19 = (uint32_t)v19 + 1;
                v20 = v20 + 1;
            }
            if ((uint32_t)v19 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_ciph.c", 1061, "ssl_cipher_process_rulestr");
                sub_1411f1b40(20, 280, 0) /* likely */;
                v10 = v12;
                v18 = v18 + 1;
                v23 = 0;
                v24 = v6;
                v4 = 0;
                v5 = 0;
            } else {
                if (v7 == 5) goto L_b37;
                v25 = v21 != 43;
                v18 = (void *)(v25 ? (uint64_t)v18 : (uint64_t)v18 + 1);
                v26 = *(ptr_u *)a4;
                if (v26 != NULL) {
                    v27 = a4;
                    v28 = 0;
                    for (;;) {
                        if ((uint32_t)strncmp(a1, v26->f0x8_64, (int64_t)(int32_t)v19) /* likely */ == 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v27 + 8) + v20) == 0) break;
                        v28 = v28 + 1;
                        v27 = a4 + (v28 << 3);
                        v26 = *(ptr_u *)v27;
                        if (v26 != NULL) continue;
                        v11 = v14;
                        v10 = v12;
                        v23 = 0;
                        v24 = 0;
                        v9 = v13;
                        v6 = 0;
                        goto L_b116;
                    }
                    v29 = *(ptr_u *)(a4 + (v28 << 3));
                    v30 = v29->f0x1c_32;
                    if (v30 == 0) {
                        v11 = v14;
                    } else if (v14 == 0) {
                        v11 = v30;
                        v14 = v30;
                    } else {
                        v14 = v14 & v30;
                        if (v14 == 0) {
                            v11 = v14;
                            v9 = v13;
                            v10 = v12;
                            goto L_b33;
                        }
                        v11 = v14;
                    }
                    v31 = v29->f0x20_32;
                    if (v31 != 0) {
                        if (v17 == 0) {
                            v17 = v31;
                        } else {
                            v17 = v17 & v31;
                            if (v17 == 0) {
                                v9 = v13;
                                v10 = v12;
                                goto L_b33;
                            }
                        }
                    }
                    v32 = v29->f0x24_32;
                    if (v32 != 0) {
                        if (v16 == 0) {
                            v16 = v32;
                        } else {
                            v16 = v16 & v32;
                            if (v16 == 0) {
                                v9 = v13;
                                v10 = v12;
                                goto L_b33;
                            }
                        }
                    }
                    v33 = v29->f0x28_32;
                    if (v33 != 0) {
                        if (v15 == 0) {
                            v15 = v33;
                        } else {
                            v15 = v15 & v33;
                            if (v15 == 0) {
                                v9 = v13;
                                v10 = v12;
                                goto L_b33;
                            }
                        }
                    }
                    v34 = v29->f0x3c_32;
                    v35 = v34 & 0x1f;
                    if (v35 == 0) {
                        v9 = v13;
                    } else if (((uint8_t)v13 & 0x1f) == 0) {
                        v9 = v35;
                        v13 = v35;
                    } else {
                        v13 = v13 & (v34 | 0xffffffe0);
                        if (((uint8_t)v13 & 0x1f) == 0) {
                            v9 = v13;
                            v10 = v12;
                            goto L_b125;
                        }
                        v9 = v13;
                    }
                    v36 = v34 & 0x20;
                    if (v36 != 0) {
                        if (((uint8_t)v9 & 0x20) == 0) {
                            v13 = v9 | v36;
                            v9 = v13;
                        } else {
                            v13 = v9 & (v34 | 0xffffffdf);
                            if (((uint8_t)v13 & 0x20) == 0) {
                                v9 = v13;
                                v10 = v12;
                                goto L_b125;
                            }
                            v9 = v13;
                        }
                    }
                    if (v29->f0x0_32 == 0) {
                        v37 = v29->f0x2c_32;
                        if (v37 == 0) {
                            v24 = 0;
                            v6 = 0;
                            v10 = v12;
                        } else {
                            if (v12 != 0 && v12 != v37) {
                                v10 = v12;
                                v23 = 0;
                                v24 = 0;
                                v6 = 0;
                                goto L_b34;
                            }
                            local_78 = v37;
                            v10 = v37;
                            v24 = 0;
                            v12 = v37;
                            v6 = 0;
                        }
                    } else {
                        v6 = v29->f0x18_32;
                        v24 = v6;
                        v10 = v12;
                    }
                    if (!v25) goto continue_1411a3f1c;
                    v23 = 1;
                    v4 = v5;
                    goto L_b35;
                }
                v23 = 0;
                v24 = 0;
                v9 = v13;
                v6 = 0;
            L_b116:
                v4 = v5;
            }
        L_b35:
            if (v8 == 5) goto L_b37;
            if (v23 != 0) {
                sub_1411a3090(v24, v11, v17, v16, v15, v10, v9, v8, 0xffffffff, a2, a3);
                v3 = *(uint8_t *)v18;
                break;
            }
            v38 = *(uint8_t *)v18;
            if (v38 == 0) {
                return v4;
            }
            v39 = v38;
            for (;;) {
                v3 = v39;
                if (v39 == 58 || v39 == 32 || v39 == 59 || v39 == 44) goto L_b102;
                v18 = v18 + 1;
                v40 = *(uint8_t *)v18;
                if (v40 == 0) {
                    v3 = v40;
                    goto L_b102;
                }
                v39 = v40;
            }
        continue_1411a3f1c:
            a1 = v18;
            v7 = v8;
        }
    L_b102:
        if (v3 == 0) break;
        a1 = v18;
        continue;
    L_b33:
        v23 = 0;
        v24 = 0;
        v6 = 0;
        goto L_b34;
    L_b125:
        v23 = 0;
        v24 = 0;
        v6 = 0;
    L_b34:
        v4 = v5;
        goto L_b35;
    L_b37:
        if ((uint32_t)v19 != 8) {
            if ((uint32_t)v19 != 10) {
                sub_1411f1920();
                v41 = 1225;
            } else if ((uint32_t)strncmp(a1, "SECLEVEL=", (uint32_t)(v19 - 1)) /* likely */ != 0) {
                sub_1411f1920();
                v41 = 1225;
            } else {
                v42 = (int32_t)*(int8_t *)(a1 + 9) - 48;
                if (v42 <= 5) {
                    v1->f0x1f0_32 = v42;
                    v43 = v19 - 9;
                    goto L_b87;
                }
                sub_1411f1920();
                v41 = 1219;
            }
        } else {
            if ((uint32_t)strncmp(a1, "STRENGTH", (uint32_t)v19) /* likely */ == 0) {
                v43 = (uint32_t)sub_1411a4150(a2, a3);
                goto L_b87;
            }
            sub_1411f1920();
            v41 = 1225;
        }
        sub_1411f1a40("ssl\\ssl_ciph.c", v41, "ssl_cipher_process_rulestr");
        sub_1411f1b40(20, 280, 0) /* likely */;
        v43 = 0;
    L_b87:
        v5 = v43 != 0 ? v5 : 0;
        v44 = *(uint8_t *)v18;
        v45 = v44;
        while (v45 != 0) {
            if (v45 <= 59 && ((uint64_t)0xc00100100000000 >> ((uint64_t)v45 & 0x3f)) & 1) break;
            v18 = v18 + 1;
            v46 = *(uint8_t *)v18;
            v45 = v46;
        }
        v3 = *(uint8_t *)v18;
        v4 = v5;
        goto L_b102;
    } while (v3 != 0);
    return v4;
}
