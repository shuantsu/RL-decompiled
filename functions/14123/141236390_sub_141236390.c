/* sub_141236390 @ 0x141236390
 * source (likely, from 1 reporter call): crypto\x509\x_crl.c:267
 * 1079 bytes, 67 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141236398 __chkstk
 *   0x1412363dd sub_141236ab0
 *   0x1412363fb sub_141258660
 *   0x141236410 sub_141230c30
 *   0x141236430 sub_141200780
 *   0x1412364fd sub_1402790a0
 *   0x141236508 sub_14123cf10
 *   0x141236530 sub_141200780
 *   0x14123655e sub_141200780
 *   0x14123658d sub_141200780
 *   0x1412365be sub_1411ec540
 *   0x1412365d5 sub_1411ec790
 *   0x1412365e0 sub_1411f30a0
 *   0x1412365e8 sub_1411f2410
 *   0x141236600 sub_141257030
 *   0x141236623 sub_1411ec540
 *   0x14123663d sub_1412368f0
 *   0x141236667 (indirect)
 *   0x141236697 (indirect)
 *   0x1412366a8 sub_14123c4d0
 *   0x1412366b4 sub_14123cff0
 *   0x1412366c0 sub_1411f0cf0
 *   0x1412366cc sub_1411f0cf0
 *   0x1412366df sub_1411ec580
 *   0x141236750 (indirect)
 *   0x141236766 sub_14123c4d0
 *   0x141236772 sub_14123cff0
 *   0x14123677e sub_1411f0cf0
 *   0x14123678a sub_1411f0cf0
 *   0x14123679d sub_1411ec580
 *   0x1412367b6 sub_1411e1720
 * structure: 34 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87040 "crypto\\x509\\x_crl.c"
 * globals:
 *   0x14239dc18 g_14239dc18 read 8
 * interface:
 *   signature: i64@rax sub_141236390(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141236390_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141236390_3) == 240, "");

struct s_141236390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x40[60];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* struct s_141236390_33 * */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_141242ee0_0 * */
    uint64_t f0xa0_64; /* struct s_141242ee0_0 * */
    uint64_t f0xa8_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0xb0[24];
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141236390_32) == 240, "");

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141236390_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123cf10_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_141236390_34 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141236390_33) == 32, "");

struct s_141236390_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141236390_34) == 16, "");

