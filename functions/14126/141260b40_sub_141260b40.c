/* sub_141260b40 @ 0x141260b40
 * 919 bytes, 44 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141260b5c __chkstk
 *   0x141260b80 sub_141214820
 *   0x141260b8e sub_1411ec540
 *   0x141260ba1 sub_1411e2be0
 *   0x141260bd9 sub_1412082d0
 *   0x141260c0b sub_1412082d0
 *   0x141260c35 sub_1412082d0
 *   0x141260c5f sub_1412a7570
 *   0x141260c7e sub_1412a7570
 *   0x141260cae sub_1412a7570
 *   0x141260cd1 sub_1412a7570
 *   0x141260cf4 sub_1412a7570
 *   0x141260d17 sub_1412a7570
 *   0x141260d3a sub_1412a7570
 *   0x141260d5d sub_1412a7570
 *   0x141260d76 sub_1411ec540
 *   0x141260d9d sub_1411ec790
 *   0x141260dbc sub_1411e2be0
 *   0x141260de6 sub_1412082d0
 *   0x141260e06 sub_1412082d0
 *   0x141260e26 sub_1412082d0
 *   0x141260e4b sub_1412a7570
 *   0x141260e6b sub_1411ec540
 *   0x141260ea4 sub_141261290
 * structure: 29 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55da0 "RSA"
 *   0x141f5a238 "RSA-PSS"
 *   0x141f8f720 "Public-Key: (%d bit)\n"
 *   0x141f90b10 "%s "
 *   0x141f90b18 "Private-Key: (%d bit, %d primes)\n"
 *   0x141f90b40 "modulus:"
 *   0x141f90b50 "publicExponent:"
 *   0x141f90b60 "Modulus:"
 *   0x141f90b70 "Exponent:"
 *   0x141f90b80 "privateExponent:"
 *   0x141f90b98 "prime1:"
 *   0x141f90ba0 "prime2:"
 *   0x141f90ba8 "exponent1:"
 *   0x141f90bb8 "exponent2:"
 *   0x141f90bc8 "coefficient:"
 *   0x141f90bd8 "prime%d:"
 *   (2 more)
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax sub_141260b40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_141260b40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141260b40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141260b40_1) == 40, "");

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_141260b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x30_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x38_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x40_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x48_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x50_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x58_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x60_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64; /* struct s_141261290_2 * */
    uint64_t f0x88_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141260b40_32) == 144, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141260b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x8_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141260b40_33) == 24, "");

struct s_141261290_2; /* likely: accessed elsewhere (types.h) */

// 0x141260b40 sub_141260b40 (919 bytes)
// likely: the result (heuristic)
int32_t sub_141260b40(struct s_1411e2be0_0 *a1, struct s_141260b40_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_141260b40_32 *v1;
    struct s_1404e7ad0_0 *v2;
    uint32_t v3, v11, v12;
    uint64_t v4, v5, v8, v9, v10;
    int64_t v6;
    bool v7;
    struct s_141260b40_33 *v13;
    int32_t v14, v16, v17;
    struct s_1404e7ad0_0 *v15;

    __chkstk();
    v1 = (struct s_141260b40_32 *)a2->f0x20_64;
    v2 = (struct s_1404e7ad0_0 *)v1->f0x28_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_141214820(v2, /*out rax*/ &v4);
        v3 = v4;
    }
    v5 = sub_1411ec540(v1->f0x88_64);
    v6 = a3;
    if ((uint32_t)sub_1411e2be0(a1, v6, 128) == 0) {
        return 0;
    }
    if ((int32_t)sub_1412082d0(a1, "%s ", *(uint32_u *)a2->f0x8_64 == 912 ? (uint64_t)"RSA-PSS" : (uint64_t)"RSA") /* likely */ < 1) {
        return 0;
    }
    v7 = a4 == 0;
    if (v7 || v1->f0x38_64 == 0) {
        if ((int32_t)sub_1412082d0(a1, "Public-Key: (%d bit)\n", v3) /* likely */ < 1) {
            return 0;
        }
        v8 = (uint64_t)"Modulus:";
        v9 = (uint64_t)"Exponent:";
    } else {
        if ((int32_t)v5 < 1) {
            v10 = 2;
        } else {
            v10 = (uint32_t)v5 + 2;
        }
        if ((int32_t)sub_1412082d0(a1, "Private-Key: (%d bit, %d primes)\n", v3, v10) /* likely */ < 1) {
            return 0;
        }
        v8 = (uint64_t)"modulus:";
        v9 = (uint64_t)"publicExponent:";
    }
    if ((uint32_t)sub_1412a7570(a1, v8, v1->f0x28_64, 0, a3) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412a7570(a1, v9, v1->f0x30_64, 0, a3) == 0) {
        return 0;
    }
    if (!v7) {
        if ((uint32_t)sub_1412a7570(a1, "privateExponent:", v1->f0x38_64, 0, a3) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412a7570(a1, "prime1:", v1->f0x40_64, 0, a3) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412a7570(a1, "prime2:", v1->f0x48_64, 0, a3) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412a7570(a1, "exponent1:", v1->f0x50_64, 0, a3) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412a7570(a1, "exponent2:", v1->f0x58_64, 0, a3) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412a7570(a1, "coefficient:", v1->f0x60_64, 0, a3) == 0) {
            return 0;
        }
        if ((int32_t)sub_1411ec540(v1->f0x88_64) >= 1) {
            v11 = 0;
            v12 = 3;
            for (;;) {
                v13 = (struct s_141260b40_33 *)sub_1411ec790(v1->f0x88_64, v11);
                v14 = 0;
                v15 = NULL;
                do {
                    if ((uint32_t)sub_1411e2be0(a1, v6, 128) == 0) {
                        return 0;
                    }
                    if (v14 == 0) {
                        if ((int32_t)sub_1412082d0(a1, "prime%d:", v12) /* likely */ < 1) {
                            return 0;
                        }
                        v15 = (struct s_1404e7ad0_0 *)v13->f0x0_64;
                    } else if (v14 == 1) {
                        if ((int32_t)sub_1412082d0(a1, "exponent%d:", v12) /* likely */ < 1) {
                            return 0;
                        }
                        v15 = (struct s_1404e7ad0_0 *)v13->f0x8_64;
                    } else if (v14 == 2) {
                        if ((int32_t)sub_1412082d0(a1, "coefficient%d:", v12) /* likely */ < 1) {
                            return 0;
                        }
                        v15 = (struct s_1404e7ad0_0 *)v13->f0x10_64;
                    }
                    if ((uint32_t)sub_1412a7570(a1, &g_141d8c2b8, v15, 0, a3) != 0) goto continue_141260e54;
                    return 0;
                continue_141260e54:
                    v16 = v14 + 1;
                    v14 = v16;
                } while (v14 < 3);
                v17 = v11 + 1;
                if (v17 < (int32_t)sub_1411ec540(v1->f0x88_64)) {
                    v11 = v17;
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
        }
    }
    if (*(uint32_u *)a2->f0x8_64 == 912) {
        if ((uint32_t)sub_141261290(a1, 1, v1->f0x80_64, v6) == 0) {
            return 0;
        }
    }
    return 1;
}
