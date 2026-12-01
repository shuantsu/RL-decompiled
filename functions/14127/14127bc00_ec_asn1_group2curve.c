/* ec_asn1_group2curve @ 0x14127bc00
 * name: ec_asn1_group2curve (string, likely)
 * source (likely, from 8 reporter calls): crypto\ec\ec_asn1.c:326-377
 * name from strings (likely, unique): "ec_asn1_group2curve" in crypto\ec\ec_asn1.c:326-343
 * 709 bytes, 31 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127bc12 __chkstk
 *   0x14127bc5a sub_1412147b0
 *   0x14127bc6b sub_1412147b0
 *   0x14127bc8c sub_141224b30
 *   0x14127bc95 sub_1411f1920
 *   0x14127bcad sub_1411f1a40
 *   0x14127bcbf sub_141224b90
 *   0x14127bcdf sub_1411e16d0
 *   0x14127bd00 sub_1411e16d0
 *   0x14127bd1a sub_141213e10
 *   0x14127bd30 sub_141213e10
 *   0x14127bd46 sub_141237fc0
 *   0x14127bd5d sub_141237fc0
 *   0x14127bd79 sub_1411f0d20
 *   0x14127bd87 sub_1411f1920
 *   0x14127bdae sub_141237fc0
 *   0x14127bdb7 sub_1411f1920
 *   0x14127bdcf sub_1411f1a40
 *   0x14127bddf sub_1411f0cf0
 *   0x14127bdef sub_1411f1920
 *   0x14127bdfb sub_1411f1920
 *   0x14127be13 sub_1411f1a40
 *   0x14127be1f sub_1411f1920
 *   0x14127be2b sub_1411f1920
 *   0x14127be43 sub_1411f1a40
 *   0x14127be54 sub_1411f1b40
 *   0x14127be69 sub_1411e1720
 *   0x14127be7e sub_1411e1720
 *   0x14127be86 sub_141214310
 *   0x14127be8e sub_141214310
 * structure: 15 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c4b0 "ec_asn1_group2curve"
 * interface:
 *   signature: i32@rax ec_asn1_group2curve(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127bc00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141242fc0_0 * */
    uint64_t f0x8_64; /* struct s_141242fc0_0 * */
    uint64_t f0x10_64; /* struct s_14127bc00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127bc00_1) == 24, "");

struct s_14127bc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127bc00_0) == 60, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141242fc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127bc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127bc00_32) == 20, "");

// 0x14127bc00 ec_asn1_group2curve (709 bytes)
// likely: the result (heuristic)
int32_t ec_asn1_group2curve(struct s_14127bc00_0 *a1, struct s_14127bc00_1 *a2)
{
    struct s_141214310_0 *v1;
    struct s_141214310_0 *v2;
    uint64_t v3, v4, v5, v6, v7, v11, v13, v14, v15, v17;
    void *v8, *v9;
    int64_t v10;
    struct s_14127bc00_32 *v12;
    uint32_t v16;
    uint64_t local_38;

    __chkstk();
    if (a1 == NULL || a2 == NULL || a2->f0x0_64 == 0) {
        return 0;
    }
    if (a2->f0x8_64 == 0) {
        return 0;
    }
    v1 = (struct s_141214310_0 *)sub_1412147b0();
    if (v1 == NULL) {
        v2 = NULL;
        sub_1411f1920();
        v3 = 320;
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", v3, "ec_asn1_group2curve");
        v4 = 0xc0100;
    } else {
        v2 = (struct s_141214310_0 *)sub_1412147b0();
        if (v2 == NULL) {
            sub_1411f1920();
            v5 = 320;
            sub_1411f1a40("crypto\\ec\\ec_asn1.c", v5, "ec_asn1_group2curve");
            v4 = 0xc0100;
        } else {
            local_38 = 0;
            if ((uint32_t)sub_141224b30(a1, 0, v1, v2) /* likely */ != 0) {
                v6 = (int64_t)(int32_t)sub_141224b90(a1) + 7;
                v7 = v6 >> 3;
                v8 = (void *)sub_1411e16d0(v7);
                if (v8 != NULL) {
                    v9 = (void *)sub_1411e16d0(v7);
                    if (v9 != NULL) {
                        v10 = (uint32_t)(v6 >> 3);
                        if ((int32_t)sub_141213e10(v1, v8, (uint32_t)(v6 >> 3)) >= 0) {
                            if ((int32_t)sub_141213e10(v2, v9, (uint32_t)(v6 >> 3)) >= 0) {
                                if ((uint32_t)sub_141237fc0(a2->f0x0_64, v8, v10) == 0) {
                                    sub_1411f1920();
                                    v11 = 350;
                                } else {
                                    if ((uint32_t)sub_141237fc0(a2->f0x8_64, v9, v10) != 0) {
                                        if (a1->f0x30_64 == 0) {
                                            sub_1411f0cf0(a2->f0x10_64);
                                            a2->f0x10_64 = 0;
                                        } else {
                                            v12 = (struct s_14127bc00_32 *)a2->f0x10_64;
                                            if (v12 == NULL) {
                                                v12 = (struct s_14127bc00_32 *)sub_1411f0d20();
                                                a2->f0x10_64 = (uint64_t)v12;
                                                if (v12 == NULL) {
                                                    sub_1411f1920();
                                                    v13 = 358;
                                                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v13, "ec_asn1_group2curve");
                                                    v4 = 0xc0100;
                                                    goto L_b28;
                                                }
                                            }
                                            v12->f0x10_32 = v12->f0x10_32 & 0xfffffff0;
                                            v14 = a2->f0x10_64 + 16;
                                            *(uint32_u *)v14 = *(uint32_u *)v14 | 8;
                                            if ((uint32_t)sub_141237fc0(a2->f0x10_64, a1->f0x30_64, a1->f0x38_32) == 0) {
                                                sub_1411f1920();
                                                v15 = 365;
                                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", v15, "ec_asn1_group2curve");
                                                v4 = 0x8000d;
                                                goto L_b28;
                                            }
                                        }
                                        v16 = 1;
                                        goto L_b29;
                                    }
                                    sub_1411f1920();
                                    v11 = 350;
                                }
                                sub_1411f1a40("crypto\\ec\\ec_asn1.c", v11, "ec_asn1_group2curve");
                                v4 = 0x8000d;
                                goto L_b28;
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 343, "ec_asn1_group2curve");
                        v4 = 0x80003;
                        goto L_b28;
                    }
                }
                sub_1411f1920();
                v17 = 338;
                sub_1411f1a40("crypto\\ec\\ec_asn1.c", v17, "ec_asn1_group2curve");
                v4 = 0xc0100;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_asn1.c", 326, "ec_asn1_group2curve");
                v4 = 0x80010;
            }
        }
    }
L_b28:
    sub_1411f1b40(16, v4, 0) /* likely */;
    v16 = 0;
L_b29:
    sub_1411e1720();
    sub_1411e1720();
    sub_141214310(v1);
    sub_141214310(v2);
    return v16;
}
