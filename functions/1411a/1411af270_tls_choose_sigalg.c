/* tls_choose_sigalg @ 0x1411af270
 * name: tls_choose_sigalg (string, likely)
 * source (likely, from 3 reporter calls): ssl\t1_lib.c:3323-3332
 * name from strings (likely, unique): "tls_choose_sigalg" in ssl\t1_lib.c:3323-3332
 * 1070 bytes, 66 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411af281 __chkstk
 *   0x1411af2d1 sub_1411aaa40
 *   0x1411af2eb sub_1411f1920
 *   0x1411af303 sub_1411f1a40
 *   0x1411af319 sub_1411a0480
 *   0x1411af3ce sub_1411ab3d0
 *   0x1411af41a sub_1411a6cb0
 *   0x1411af496 sub_1411aaea0
 *   0x1411af4c7 sub_1411aaf00
 *   0x1411af526 sub_1411adcc0
 *   0x1411af538 sub_1411f1920
 *   0x1411af55e sub_1411f1920
 *   0x1411af5b3 sub_1411adcc0
 *   0x1411af5c5 sub_1411f1920
 *   0x1411af5e1 sub_1411acb10
 *   0x1411af606 sub_1411aaea0
 *   0x1411af62d sub_1411f1920
 *   0x1411af645 sub_1411f1a40
 *   0x1411af65f sub_1411adcc0
 *   0x1411af679 sub_1411f1920
 *   0x1411af691 sub_1411f1a40
 * structure: 39 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a280 "tls_choose_sigalg"
 * interface:
 *   signature: i32@rax tls_choose_sigalg(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411af270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411af270_32 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[676];
    uint64_t f0x2e0_64; /* struct s_1411af270_35 * */
    uint8_t _pad_0x2e8[152];
    uint64_t f0x380_64; /* struct s_1411af270_34 * */
    uint64_t f0x388_64; /* pointer */
    uint64_t f0x390_64;
    uint8_t _pad_0x398[1272];
    uint64_t f0x890_64; /* struct s_1411af270_36 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[4848];
    uint64_t f0x1c98_64; /* pointer */
    uint64_t f0x1ca0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af270_0) == 7336, "");

struct s_1411af270_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411af270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af270_32) == 200, "");

struct s_1411af270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af270_33) == 100, "");

struct s_1411af270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af270_34) == 36, "");

struct s_1411af270_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af270_35) == 36, "");