struct s_14123cf10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141257030_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141236390 sub_141236390 (1079 bytes)
// likely: the result (heuristic)
uint64_t sub_141236390(uint32_t a1, void *a2, uint64_t a3, struct s_141236390_3 *a4)
{
    struct s_141236390_32 *v1;
    uint64_t v2, v3, v19, v20, v21, v22, v28, v29, v30;
    struct s_141236390_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v24, v26;
    struct s_141236390_34 *v14;
    int32_t v15, v16, v27;
    uint8_t v18;
    struct s_1411ec790_0 *v23;
    struct s_141257030_0 *v25;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = *(ptr_u *)a2;
    if (a1 != 1) {
        if (a1 == 3) {
            v2 = *(uint64_u *)(v1->f0xc8_64 + 16);
            if (v2 != 0) {
                if ((uint32_t)((fn_t)v2)(v1) /* likely */ == 0) {
                    return 0;
                }
            }
            sub_14123c4d0(v1->f0x80_64);
            sub_14123cff0(v1->f0x88_64);
            sub_1411f0cf0(v1->f0x98_64);
            sub_1411f0cf0(v1->f0xa0_64);
            sub_1411ec580(v1->f0xa8_64, sub_14123c550);
            sub_1411e1720();
            return 1;
        }
        if (a1 != 4) {
            if (a1 != 5) {
                if (a1 != 15) {
                    return 1;
                }
                v3 = sub_141236ab0(v1, a4->f0xe0_64, a4->f0xe8_64);
                if ((uint32_t)v3 != 0) {
                    return 1;
                }
                return v3;
            }
            if ((uint32_t)sub_141230c30(v1, sub_141258660(), (void *)v1 + 176, 0) == 0) {
                v1->f0x7c_32 = v1->f0x7c_32 | 0x100000;
            }
            v4 = (struct s_141236390_33 *)sub_141200780(v1, 770, &shadow_0, 0);
            v1->f0x88_64 = (uint64_t)v4;
            if (v4 == NULL) {
                if (shadow_0 != -1) {
                    v1->f0x7c_32 = v1->f0x7c_32 | 0x80;
                }
            } else {
                v5 = v1->f0x90_32;
                v6 = v5 | 1;
                v1->f0x90_32 = v6;
                if ((int32_t)v4->f0x8_32 < 1) {
                    v7 = 0;
                    v8 = v6;
                } else {
                    v9 = v5 | 5;
                    v1->f0x90_32 = v9;
                    v7 = 1;
                    v8 = v9;
                }
                if ((int32_t)v4->f0xc_32 >= 1) {
                    v10 = v8 | 8;
                    v1->f0x90_32 = v10;
                    v7 = v7 + 1;
                    v8 = v10;
                }
                if ((int32_t)v4->f0x1c_32 >= 1) {
                    v11 = v8 | 0x10;
                    v1->f0x90_32 = v11;
                    v7 = v7 + 1;
                    v8 = v11;
                }
                if (v7 >= 2) {
                    v12 = v8 | 2;
                    v1->f0x90_32 = v12;
                    v8 = v12;
                }
                if ((int32_t)v4->f0x18_32 >= 1) {
                    v13 = v8 | 0x20;
                    v1->f0x90_32 = v13;
                    v8 = v13;
                }
                if (v4->f0x10_64 != 0) {
                    v1->f0x90_32 = v8 | 0x40;
                    v14 = (struct s_141236390_34 *)v4->f0x10_64;
                    v15 = v14->f0x0_32;
                    if (v15 < 1) {
                        v16 = v15;
                        v17 = v1->f0x94_32;
                    } else {
                        v18 = *(uint8_t *)v14->f0x8_64;
                        v1->f0x94_32 = v18;
                        v14 = (struct s_141236390_34 *)v4->f0x10_64;
                        v16 = v14->f0x0_32;
                        v17 = v18;
                    }
                    if (v16 >= 2) {
                        v17 = v17 | ((uint32_t)*(uint8_t *)(v14->f0x8_64 + 1) << 8);
                    }
                    v1->f0x94_32 = v17 & 0x807f;
                }
                v19 = sub_1402790a0(v1);
                if ((uint32_t)sub_14123cf10(v4->f0x0_64, v19) == 0) {
                    v1->f0x7c_32 = v1->f0x7c_32 | 0x80;
                }
            }
            v20 = sub_141200780(v1, 90, &shadow_0, 0);
            v1->f0x80_64 = v20;
            if (v20 == 0 && shadow_0 != -1) {
                v1->f0x7c_32 = v1->f0x7c_32 | 0x80;
            }
            v21 = sub_141200780(v1, 88, &shadow_0, 0);
            v1->f0x98_64 = v21;
            if (v21 == 0 && shadow_0 != -1) {
                v1->f0x7c_32 = v1->f0x7c_32 | 0x80;
            }
            v22 = sub_141200780(v1, 140, &shadow_0, 0);
            v1->f0xa0_64 = v22;
            if (v22 != 0) {
                if (v1->f0x98_64 == 0) {
                    v1->f0x7c_32 = v1->f0x7c_32 | 0x80;
                }
            } else if (shadow_0 != -1) {
                v1->f0x7c_32 = v1->f0x7c_32 | 0x80;
            }
            v23 = (struct s_1411ec790_0 *)v1->f0x38_64;
            if ((int32_t)sub_1411ec540(v23) >= 1) {
                v24 = 0;
                for (;;) {
                    v25 = (struct s_141257030_0 *)sub_1411ec790(v23, v24);
                    v26 = (uint32_t)sub_1411f2410(sub_1411f30a0(v25));
                    if (v26 == 857) {
                        v1->f0x7c_32 = v1->f0x7c_32 | 0x1000;
                    }
                    if ((uint32_t)sub_141257030(v25) != 0 && v26 != 770 && v26 != 90 && v26 != 140) {
                        v1->f0x7c_32 = v1->f0x7c_32 | 0x200;
                        break;
                    }
                    v27 = v24 + 1;
                    if (v27 < (int32_t)sub_1411ec540(v23)) {
                        v24 = v27;
                    } else {
                        break;
                    }
                }
            }
            if ((uint32_t)sub_1412368f0(v1) == 0) {
                return 0;
            }
            v28 = *(uint64_u *)(v1->f0xc8_64 + 8);
            if (v28 != 0) {
                if ((uint32_t)((fn_t)v28)(v1) /* likely */ == 0) {
                    return 0;
                }
            }
            v1->f0x7c_32 = v1->f0x7c_32 | 0x100;
            return 1;
        }
        v29 = *(uint64_u *)(v1->f0xc8_64 + 16);
        if (v29 != 0) {
            if ((uint32_t)((fn_t)v29)(v1) /* likely */ == 0) {
                return 0;
            }
        }
        sub_14123c4d0(v1->f0x80_64);
        sub_14123cff0(v1->f0x88_64);
        sub_1411f0cf0(v1->f0x98_64);
        sub_1411f0cf0(v1->f0xa0_64);
        sub_1411ec580(v1->f0xa8_64, sub_14123c550);
    }
    v30 = *(uint64_u *)&g_14239dc18;
    v1->f0x88_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x7c_32 = 0;
    v1->f0x90_32 = 0;
    v1->f0xc8_64 = v30;
    v1->f0xd0_64 = 0;
    v1->f0xa8_64 = 0;
    v1->f0x98_64 = 0;
    v1->f0xa0_64 = 0;
    v1->f0x94_32 = 0x807f;
    return 1;
}
