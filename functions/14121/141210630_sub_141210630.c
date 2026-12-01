/* sub_141210630 @ 0x141210630
 * source (likely, from 1 reporter call): crypto\x509\x509_vfy.c:708
 * contains code of (likely; no name: none is this function's alone): check_name_constraints (crypto\x509\x509_vfy.c:708)
 * 760 bytes, 44 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121064d __chkstk
 *   0x14121065f sub_1411ec540
 *   0x141210679 sub_1411ec790
 *   0x1412106a5 class_14200cf98::vf1
 *   0x1412106b0 sub_1405eced0
 *   0x1412106bd sub_1412461e0
 *   0x1412106d9 sub_1412461e0
 *   0x1412106e4 sub_1412461e0
 *   0x1412106fe sub_141246210
 *   0x141210706 sub_1403e9b40
 *   0x141210713 sub_141246210
 *   0x14121071b sub_1403e9b40
 *   0x14121072e sub_1411ff1b0
 *   0x141210745 sub_141246100
 *   0x141210750 sub_1411f30a0
 *   0x141210758 sub_1411f2410
 *   0x141210768 sub_1411ffb00
 *   0x141210779 sub_1411ff170
 *   0x141210781 sub_1411ff1d0
 *   0x1412107a8 (indirect)
 *   0x1412107bb sub_1411ec540
 *   0x1412107d9 sub_1411ec790
 *   0x1412107f4 sub_14123d930
 *   0x14121082d sub_141200840
 *   0x14121083f sub_1411ec540
 *   0x141210855 sub_1411ec790
 *   0x141210864 sub_1411ec540
 *   0x141210878 sub_14123c550
 *   0x141210888 sub_14123daf0
 *   0x1412108a6 sub_141212460
 *   0x1412108e4 sub_1411f1920
 *   0x1412108fc sub_1411f1a40
 *   0x14121090d sub_1411f1b40
 * structure: 28 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 *   0x141f83410 "check_name_constraints"
 * interface:
 *   signature: i32@rax sub_141210630(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141210630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141210630_34 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_141210630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210630_0) == 192, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141210630_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210630_32) == 220, "");

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_141246100_16; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141210630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_14123d930_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210630_33) == 280, "");

struct s_14123d930_1; /* likely: accessed elsewhere (types.h) */

struct s_141210630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210630_34) == 60, "");

// 0x141210630 sub_141210630 (760 bytes)
// likely: the result (heuristic)
int32_t sub_141210630(struct s_141210630_0 *a1)
{
    int32_t v1, v12, v20, v21, v22;
    uint64_t v2, v15;
    struct s_141210630_32 *v3;
    void *v4;
    struct s_1411ffb00_1 *v5;
    uint32_t v6, v7, v8, v11, v13, v18, v19;
    struct s_1411ffb00_0 *v9;
    struct s_141246100_16 *v10;
    struct s_14123d930_1 *v14;
    uint8_t v16;
    struct s_1411ec790_0 *v17;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a1->f0x98_64) - 1;
    if (v1 < 0) {
        return 1;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = (struct s_141210630_32 *)sub_1411ec790(a1->f0x98_64, (uint32_t)v2);
        if ((uint32_t)v2 != 0 && (v3->f0xd8_8 & 0x20) != 0) goto continue_b38;
        if ((v3->f0xd8_32 & 0x400) != 0) {
            v4 = (void *)class_14200cf98__vf1((struct class_14200cf98 *)v3);
            v5 = (struct s_1411ffb00_1 *)sub_1405eced0(v3);
            v6 = (uint32_t)(sub_1412461e0(v4) - 1);
            if ((int32_t)v6 > 0) {
                v7 = (uint32_t)(sub_1412461e0(v5) + 1);
                if ((uint32_t)sub_1412461e0(v4) == v7) {
                    v8 = (uint32_t)sub_1403e9b40(sub_141246210(v4, v6 - 1));
                    if ((uint32_t)sub_1403e9b40(sub_141246210(v4, v6)) != v8) {
                        v9 = (struct s_1411ffb00_0 *)sub_1411ff1b0(v4);
                        if (v9 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\x509\\x509_vfy.c", 708, "check_name_constraints");
                            sub_1411f1b40(11, 0xc0100, 0) /* likely */;
                            a1->f0xb0_32 = 17;
                            break;
                        }
                        v10 = (struct s_141246100_16 *)sub_141246100(v9, v6);
                        if ((uint32_t)sub_1411f2410(sub_1411f30a0(v10)) != 13) {
                            v11 = 72;
                        } else if ((uint32_t)sub_1411ffb00(v9, v5) == 0) {
                            v11 = 0;
                        } else {
                            v11 = 72;
                        }
                        sub_1411ff170(v10);
                        sub_1411ff1d0(v9);
                        if (v11 == 0) goto L_b19;
                    } else {
                        v11 = 72;
                    }
                } else {
                    v11 = 72;
                }
            } else {
                v11 = 72;
            }
            if ((int32_t)v2 >= 0) {
                a1->f0xac_32 = v2;
            }
            a1->f0xb8_64 = (uint64_t)v3;
            a1->f0xb0_32 = v11;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                return 0;
            }
        }
    L_b19:
        v12 = (uint32_t)(sub_1411ec540(a1->f0x98_64) - 1);
        if (v12 <= (int32_t)v2) goto continue_b38;
        v13 = v12;
        do {
            v14 = *(ptr_u *)(sub_1411ec790(a1->f0x98_64, v13) + 272);
            if (v14 == NULL) goto continue_b37;
            v15 = sub_14123d930(v3, v14);
            if ((uint32_t)v15 == 0) {
                if ((uint32_t)v2 != 0) goto continue_b37;
                v16 = *(uint32_u *)(a1->f0x20_64 + 56);
                if ((v16 & 0x20) != 0) goto continue_b37;
                if ((v16 & 1) == 0) {
                    v17 = (struct s_1411ec790_0 *)sub_141200840(v3, (uint32_t)(v2 + 85), 0, 0);
                    if (v17 != NULL) {
                        if ((int32_t)sub_1411ec540(v17) < 1) {
                            v18 = 0;
                        } else {
                            v19 = 0;
                            for (;;) {
                                if (*(uint32_u *)sub_1411ec790(v17, v19) == 2) break;
                                v20 = v19 + 1;
                                if (v20 >= (int32_t)sub_1411ec540(v17)) {
                                    v18 = 0;
                                    goto L_b33;
                                }
                                v19 = v20;
                            }
                            v18 = 1;
                        }
                    L_b33:
                        sub_14123c550(v17);
                        if (v18 != 0) goto continue_b37;
                    }
                }
                v15 = sub_14123daf0(v3, v14);
                if ((uint32_t)v15 == 0) goto continue_b37;
            }
            if ((uint32_t)v15 == 17) {
                return 0xffffffff;
            }
            if ((uint32_t)sub_141212460(a1, v3, (uint32_t)v2, (uint32_t)v15) == 0) {
                return 0;
            }
        continue_b37:
            v21 = v13 - 1;
            v13 = v21;
        } while ((int32_t)v13 > (int32_t)v2);
    continue_b38:
        v22 = (uint32_t)v2 - 1;
        if (v22 <= -1) {
            return 1;
        }
        v2 = (uint32_t)v22;
    }
    return 0xffffffff;
}
