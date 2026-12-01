/* ec_asn1_group2fieldid @ 0x14127bed0
 * name: ec_asn1_group2fieldid (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ec_asn1.c:298
 * name from strings (likely, unique): "ec_asn1_group2fieldid" in crypto\ec\ec_asn1.c:298
 * 763 bytes, 41 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127bedb __chkstk
 *   0x14127bf09 sub_141236b60
 *   0x14127bf12 sub_1411f0eb0
 *   0x14127bf1a sub_1411f30b0
 *   0x14127bf23 sub_1411f2270
 *   0x14127bf30 sub_1411f1920
 *   0x14127bf48 sub_1411f1a40
 *   0x14127bf63 sub_1412147b0
 *   0x14127bf70 sub_1411f1920
 *   0x14127bf88 sub_1411f1a40
 *   0x14127bfa8 sub_141224b30
 *   0x14127bfb1 sub_1411f1920
 *   0x14127bfc9 sub_1411f1a40
 *   0x14127bfdd sub_141243860
 *   0x14127bfef sub_1411f1920
 *   0x14127c007 sub_1411f1a40
 *   0x14127c029 sub_14121efa0
 *   0x14127c03a sub_1411f1920
 *   0x14127c04c sub_141224b90
 *   0x14127c056 sub_141224a90
 *   0x14127c061 sub_1411f1920
 *   0x14127c072 sub_1411f2270
 *   0x14127c080 sub_1411f1920
 *   0x14127c09f sub_141224ce0
 *   0x14127c0ac sub_1411f0de0
 *   0x14127c0ba sub_1411f1920
 *   0x14127c0d0 sub_141243820
 *   0x14127c0d9 sub_1411f1920
 *   0x14127c102 sub_141224c40
 *   0x14127c116 sub_14121efa0
 *   0x14127c127 sub_1411f1920
 *   0x14127c15a sub_1411f0e10
 *   0x14127c168 sub_1411f1920
 *   0x14127c177 sub_1411f1920
 *   0x14127c18f sub_1411f1a40
 *   0x14127c1a0 sub_1411f1b40
 *   0x14127c1a8 sub_141214310
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c480 "ec_asn1_group2fieldid"
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 * globals:
 *   0x141f9bda0 g_141f9bda0 arg
 *   0x141f9bf00 g_141f9bf00 arg
 * interface:
 *   signature: i32@rax ec_asn1_group2fieldid(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141224c40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14127bed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141236b60_0 * */
    uint64_t f0x8_64; /* struct s_14127bed0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127bed0_1) == 16, "");

struct s_141224c40_0; /* likely: accessed elsewhere (types.h) */

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127bed0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14127bed0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127bed0_32) == 24, "");

struct s_14127bed0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127bed0_33) == 12, "");

