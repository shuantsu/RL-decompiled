/* d2i_SSL_SESSION @ 0x1411ced30
 * name: d2i_SSL_SESSION (string, likely)
 * source (likely, from 7 reporter calls): ssl\ssl_asn1.c:266-378
 * name from strings (likely, unique): "d2i_SSL_SESSION" in ssl\ssl_asn1.c:266-349
 * 1154 bytes, 50 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ced49 __chkstk
 *   0x1411ced71 sub_14121fb80
 *   0x1411ced8b sub_1411a1890
 *   0x1411ced9d sub_1411f1920
 *   0x1411cedb5 sub_1411f1a40
 *   0x1411cedc7 sub_1411f1b40
 *   0x1411cedd6 sub_14121f720
 *   0x1411cede8 sub_1411a14d0
 *   0x1411cee24 sub_1411f1920
 *   0x1411cee3c sub_1411f1a40
 *   0x1411cee65 sub_1411f1920
 *   0x1411cee7d sub_1411f1a40
 *   0x1411ceeab sub_1411c21a0
 *   0x1411ceed8 sub_1411cf570
 *   0x1411cef0b memcpy (import)
 *   0x1411cef27 _time64 (import)
 *   0x1411cef4e sub_1411a2800
 *   0x1411cef5a sub_1411e7f20
 *   0x1411cef86 sub_1411cf570
 *   0x1411cefa7 sub_1411cf5f0
 *   0x1411cefbf sub_1411cf5f0
 *   0x1411cefda sub_1411cf5f0
 *   0x1411cf00d sub_1411e1720
 *   0x1411cf053 sub_1411f1920
 *   0x1411cf06b sub_1411f1a40
 *   0x1411cf09c sub_1411cf5f0
 *   0x1411cf0d5 sub_1411e1720
 *   0x1411cf13e sub_1411e1720
 *   0x1411cf190 sub_14121f720
 * structure: 25 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62710 "ssl\\ssl_asn1.c"
 *   0x141f62720 "d2i_SSL_SESSION"
 * globals:
 *   0x141f62540 g_141f62540 arg
 * interface:
 *   signature: i64@rax d2i_SSL_SESSION(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ced30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_1411ced30_34 * */
    uint64_t f0x10_64; /* struct s_1411ced30_37 * */
    uint64_t f0x18_64; /* struct s_1411ced30_35 * */
    uint64_t f0x20_64; /* struct s_1411cf570_2 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct s_1411cf570_2 * */
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_1411cf5f0_1 * */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_1411ced30_36 * */
    uint64_t f0x78_64; /* struct s_1411cf5f0_1 * */
    uint64_t f0x80_64; /* struct s_1411cf5f0_1 * */
    uint64_t f0x88_64; /* struct s_1411cf5f0_1 * */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1411ced30_38 * */
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[7];
    uint64_t f0xb0_64; /* struct s_1411ced30_39 * */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ced30_32) == 188, "");

struct s_1411ced30_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[680];
    uint64_t f0x2b8_64;
    uint8_t _pad_0x2c0[8];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[4];
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[12];
    uint32_t f0x2ec_32;
    uint64_t f0x2f0_64;
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint8_t _pad_0x300[40];
    uint64_t f0x328_64;
    uint64_t f0x330_64;
    uint32_t f0x338_32;
    uint32_t f0x33c_32;
    uint32_t f0x340_32;
    uint8_t _pad_0x344[4];
    uint64_t f0x348_64;
    uint64_t f0x350_64;
    uint8_t f0x358_8;
    uint8_t _pad_0x359[15];
    uint64_t f0x368_64;
    uint64_t f0x370_64;
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ced30_33) == 892, "");

struct s_1411ced30_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ced30_34) == 16, "");

struct s_1411cf570_2; /* likely: accessed elsewhere (types.h) */

struct s_1411ced30_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ced30_35) == 16, "");

