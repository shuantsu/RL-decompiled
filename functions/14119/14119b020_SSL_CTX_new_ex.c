/* SSL_CTX_new_ex @ 0x14119b020
 * name: SSL_CTX_new_ex (string, likely)
 * source (likely, from 9 reporter calls): ssl\ssl_lib.c:3193-3392
 * name from strings (likely, unique): "SSL_CTX_new_ex" in ssl\ssl_lib.c:3193-3392
 * 1197 bytes, 42 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119b033 __chkstk
 *   0x14119b04f sub_1411f1920
 *   0x14119b067 sub_1411f1a40
 *   0x14119b077 sub_1411f1b40
 *   0x14119b08a sub_14119f510
 *   0x14119b098 sub_1411a5e90
 *   0x14119b0a1 sub_1411f1920
 *   0x14119b0b9 sub_1411f1a40
 *   0x14119b0ca sub_1411f1b40
 *   0x14119b0cf sub_1411f1920
 *   0x14119b0e7 sub_1411f1a40
 *   0x14119b0f8 sub_1411f1b40
 *   0x14119b100 sub_14119ac60
 *   0x14119b131 sub_1411e1a00
 *   0x14119b148 sub_1411ecba0
 *   0x14119b159 sub_1411f1920
 *   0x14119b171 sub_1411f1a40
 *   0x14119b182 sub_1411f1b40
 *   0x14119b197 sub_1411e1720
 *   0x14119b1b9 sub_1411edbf0
 *   0x14119b1f2 (indirect)
 *   0x14119b20d ssl_cert_new
 *   0x14119b230 sub_1411f1650
 *   0x14119b242 X509_STORE_new
 *   0x14119b25a CTLOG_STORE_new_ex
 *   0x14119b272 sub_1411a5220
 *   0x14119b282 sub_1411ac450
 *   0x14119b292 sub_1411ab8a0
 *   0x14119b29f sub_1411a2bf0
 *   0x14119b2aa sub_1411a2c50
 *   0x14119b2b7 sub_1411a2be0
 *   0x14119b2dc sub_1411a4350
 *   0x14119b2ee sub_1411ec540
 *   0x14119b2fb sub_1411e5a80
 *   0x14119b31b sub_14119e2b0
 *   0x14119b332 sub_14119e2b0
 *   0x14119b33e sub_1411ec470
 *   0x14119b353 sub_1411ec470
 *   0x14119b377 sub_1411ed3d0
 *   0x14119b396 sub_1411ee7c0
 *   0x14119b3b8 sub_1411a2c20
 *   0x14119b3eb sub_141203d00
 *   0x14119b405 sub_1412044e0
 *   0x14119b423 sub_1412044e0
 *   0x14119b448 sub_1412044e0
 *   0x14119b458 sub_1411bd9c0
 *   0x14119b499 sub_1411bcd30
 *   0x14119b4a6 sub_1411f1920
 *   0x14119b4be sub_1411f1a40
 * structure: 28 ifs, 0 switches, 0 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55c38 "SSL_CTX_new_ex"
 * interface:
 *   signature: i64@rax SSL_CTX_new_ex(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119b020_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64; /* struct s_14119b020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b020_2) == 200, "");

struct s_14119b020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14119b020_2 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411ec020_0 * */
    uint64_t f0x28_64; /* struct s_1411e51d0_16 * */
    uint64_t f0x30_64; /* struct s_1411f1650_16 * */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[68];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint64_t f0x13c_64;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
    uint64_t f0x150_64; /* struct s_1411a6d90_16 * */
    uint8_t _pad_0x158[24];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[60];
    uint64_t f0x1b0_64; /* struct s_1411e5a80_16 * */
    uint8_t _pad_0x1b8[8];
    uint64_t f0x1c0_64; /* struct s_141202640_16 * */
    uint8_t _pad_0x1c8[16];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[72];
    uint64_t f0x230_64; /* struct s_1411eefd0_16 * */
    uint8_t _pad_0x238[32];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[340];
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[8];
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint8_t _pad_0x3c8[48];
    uint64_t f0x3f8_64;
    uint8_t _pad_0x400[40];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b020_32) == 1072, "");