// 0x14127bed0 ec_asn1_group2fieldid (763 bytes)
// likely: the result (heuristic)
int32_t ec_asn1_group2fieldid(struct s_141224c40_0 *a1, struct s_14127bed0_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_1404e7ad0_0 *v4;
    struct s_14127bed0_32 *v5;
    uint32_t v9;
    struct s_14127bed0_33 *v11, *v13;
    uint64_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    sub_141236b60(a2->f0x0_64);
    sub_1411f0eb0(a2->f0x8_64);
    v1 = sub_1411f30b0(a1);
    v2 = sub_1411f2270((uint32_t)v1);
    a2->f0x0_64 = v2;
    if (v2 != 0) {
        if ((uint32_t)v1 != 406) {
            if ((uint32_t)v1 != 407) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_asn1.c", 298, "ec_asn1_group2fieldid");
                v3 = 131;
                v4 = NULL;
            } else {
                v5 = (struct s_14127bed0_32 *)sub_14121efa0(&g_141f9bf00);
                a2->f0x8_64 = (uint64_t)v5;
                if (v5 != NULL) {
                    v5->f0x0_32 = (uint32_t)sub_141224b90(a1);
                    v6 = sub_141224a90(a1);
                    if ((uint32_t)v6 != 0) {
                        v7 = sub_1411f2270((uint32_t)v6);
                        v5->f0x8_64 = v7;
                        if (v7 != 0) {
                            if ((uint32_t)v6 != 682) {
                                if ((uint32_t)v6 != 683) {
                                    v8 = sub_1411f0e10();
                                    v5->f0x10_64 = v8;
                                    if (v8 != 0) {
                                        v4 = NULL;
                                        v9 = 1;
                                        sub_141214310(v4);
                                        return v9;
                                    }
                                    sub_1411f1920();
                                    v10 = 291;
                                    v4 = NULL;
                                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v10, "ec_asn1_group2fieldid");
                                    v3 = 0xc0100;
                                } else {
                                    if ((uint32_t)sub_141224c40(a1, &shadow_0, &shadow_2, &shadow_3) == 0) {
                                        v4 = NULL;
                                        v9 = 0;
                                        sub_141214310(v4);
                                        return v9;
                                    }
                                    v11 = (struct s_14127bed0_33 *)sub_14121efa0(&g_141f9bda0);
                                    v5->f0x10_64 = (uint64_t)v11;
                                    if (v11 != NULL) {
                                        v11->f0x0_32 = shadow_0;
                                        *(uint32_u *)(v5->f0x10_64 + 4) = shadow_2;
                                        *(uint32_u *)(v5->f0x10_64 + 8) = shadow_3;
                                        v4 = NULL;
                                        v9 = 1;
                                        sub_141214310(v4);
                                        return v9;
                                    }
                                    sub_1411f1920();
                                    v12 = 278;
                                    v4 = NULL;
                                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v12, "ec_asn1_group2fieldid");
                                    v3 = 0xc0100;
                                }
                            } else {
                                if ((uint32_t)sub_141224ce0(a1, &shadow_0) == 0) {
                                    v4 = NULL;
                                    v9 = 0;
                                    sub_141214310(v4);
                                    return v9;
                                }
                                v13 = (struct s_14127bed0_33 *)sub_1411f0de0();
                                v5->f0x10_64 = (uint64_t)v13;
                                if (v13 != NULL) {
                                    if ((uint32_t)sub_141243820(v13, shadow_0) != 0) {
                                        v4 = NULL;
                                        v9 = 1;
                                        sub_141214310(v4);
                                        return v9;
                                    }
                                    sub_1411f1920();
                                    v14 = 267;
                                    v4 = NULL;
                                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v14, "ec_asn1_group2fieldid");
                                    v3 = 0x8000d;
                                } else {
                                    sub_1411f1920();
                                    v15 = 263;
                                    v4 = NULL;
                                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v15, "ec_asn1_group2fieldid");
                                    v3 = 0xc0100;
                                }
                            }
                        } else {
                            sub_1411f1920();
                            v16 = 251;
                            sub_1411f1a40("crypto\\ec\\ec_asn1.c", v16, "ec_asn1_group2fieldid");
                            v3 = 0x80008;
                            v4 = NULL;
                        }
                    } else {
                        sub_1411f1920();
                        v17 = 246;
                        v4 = NULL;
                        sub_1411f1a40("crypto\\ec\\ec_asn1.c", v17, "ec_asn1_group2fieldid");
                        v3 = 0x80010;
                    }
                } else {
                    sub_1411f1920();
                    v18 = 237;
                    v4 = NULL;
                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v18, "ec_asn1_group2fieldid");
                    v3 = 0xc0100;
                }
            }
        } else {
            v4 = (struct s_1404e7ad0_0 *)sub_1412147b0();
            if (v4 != NULL) {
                local_38 = 0;
                if ((uint32_t)sub_141224b30(a1, v4, 0, 0) /* likely */ != 0) {
                    v19 = sub_141243860(v4, 0);
                    a2->f0x8_64 = v19;
                    if (v19 != 0) {
                        v9 = 1;
                        sub_141214310(v4);
                        return v9;
                    }
                    sub_1411f1920();
                    v20 = 219;
                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v20, "ec_asn1_group2fieldid");
                    v3 = 0x8000d;
                } else {
                    sub_1411f1920();
                    v21 = 213;
                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v21, "ec_asn1_group2fieldid");
                    v3 = 0x80010;
                }
            } else {
                sub_1411f1920();
                v22 = 208;
                sub_1411f1a40("crypto\\ec\\ec_asn1.c", v22, "ec_asn1_group2fieldid");
                v3 = 0xc0100;
            }
        }
    } else {
        sub_1411f1920();
        v23 = 202;
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", v23, "ec_asn1_group2fieldid");
        v3 = 0x80008;
        v4 = NULL;
    }
    sub_1411f1b40(16, v3, 0) /* likely */;
    v9 = 0;
    sub_141214310(v4);
    return v9;
}