struct s_1411af270_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[128];
    uint64_t f0xa0_64; /* struct s_1411fb200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af270_36) == 168, "");

struct s_1411fb200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411af270_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af270_37) == 8, "");

struct s_1411fb1c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411af270 tls_choose_sigalg (1070 bytes)
// likely: the result (heuristic)
int32_t tls_choose_sigalg(struct s_1411af270_0 *a1, uint32_t a2)
{
    struct s_1411af270_32 *v1;
    uint8_t v2;
    int32_t v3, v20, v23;
    struct s_1411af270_34 *v4;
    uint32_t v5, v10, v17, v19;
    uint64_t v6, v7, v8, v12, v13, v14, v18, v25, v26, v27;
    struct s_1411af270_36 *v9, *v16, *v24, *v28;
    void *v11, *v15, *v29;
    struct s_1411af270_37 *v21;
    struct s_1411af270_35 *v22;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    a1->f0x388_64 = 0;
    a1->f0x380_64 = 0;
    v1 = (struct s_1411af270_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)(v1->f0xc0_64 + 96);
    if ((v2 & 8) == 0) {
        v3 = v1->f0x0_32;
        if (v3 >= 772 && v3 != 65536) {
            v4 = (struct s_1411af270_34 *)sub_1411aaa40(a1, 0, 0);
            if (v4 != NULL) {
                v5 = v4->f0x18_32;
                goto L_b48;
            }
            if (a2 == 0) {
                return 1;
            }
            sub_1411f1920();
            v6 = 3221;
            sub_1411f1a40("ssl\\t1_lib.c", v6, "tls_choose_sigalg");
            v7 = 40;
            v8 = 118;
            sub_1411a0480(a1, v7, v8, 0);
            return 0;
        }
    }
    if ((*(uint8_t *)(a1->f0x2e0_64 + 32) & 0xab) == 0) {
        return 1;
    }
    if (a1->f0x38_32 == 0) {
        v9 = (struct s_1411af270_36 *)a1->f0x890_64;
        v10 = (int64_t)(v9->f0x0_64 - (uint64_t)v9 - 32) / 40;
        if (v10 > 8) {
            return 1;
        }
        v11 = (void *)v9 + (int64_t)(int32_t)v10 * 40;
        if (*(uint64_u *)(v11 + 32) == 0 || *(uint64_u *)(v11 + 40) == 0) {
            return 1;
        }
    }
    if ((v2 & 2) == 0) {
        v4 = (struct s_1411af270_34 *)sub_1411adcc0(a1, 0xffffffff);
        if (v4 == NULL) {
            if (a2 == 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\t1_lib.c", 3332, "tls_choose_sigalg");
            v7 = (uint32_t)((uint64_t)v4 + 80);
            v8 = 118;
            sub_1411a0480(a1, v7, v8, 0);
            return 0;
        }
        v5 = v4->f0x18_32;
    } else if (a1->f0x390_64 == 0) {
        v4 = (struct s_1411af270_34 *)sub_1411adcc0(a1, 0xffffffff);
        if (v4 == NULL) {
            if (a2 == 0) {
                return 1;
            }
            sub_1411f1920();
            v12 = 3308;
            sub_1411f1a40("ssl\\t1_lib.c", v12, "tls_choose_sigalg");
            v7 = 40;
            v8 = 118;
            sub_1411a0480(a1, v7, v8, 0);
            return 0;
        }
        v13 = sub_1411acb10(a1, 1, &shadow_0);
        if (v13 == 0) {
            v14 = 0;
        } else {
            v15 = (void *)shadow_0;
            v14 = 0;
            do {
                if (v4->f0x8_16 == *(uint16_u *)v15) {
                    if ((uint32_t)sub_1411aaea0(a1, v4, v4->f0x18_32) != 0) break;
                }
                v14 = v14 + 1;
                v15 = v15 + 2;
            } while (v14 < v13);
        }
        if (v14 == v13) {
            if (a2 == 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\t1_lib.c", 3323, "tls_choose_sigalg");
            v7 = 40;
            v8 = 370;
            sub_1411a0480(a1, v7, v8, 0);
            return 0;
        }
        v5 = v4->f0x18_32;
    } else {
        v16 = (struct s_1411af270_36 *)a1->f0x890_64;
        if ((v16->f0x1c_32 & 0x30000) == 0) {
            v17 = 0xffffffff;
        } else {
            v17 = (uint32_t)sub_1411ab3d0(v16->f0xa0_64);
        }
        if (a1->f0x1ca0_64 == 0) {
            v18 = 0;
            v19 = a2;
            v5 = 0xffffffff;
            v4 = NULL;
        } else {
            v18 = 0;
            do {
                v4 = *(ptr_u *)(a1->f0x1c98_64 + (v18 << 3));
                v20 = v4->f0x18_32;
                if (a1->f0x38_32 != 0) {
                    v21 = (struct s_1411af270_37 *)sub_1411a6cb0((int64_t)v20);
                    if (v21 != NULL) {
                        v22 = (struct s_1411af270_35 *)a1->f0x2e0_64;
                        if ((v21->f0x4_32 & v22->f0x20_32) != 0 && (v21->f0x0_32 != 912 || (v22->f0x1c_8 & 1) == 0)) {
                            v23 = (*(uint8_t *)((void *)a1 + ((int64_t)v20 << 2) + 952) & 1) != 0 ? v20 : -1;
                            if (v23 == -1) {
                                v5 = v23;
                                goto continue_b35;
                            }
                            v5 = v23;
                            goto L_b29;
                        }
                    }
                    v5 = 0xffffffff;
                    goto continue_b35;
                }
                v24 = (struct s_1411af270_36 *)a1->f0x890_64;
                if ((uint32_t)((int64_t)(v24->f0x0_64 - (uint64_t)v24 - 32) / 40) != (uint32_t)v20) {
                    v5 = v20;
                    goto continue_b35;
                }
                v5 = v20;
            L_b29:
                if ((uint32_t)sub_1411aaea0(a1, v4, v5) != 0) {
                    if (v4->f0x14_32 == 912) {
                        if ((uint32_t)sub_1411aaf00(a1->f0x9a0_64, *(uint64_u *)(a1->f0x890_64 + ((int64_t)(int32_t)v5 + 1) * 40), v4) == 0) goto continue_b35;
                    }
                    if (v17 == -1 || v4->f0x20_32 == v17) break;
                }
            continue_b35:
                v18 = v18 + 1;
            } while (v18 < a1->f0x1ca0_64);
            v19 = shadow_1;
        }
        v25 = a1->f0x1ca0_64;
        if (v18 == v25) {
            if ((*(uint8_t *)(a1->f0x2e0_64 + 32) & 0xa0) != 0) {
                v4 = (struct s_1411af270_34 *)sub_1411adcc0(a1, 0xffffffff);
                if (v4 == NULL) {
                    if (v19 == 0) {
                        return 1;
                    }
                    sub_1411f1920();
                    v26 = 3282;
                    sub_1411f1a40("ssl\\t1_lib.c", v26, "tls_choose_sigalg");
                    v7 = 40;
                    v8 = 118;
                    sub_1411a0480(a1, v7, v8, 0);
                    return 0;
                }
                v18 = 0;
                v25 = a1->f0x1ca0_64;
                v5 = v4->f0x18_32;
            }
            if (v18 == v25) {
                if (v19 == 0) {
                    return 1;
                }
                sub_1411f1920();
                v27 = 3294;
                sub_1411f1a40("ssl\\t1_lib.c", v27, "tls_choose_sigalg");
                v7 = 40;
                v8 = 118;
                sub_1411a0480(a1, v7, v8, 0);
                return 0;
            }
        }
        if (v5 == -1) {
            v5 = v4->f0x18_32;
        }
    }
L_b48:
    v28 = (struct s_1411af270_36 *)a1->f0x890_64;
    v29 = (void *)v28 + (((int64_t)(int32_t)v5 * 5 + 4) << 3);
    a1->f0x388_64 = (uint64_t)v29;
    v28->f0x0_64 = (uint64_t)v29;
    a1->f0x380_64 = (uint64_t)v4;
    return 1;
}