struct s_1411a6d90_16; /* likely: accessed elsewhere (types.h) */

struct s_1411f1650_16; /* likely: accessed elsewhere (types.h) */

struct s_1411e51d0_16; /* likely: accessed elsewhere (types.h) */

struct s_141202640_16; /* likely: accessed elsewhere (types.h) */

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5a80_16; /* likely: accessed elsewhere (types.h) */

struct s_1411eefd0_16; /* likely: accessed elsewhere (types.h) */

struct s_14119b020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b020_33) == 97, "");

// 0x14119b020 SSL_CTX_new_ex (1197 bytes)
// likely: the result (heuristic)
uint64_t SSL_CTX_new_ex(void *a1, void *a2, struct s_14119b020_2 *a3)
{
    struct s_14119b020_32 *v1;
    uint64_t v2, v3, v8, v10, v11, v13, v14;
    struct s_1411a6d90_16 *v4;
    struct s_1411f1650_16 *v5;
    struct s_1411e51d0_16 *v6;
    struct s_141202640_16 *v7;
    struct s_1411e5a80_16 *v9;
    struct s_1411eefd0_16 *v12;

    __chkstk();
    if (a3 != NULL) {
        if ((uint32_t)sub_14119f510(0x200000, 0) == 0) {
            return 0;
        }
        if ((int32_t)sub_1411a5e90() > -1) {
            v1 = (struct s_14119b020_32 *)sub_1411e1a00(1592);
            if (v1 != NULL) {
                v1->f0x9c_32 = 1;
                v2 = sub_1411ecba0();
                v1->f0x3b0_64 = v2;
                if (v2 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\ssl_lib.c", 3212, "SSL_CTX_new_ex");
                    sub_1411f1b40(20, 0xc0100, 0) /* likely */;
                    sub_1411e1720();
                    return 0;
                }
                v1->f0x0_64 = (uint64_t)a1;
                if (a2 != NULL) {
                    v3 = sub_1411edbf0(a2, "ssl\\ssl_lib.c", 3227) /* likely */;
                    v1->f0x428_64 = v3;
                    if (v3 == 0) goto L_b6;
                }
                v1->f0x8_64 = (uint64_t)a3;
                v1->f0x13c_64 = 0;
                v1->f0x138_32 = 4;
                v1->f0x50_32 = 2;
                v1->f0x38_64 = 0x5000;
                v1->f0x54_32 = (uint32_t)((fn_t)a3->f0xb8_64)() /* likely */;
                v1->f0x148_64 = 0x19000;
                v1->f0x170_32 = 0;
                v4 = (struct s_1411a6d90_16 *)ssl_cert_new();
                v1->f0x150_64 = (uint64_t)v4;
                if (v4 != NULL) {
                    v5 = (struct s_1411f1650_16 *)sub_1411f1650(sub_14119e9d0, sub_14119e980);
                    v1->f0x30_64 = (uint64_t)v5;
                    if (v5 != NULL) {
                        v6 = (struct s_1411e51d0_16 *)X509_STORE_new();
                        v1->f0x28_64 = (uint64_t)v6;
                        if (v6 != NULL) {
                            v7 = (struct s_141202640_16 *)CTLOG_STORE_new_ex(a1, a2);
                            v1->f0x1c0_64 = (uint64_t)v7;
                            if (v7 != NULL) {
                                if ((uint32_t)sub_1411a5220(v1) == 0) {
                                    sub_14119ac60(v1);
                                    return 0;
                                }
                                if ((uint32_t)sub_1411ac450(v1) == 0) {
                                    sub_14119ac60(v1);
                                    return 0;
                                }
                                if ((uint32_t)sub_1411ab8a0(v1) == 0) {
                                    sub_14119ac60(v1);
                                    return 0;
                                }
                                if ((uint32_t)sub_1411a2c50(v1, sub_1411a2bf0()) != 0) {
                                    v8 = sub_1411a2be0();
                                    if (sub_1411a4350(v1, v1->f0x20_64, (void *)v1 + 16, (void *)v1 + 24, v8, v1->f0x150_64) != 0) {
                                        if ((int32_t)sub_1411ec540(v1->f0x10_64) >= 1) {
                                            v9 = (struct s_1411e5a80_16 *)sub_1411e5a80();
                                            v1->f0x1b0_64 = (uint64_t)v9;
                                            if (v9 == NULL) goto L_b6;
                                            v1->f0xf8_64 = sub_14119e2b0(a1, 4, a2);
                                            v1->f0x100_64 = sub_14119e2b0(a1, 64, a2);
                                            v10 = sub_1411ec470();
                                            v1->f0x120_64 = v10;
                                            if (v10 == 0) goto L_b6;
                                            v11 = sub_1411ec470();
                                            v1->f0x128_64 = v11;
                                            if (v11 == 0) goto L_b6;
                                            if ((uint32_t)sub_1411ed3d0(1, v1, (void *)v1 + 232) == 0) goto L_b6;
                                            v12 = (struct s_1411eefd0_16 *)sub_1411ee7c0(64, "ssl\\ssl_lib.c") /* likely */;
                                            v1->f0x230_64 = (uint64_t)v12;
                                            if (v12 == NULL) goto L_b6;
                                            if ((*(uint8_t *)(a3->f0xc0_64 + 96) & 8) == 0) {
                                                v1->f0x110_64 = sub_1411a2c20();
                                            }
                                            v1->f0x1e0_64 = 0x4000;
                                            v1->f0x1d8_64 = 0x4000;
                                            if ((int32_t)sub_141203d00(a1, (void *)v1 + 544, 16, 0) /* likely */ < 1) {
                                                v1->f0x130_64 = v1->f0x130_64 | 0x4000;
                                            } else if ((int32_t)sub_1412044e0(a1, v1->f0x230_64, 32, 0) /* likely */ < 1) {
                                                v1->f0x130_64 = v1->f0x130_64 | 0x4000;
                                            } else if ((int32_t)sub_1412044e0(a1, v1->f0x230_64 + 32, 32, 0) /* likely */ <= 0) {
                                                v1->f0x130_64 = v1->f0x130_64 | 0x4000;
                                            }
                                            if ((int32_t)sub_1412044e0(a1, (void *)v1 + 720, 32, 0) /* likely */ < 1) goto L_b6;
                                            if ((uint32_t)sub_1411bd9c0(v1) == 0) goto L_b6;
                                            v1->f0x130_64 = v1->f0x130_64 | 0x120000;
                                            v1->f0x258_32 = 0xffffffff;
                                            v1->f0x3c0_32 = 0;
                                            v1->f0x3c4_32 = 0x4000;
                                            v1->f0x3f8_64 = 2;
                                            sub_1411bcd30(v1);
                                            return (uint64_t)v1;
                                        }
                                    }
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\ssl_lib.c", 3276, "SSL_CTX_new_ex");
                                    v13 = 161;
                                    sub_1411f1b40(20, v13, 0) /* likely */;
                                    sub_14119ac60(v1);
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_lib.c", 3201, "SSL_CTX_new_ex");
            sub_1411f1b40(20, 269, 0) /* likely */;
            v1 = NULL;
        }
    L_b6:
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 3392, "SSL_CTX_new_ex");
        v14 = 0xc0100;
        sub_1411f1b40(20, v14, 0) /* likely */;
        sub_14119ac60(v1);
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_lib.c", 3193, "SSL_CTX_new_ex");
    sub_1411f1b40((uint32_t)((uint64_t)a3 + 20), 196, 0) /* likely */;
    return 0;
}
