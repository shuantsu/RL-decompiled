/* sub_141296e10 @ 0x141296e10
 * source (likely, from 2 reporter calls): crypto\x509\v3_san.c:310
 * contains code of (likely; no name: none is this function's alone): v2i_issuer_alt (crypto\x509\v3_san.c:310), copy_issuer (crypto\x509\v3_san.c)
 * 603 bytes, 30 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141296e27 __chkstk
 *   0x141296e3b sub_1411ec540
 *   0x141296e47 sub_1411ec4b0
 *   0x141296e54 sub_1411f1920
 *   0x141296e6c sub_1411f1a40
 *   0x141296e7c sub_1411f1b40
 *   0x141296e83 sub_1411ec2e0
 *   0x141296ec6 sub_1411ec790
 *   0x141296ed9 sub_1411eb9a0
 *   0x141296f35 sub_141200800
 *   0x141296f48 sub_1412007e0
 *   0x141296f59 sub_1412467c0
 *   0x141296f6d sub_1411ec540
 *   0x141296f79 sub_1411ec650
 *   0x141296f95 sub_1411ec790
 *   0x141296fa0 sub_1411ec620
 *   0x141296fae sub_1411ec2e0
 *   0x141296fca sub_141297d00
 *   0x141296fde sub_1411ec620
 *   0x141297030 sub_1411f1920
 *   0x141297045 sub_1411f1a40
 *   0x141297053 sub_1411f1b40
 *   0x141297062 sub_1411ec580
 * structure: 17 ifs, 0 switches, 3 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f6521c "issuer"
 *   0x141fb68f8 "crypto\\x509\\v3_san.c"
 *   0x141fb6a38 "v2i_issuer_alt"
 *   0x141fb6a48 "copy"
 *   0x141fb6a50 "copy_issuer"
 * interface:
 *   signature: i64@rax sub_141296e10(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141296e10_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1412007e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296e10_1) == 16, "");

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_141296e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296e10_32) == 24, "");

struct s_1412007e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141296e10 sub_141296e10 (603 bytes)
// likely: the result (heuristic)
uint64_t sub_141296e10(uint8_t a1, struct s_141296e10_1 *a2, struct s_1411ec790_0 *a3)
{
    uint64_t v1, v6, v8, v11, v16;
    struct s_1411ec4b0_16 *v2;
    uint32_t v3, v12, v13, v14;
    struct s_141296e10_32 *v4;
    void *v5, *v9;
    struct s_1412007e0_0 *v7;
    struct s_1411ec2e0_0 *v10;
    int32_t v15, v17;

    __chkstk();
    v1 = sub_1411ec540(a3);
    v2 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, (uint32_t)v1);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_san.c", 310, "v2i_issuer_alt");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 0xc0100, 0) /* likely */;
        sub_1411ec2e0(0);
        return 0;
    }
    if ((int32_t)v1 < 1) {
        return (uint64_t)v2;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_141296e10_32 *)sub_1411ec790(a3, v3);
        if ((uint32_t)sub_1411eb9a0(v4->f0x8_64, "issuer") == 0) {
            v5 = (void *)v4->f0x10_64;
            if (v5 != NULL) {
                v6 = 0;
                for (;;) {
                    if (*(uint8_t *)(v5 + v6) != *(uint8_t *)("copy" + v6)) break;
                    if (v6 == 4) {
                        if (a2 != NULL) {
                            if ((a2->f0x0_8 & 1) != 0) goto continue_b22;
                            v7 = (struct s_1412007e0_0 *)a2->f0x8_64;
                            if (v7 != NULL) {
                                v8 = sub_141200800(v7, 85, 0xffffffff);
                                if ((int32_t)v8 < 0) goto continue_b22;
                                v9 = (void *)sub_1412007e0(a2->f0x8_64, (uint32_t)v8);
                                if (v9 != NULL) {
                                    v10 = (struct s_1411ec2e0_0 *)sub_1412467c0(v9);
                                    if (v10 != NULL) {
                                        v11 = sub_1411ec540(v10);
                                        if ((uint32_t)sub_1411ec650(v2, (uint32_t)v11) == 0) {
                                            v12 = 361;
                                            v13 = 0xc0100;
                                            goto L_b28;
                                        }
                                        if ((int32_t)v11 >= 1) {
                                            v14 = 0;
                                            do {
                                                sub_1411ec620(v2, sub_1411ec790(v10, v14));
                                                v15 = v14 + 1;
                                                v14 = v15;
                                            } while ((int32_t)v14 < (int32_t)v11);
                                        }
                                        sub_1411ec2e0(v10);
                                        goto continue_b22;
                                    }
                                }
                                v12 = 355;
                                v13 = 126;
                                goto L_b28;
                            }
                        }
                        v12 = 347;
                        v13 = 127;
                        goto L_b28;
                    }
                    v6 = v6 + 1;
                }
            }
        }
        v16 = sub_141297d00(a1, a2, v4);
        if (v16 == 0) break;
        sub_1411ec620(v2, v16);
    continue_b22:
        v17 = v3 + 1;
        if (v17 >= (int32_t)v1) {
            return (uint64_t)v2;
        }
        v3 = v17;
    }
    sub_1411ec580(v2, sub_14123c730);
    return 0;
L_b28:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_san.c", v12, "copy_issuer");
    sub_1411f1b40(34, v13, 0) /* likely */;
    sub_1411ec580(v2, sub_14123c730);
    return 0;
}