struct s_1411cf5f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ced30_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ced30_36) == 16, "");

struct s_1411ced30_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ced30_37) == 16, "");

struct s_1411ced30_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ced30_38) == 16, "");

struct s_1411ced30_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ced30_39) == 16, "");

// 0x1411ced30 d2i_SSL_SESSION (1154 bytes)
// likely: the result (heuristic)
void *d2i_SSL_SESSION(void *a1, void *a2, int64_t a3)
{
    struct s_1411ced30_32 *v1;
    struct s_1411ced30_33 *v2;
    bool v3;
    int32_t v4;
    uint32_t v5, v8, v12, v18;
    struct s_1411ced30_34 *v6;
    void *v7;
    uint64_t v9, v11, v13, v14, v19, v22, v23, v24;
    struct s_1411ced30_35 *v10;
    struct s_1411cf570_2 *v15;
    struct s_1411ced30_36 *v16;
    struct s_1411ced30_37 *v17;
    struct s_1411ced30_38 *v20;
    struct s_1411ced30_39 *v21;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = *(uint64_u *)a2;
    v1 = (struct s_1411ced30_32 *)sub_14121fb80(0, &shadow_1, a3, &g_141f62540);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = a1 == NULL;
        if (!v3) {
            v2 = *(ptr_u *)a1;
            if (v2 != NULL) goto L_b4;
        }
        v2 = (struct s_1411ced30_33 *)sub_1411a1890();
        if (v2 == NULL) goto L_b7;
    L_b4:
        if (v1->f0x0_32 == 1) {
            v4 = v1->f0x4_32;
            v5 = v4 >> 8;
            if (v5 == 3 || v5 == 254 || v4 == 256) {
                v2->f0x0_32 = v4;
                v2->f0x2fc_32 = v1->f0xb8_32;
                v6 = (struct s_1411ced30_34 *)v1->f0x8_64;
                if (v6->f0x0_32 == 2) {
                    v7 = (void *)v6->f0x8_64;
                    v8 = (((uint32_t)*(uint8_t *)v7 | 0x30000) << 8) | *(uint8_t *)(v7 + 1);
                    v2->f0x2f8_32 = v8;
                    v9 = sub_1411c21a0(v8);
                    v2->f0x2f0_64 = v9;
                    if (v9 != 0) {
                        if ((uint32_t)sub_1411cf570((void *)v2 + 600, (void *)v2 + 592, v1->f0x20_64, 32) != 0) {
                            v10 = (struct s_1411ced30_35 *)v1->f0x18_64;
                            if (v10 == NULL) {
                                v11 = 0;
                            } else {
                                v12 = v10->f0x0_32;
                                if (v12 == 0) {
                                    v11 = 0;
                                } else {
                                    if (v12 > 512) goto L_b7;
                                    memcpy((void *)v2 + 80, v10->f0x8_64, (int64_t)(int32_t)v12) /* likely */;
                                    v11 = (int32_t)v10->f0x0_32;
                                }
                            }
                            v2->f0x8_64 = v11;
                            v13 = v1->f0x30_64;
                            if (v13 == 0) {
                                v13 = _time64(0) /* likely */;
                            }
                            v2->f0x2d8_64 = v13;
                            v14 = v1->f0x38_64;
                            v2->f0x2d0_64 = v14 != 0 ? v14 : 3;
                            sub_1411a2800(v2);
                            sub_1411e7f20(v2->f0x2b8_64);
                            v2->f0x2b8_64 = v1->f0x40_64;
                            v15 = (struct s_1411cf570_2 *)v1->f0x48_64;
                            v1->f0x40_64 = 0;
                            if ((uint32_t)sub_1411cf570((void *)v2 + 640, (void *)v2 + 632, v15, 32) != 0) {
                                v2->f0x2c8_32 = v1->f0x50_32;
                                if ((uint32_t)sub_1411cf5f0((void *)v2 + 800, v1->f0x58_64) != 0) {
                                    if ((uint32_t)sub_1411cf5f0((void *)v2 + 672, v1->f0x78_64) != 0) {
                                        if ((uint32_t)sub_1411cf5f0((void *)v2 + 680, v1->f0x80_64) != 0) {
                                            v2->f0x338_32 = v1->f0x60_32;
                                            v2->f0x33c_32 = v1->f0x68_32;
                                            sub_1411e1720();
                                            v16 = (struct s_1411ced30_36 *)v1->f0x70_64;
                                            if (v16 == NULL) {
                                                v2->f0x328_64 = 0;
                                            } else {
                                                v2->f0x328_64 = v16->f0x8_64;
                                                v2->f0x330_64 = *(int32_u *)v1->f0x70_64;
                                                *(uint64_u *)(v1->f0x70_64 + 8) = 0;
                                            }
                                            v17 = (struct s_1411ced30_37 *)v1->f0x10_64;
                                            if (v17 == NULL) {
                                                v18 = 0;
                                            } else {
                                                if (v17->f0x0_32 != 1) {
                                                    sub_1411f1920();
                                                    sub_1411f1a40("ssl\\ssl_asn1.c", 349, "d2i_SSL_SESSION");
                                                    v19 = 271;
                                                    sub_1411f1b40(20, v19, 0) /* likely */;
                                                    goto L_b7;
                                                }
                                                v18 = *(uint8_t *)v17->f0x8_64;
                                            }
                                            v2->f0x2ec_32 = v18;
                                            if ((uint32_t)sub_1411cf5f0((void *)v2 + 864, v1->f0x88_64) != 0) {
                                                v2->f0x378_32 = v1->f0x90_32;
                                                v2->f0x340_32 = v1->f0x98_32;
                                                sub_1411e1720();
                                                v20 = (struct s_1411ced30_38 *)v1->f0xa0_64;
                                                if (v20 == NULL) {
                                                    v2->f0x348_64 = 0;
                                                    v2->f0x350_64 = 0;
                                                } else {
                                                    v2->f0x348_64 = v20->f0x8_64;
                                                    v2->f0x350_64 = *(int32_u *)v1->f0xa0_64;
                                                    *(uint64_u *)(v1->f0xa0_64 + 8) = 0;
                                                }
                                                v2->f0x358_8 = v1->f0xa8_8;
                                                sub_1411e1720();
                                                v21 = (struct s_1411ced30_39 *)v1->f0xb0_64;
                                                if (v21 == NULL) {
                                                    v2->f0x368_64 = 0;
                                                    v2->f0x370_64 = 0;
                                                } else {
                                                    v2->f0x368_64 = v21->f0x8_64;
                                                    v2->f0x370_64 = *(int32_u *)v1->f0xb0_64;
                                                    *(uint64_u *)(v1->f0xb0_64 + 8) = 0;
                                                }
                                                sub_14121f720(v1, &g_141f62540);
                                                if (!v3 && *(uint64_u *)a1 == 0) {
                                                    *(ptr_u *)a1 = v2;
                                                }
                                                *(uint64_u *)a2 = shadow_1;
                                                return (void *)v2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\ssl_asn1.c", 282, "d2i_SSL_SESSION");
                    v22 = 137;
                    sub_1411f1b40(20, v22, 0) /* likely */;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_asn1.c", 273, "d2i_SSL_SESSION");
                v23 = 259;
                sub_1411f1b40(20, v23, 0) /* likely */;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_asn1.c", 266, "d2i_SSL_SESSION");
            v24 = 254;
            sub_1411f1b40(20, v24, 0) /* likely */;
        }
    }
L_b7:
    sub_14121f720(v1, &g_141f62540);
    if (a1 == NULL || *(uint64_u *)a1 != (uint64_t)v2) {
        sub_1411a14d0(v2);
    }
    return NULL;
}
