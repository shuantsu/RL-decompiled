/* sub_1411b87c0 @ 0x1411b87c0
 * source (likely, from 1 reporter call): ssl\statem\statem_srvr.c
 * contains code of (likely; no name: none is this function's alone): tls_construct_server_hello (ssl\statem\statem_srvr.c)
 * 633 bytes, 44 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b87d5 __chkstk
 *   0x1411b8828 sub_1412058f0
 *   0x1411b8855 sub_1412057f0
 *   0x1411b88bc sub_1411f1920
 *   0x1411b88ea sub_141205cf0
 *   0x1411b890a (indirect)
 *   0x1411b8923 sub_1412058f0
 *   0x1411b897c tls_construct_extensions
 *   0x1411b8999 sub_1411a14d0
 *   0x1411b89bb sub_1411b0590
 *   0x1411b89d4 sub_1411d48d0
 *   0x1411b89e4 sub_1411f1920
 *   0x1411b89f0 sub_1411f1920
 *   0x1411b8a08 sub_1411f1a40
 *   0x1411b8a1d sub_1411a0480
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ae18 "tls_construct_server_hello"
 * globals:
 *   0x141f5a2b0 g_141f5a2b0 addr
 * interface:
 *   signature: i32@rax sub_1411b87c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b87c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b87c0_32 * */
    uint8_t _pad_0x10[720];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[88];
    uint64_t f0x340_64; /* pointer */
    uint8_t _pad_0x348[392];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1036];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411b87c0_34 * */
    uint8_t _pad_0x918[64];
    uint64_t f0x958_64;
    uint8_t f0x960_8;
    uint8_t _pad_0x961[63];
    uint64_t f0x9a0_64; /* struct s_1411b87c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b87c0_0) == 2472, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b87c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[148];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64; /* struct s_1411b87c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b87c0_32) == 200, "");

struct s_1411b87c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b87c0_33) == 97, "");

struct s_1411b87c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[88];
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b87c0_34) == 692, "");

struct s_1411b87c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b87c0_35) == 81, "");

// 0x1411b87c0 sub_1411b87c0 (633 bytes)
// likely: the result (heuristic)
int32_t sub_1411b87c0(struct s_1411b87c0_0 *a1, struct s_1412051a0_0 *a2)
{
    struct s_1411b87c0_32 *v1, *v13;
    int32_t v2, v15;
    uint64_t v3, v5, v9, v14;
    uint32_t v4, v11;
    void *v6, *v10, *v12;
    struct s_1411b87c0_34 *v7, *v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411b87c0_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
        v2 = v1->f0x0_32;
        if (v2 >= 772 && v2 != 65536) {
            v3 = 771;
            v4 = 1;
            goto L_b6;
        }
    }
    if (a1->f0x8e0_32 == 1) {
        v3 = 771;
        v4 = 1;
    } else {
        v3 = a1->f0x0_32;
        v4 = 0;
    }
L_b6:
    if ((uint32_t)sub_1412058f0(a2, v3, 2) == 0) {
        sub_1411f1920();
        v5 = 2319;
    } else {
        if (a1->f0x8e0_32 == 1) {
            v6 = (void *)&g_141f5a2b0;
        } else {
            v6 = (void *)a1 + 320;
        }
        if ((uint32_t)sub_1412057f0(a2, v6, 32) == 0) {
            sub_1411f1920();
            v5 = 2319;
        } else {
            v7 = (struct s_1411b87c0_34 *)a1->f0x910_64;
            if (v7->f0x2b0_32 != 0 || ((*(uint8_t *)(a1->f0x9a0_64 + 80) & 2) == 0 && a1->f0x4d0_32 == 0)) {
                v7->f0x250_64 = 0;
            }
            if (v4 == 0) {
                v8 = (struct s_1411b87c0_34 *)a1->f0x910_64;
                v9 = v8->f0x250_64;
                v10 = (void *)v8 + 600;
            } else {
                v9 = a1->f0x958_64;
                v10 = (void *)a1 + 2360;
            }
            if (v9 < 33) {
                if (v4 != 0) {
                    v11 = 0;
                } else {
                    v12 = (void *)a1->f0x340_64;
                    if (v12 == NULL) {
                        v11 = 0;
                    } else {
                        v11 = *(uint32_u *)v12;
                    }
                }
                if ((uint32_t)sub_141205cf0(a2, v10, v9, 1) != 0) {
                    if ((uint32_t)((fn_t)*(uint64_u *)(a1->f0x8_64 + 152))(a1->f0x2e0_64, a2, shadow_0) /* likely */ != 0) {
                        if ((uint32_t)sub_1412058f0(a2, v11, 1) != 0) {
                            if (a1->f0x8e0_32 != 1) {
                                v13 = (struct s_1411b87c0_32 *)a1->f0x8_64;
                                if ((*(uint8_t *)(v13->f0xc0_64 + 96) & 8) != 0) {
                                    v14 = 256;
                                } else {
                                    v15 = v13->f0x0_32;
                                    if (v15 < 772) {
                                        v14 = 256;
                                    } else if (v15 != 65536) {
                                        v14 = 512;
                                    } else {
                                        v14 = 256;
                                    }
                                }
                            } else {
                                v14 = 2048;
                            }
                            if ((uint32_t)tls_construct_extensions(a1, a2, v14, 0, 0) == 0) {
                                return 0;
                            }
                            if (a1->f0x8e0_32 != 1) {
                                if ((a1->f0x960_8 & 1) == 0) {
                                    if ((uint32_t)sub_1411d48d0(a1, 0) == 0) {
                                        return 0;
                                    }
                                }
                            } else {
                                sub_1411a14d0(a1->f0x910_64);
                                a1->f0x910_64 = 0;
                                a1->f0x4d0_32 = 0;
                                if ((uint32_t)sub_1411b0590(a1, 0, 0, 0, 0) == 0) {
                                    return 0;
                                }
                            }
                            return 1;
                        }
                    }
                }
                sub_1411f1920();
                v5 = 2372;
            } else {
                sub_1411f1920();
                v5 = 2355;
            }
        }
    }
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v5, "tls_construct_server_hello");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
