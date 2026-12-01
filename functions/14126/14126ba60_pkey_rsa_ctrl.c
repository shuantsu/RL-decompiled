/* pkey_rsa_ctrl @ 0x14126ba60
 * name: pkey_rsa_ctrl (string, likely)
 * source (likely, from 12 reporter calls): crypto\rsa\rsa_pmeth.c:456-607
 * name from strings (likely, unique): "pkey_rsa_ctrl" in crypto\rsa\rsa_pmeth.c:456-607
 * 1282 bytes, 83 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126ba75 __chkstk
 *   0x14126bac6 check_padding_md
 *   0x14126badd sub_14119d490
 *   0x14126bae7 sub_14119d490
 *   0x14126baf4 sub_1411f1920
 *   0x14126bb0c sub_1411f1a40
 *   0x14126bb1d sub_1411f1b40
 *   0x14126bb58 sub_1411f1920
 *   0x14126bb70 sub_1411f1a40
 *   0x14126bb8d check_padding_md
 *   0x14126bbc6 sub_141258660
 *   0x14126bbdc sub_1411f1920
 *   0x14126bbf4 sub_1411f1a40
 *   0x14126bc33 sub_1411f1920
 *   0x14126bc4b sub_1411f1a40
 *   0x14126bc5c sub_1411f1b40
 *   0x14126bca8 sub_1411f1920
 *   0x14126bcc4 sub_1411f3b90
 *   0x14126bce1 sub_1411f1920
 *   0x14126bcf9 sub_1411f1a40
 *   0x14126bd0a sub_1411f1b40
 *   0x14126bd1e sub_1411f1920
 *   0x14126bd36 sub_1411f1a40
 *   0x14126bd59 sub_141214410
 *   0x14126bd65 sub_141214430
 *   0x14126bd72 sub_141214310
 *   0x14126bd85 sub_1411f1920
 *   0x14126bd9d sub_1411f1a40
 *   0x14126bdc1 sub_1411f1920
 *   0x14126bdd9 sub_1411f1a40
 *   0x14126bdee sub_1411f1920
 *   0x14126be06 sub_1411f1a40
 *   0x14126be38 sub_1411f1920
 *   0x14126be50 sub_1411f1a40
 *   0x14126be8a sub_14119d490
 *   0x14126be95 sub_14119d490
 *   0x14126be9e sub_1411f1920
 *   0x14126beb6 sub_1411f1a40
 *   0x14126bec7 sub_1411f1b40
 *   0x14126bee7 sub_1411f1920
 *   0x14126bf07 sub_1411e1720
 *   0x14126bf44 sub_1411f1920
 * structure: 38 ifs, 2 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952e0 "crypto\\rsa\\rsa_pmeth.c"
 *   0x141f95358 "pkey_rsa_ctrl"
 * interface:
 *   signature: i32@rax pkey_rsa_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126ba60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[119];
            uint64_t f0x78_64; /* pointer */
            uint8_t _pad_0x80[24];
            uint64_t f0x98_64; /* struct s_14126ba60_32 * */
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ba60_0) == 160, "");

struct s_14126ba60_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ba60_3) == 8, "");

struct s_14126ba60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_14126ba60_3 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[8];
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* struct s_14126ba60_3 * */
            uint64_t f0x28_64; /* struct s_14126ba60_3 * */
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64; /* struct s_14126ba60_3 * */
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ba60_32) == 80, "");

// 0x14126ba60 pkey_rsa_ctrl (1282 bytes)
// likely: the result (heuristic)
int32_t pkey_rsa_ctrl(struct s_14126ba60_0 *a1, uint64_t a2, int32_t a3, struct s_14126ba60_3 *a4)
{
    struct s_14126ba60_32 *v1;
    bool v2;
    uint64_t v3, v5, v8, v9, v11, v12, v13;
    uint32_t v4, v6;
    int32_t v7;
    void *v10;

    __chkstk();
    v1 = (struct s_14126ba60_32 *)a1->f0x98_64;
    if ((int32_t)a2 <= 4097) {
        if ((uint32_t)a2 == 4097) {
            if ((uint32_t)(a3 - 1) <= 5) {
                if ((uint32_t)check_padding_md(v1->f0x20_64, (uint32_t)a3) == 0) {
                    return 0;
                }
                if (a3 != 6) {
                    if (*(uint32_u *)a1->f0x78_64 == 912) goto L_b23;
                    if (a3 != 4) {
                        v1->f0x1c_32 = a3;
                        return 1;
                    }
                    v2 = (a1->f0x0_32 & 0x600) == 0;
                } else {
                    v2 = (a1->f0x0_8 & 0x30) == 0;
                }
                if (!v2) {
                    if (v1->f0x20_64 != 0) {
                        v1->f0x1c_32 = a3;
                        return 1;
                    }
                    v1->f0x20_64 = sub_141258660();
                    v1->f0x1c_32 = a3;
                    return 1;
                }
            }
        L_b23:
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 456, "pkey_rsa_ctrl");
            v3 = 144;
            sub_1411f1b40(4, v3, 0) /* likely */;
            return 0xfffffffe;
        }
        v4 = (uint32_t)a2 - 1;
        if (v4 > 12) {
            return 0xfffffffe;
        }
        switch ((int64_t)(int32_t)v4) {
        case 0:
            if ((uint32_t)check_padding_md(a4, v1->f0x1c_32) == 0) {
                return 0;
            }
            if (v1->f0x34_32 == -1) {
                v1->f0x20_64 = (uint64_t)a4;
                return 1;
            }
            v5 = sub_14119d490(v1->f0x20_64);
            if ((uint32_t)v5 == (uint32_t)sub_14119d490(a4)) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 534, "pkey_rsa_ctrl");
            sub_1411f1b40(4, 145, 0) /* likely */;
            return 0;
        case 2: case 3: case 8: case 9:
            if (*(uint32_u *)a1->f0x78_64 != 912) {
                return 1;
            }
        case 1:
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 607, "pkey_rsa_ctrl");
            v3 = 148;
            sub_1411f1b40(4, v3, 0) /* likely */;
            return 0xfffffffe;
        case 4: case 6: case 10:
            return 1;
        case 5: case 7: case 11:
            return 0xfffffffe;
        case 12:
            a4->f0x0_64 = v1->f0x20_64;
            return 1;
        default:
            __unreachable();
        }
    }
    v6 = a2 - 4098;
    if (v6 > 11) {
        return 0xfffffffe;
    }
    switch ((int64_t)(int32_t)v6) {
    case 0: case 5:
        if (v1->f0x1c_32 == 6) {
            if ((uint32_t)a2 == 4103) {
                a4->f0x0_32 = v1->f0x30_32;
                return 1;
            }
            if (a3 < -3) {
                return 0xfffffffe;
            }
            v7 = v1->f0x34_32;
            if (v7 == -1) {
                v1->f0x30_32 = a3;
                return 1;
            }
            if (a3 != -2 || a1->f0x0_32 != 32) {
                if (a3 != -1) {
                    if (a3 < 0 || a3 >= v7) {
                        v1->f0x30_32 = a3;
                        return 1;
                    }
                } else {
                    v8 = sub_1411f3b90(v1->f0x20_64);
                    if ((int32_t)v1->f0x34_32 <= (int32_t)v8) {
                        v1->f0x30_32 = a3;
                        return 1;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 483, "pkey_rsa_ctrl");
                sub_1411f1b40(4, 164, 0) /* likely */;
                return 0;
            }
            sub_1411f1920();
            v9 = 477;
            v10 = (void *)"pkey_rsa_ctrl";
        } else {
            sub_1411f1920();
            v9 = 466;
            v10 = (void *)"pkey_rsa_ctrl";
        }
        sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", v9, v10);
        v3 = 146;
        sub_1411f1b40(4, v3, 0) /* likely */;
        return 0xfffffffe;
    case 1:
        if (a3 > 511) {
            v1->f0x0_32 = a3;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 493, "pkey_rsa_ctrl");
        v3 = 120;
        sub_1411f1b40(4, v3, 0) /* likely */;
        return 0xfffffffe;
    case 2:
        if (a4 != NULL) {
            if ((uint32_t)sub_141214410(a4) != 0) {
                if ((uint32_t)sub_141214430(a4) == 0) {
                    sub_141214310(v1->f0x8_64);
                    v1->f0x8_64 = (uint64_t)a4;
                    return 1;
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 501, "pkey_rsa_ctrl");
        v3 = 101;
        sub_1411f1b40(4, v3, 0) /* likely */;
        return 0xfffffffe;
    case 3: case 6:
        if (((v1->f0x1c_32 - 4) & 0xfffffffd) != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 548, "pkey_rsa_ctrl");
            v3 = 156;
            sub_1411f1b40(4, v3, 0) /* likely */;
            return 0xfffffffe;
        }
        if ((uint32_t)a2 == 4104) {
            v11 = v1->f0x28_64;
            if (v11 != 0) {
                a4->f0x0_64 = v11;
                return 1;
            }
            v11 = v1->f0x20_64;
            a4->f0x0_64 = v11;
            return 1;
        }
        if (v1->f0x34_32 == -1) {
            v1->f0x28_64 = (uint64_t)a4;
            return 1;
        }
        v12 = sub_14119d490(a4);
        if ((uint32_t)sub_14119d490(v1->f0x28_64) == (uint32_t)v12) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 560, "pkey_rsa_ctrl");
        sub_1411f1b40(4, 152, 0) /* likely */;
        return 0;
    case 4:
        a4->f0x0_32 = v1->f0x1c_32;
        return 1;
    case 7: case 9:
        if (v1->f0x1c_32 == 4) {
            if ((uint32_t)a2 == 4107) {
                v11 = v1->f0x20_64;
                a4->f0x0_64 = v11;
                return 1;
            }
            v1->f0x20_64 = (uint64_t)a4;
            return 1;
        }
        sub_1411f1920();
        v13 = 519;
        break;
    case 8:
        if (v1->f0x1c_32 == 4) {
            sub_1411e1720();
            if (a4 == NULL || a3 < 1) {
                v1->f0x40_64 = 0;
                v1->f0x48_64 = 0;
                return 1;
            }
            v1->f0x40_64 = (uint64_t)a4;
            v1->f0x48_64 = a3;
            return 1;
        }
        sub_1411f1920();
        v13 = 569;
        break;
    case 10:
        if (v1->f0x1c_32 == 4) {
            a4->f0x0_64 = v1->f0x40_64;
            return v1->f0x48_32;
        }
        sub_1411f1920();
        v13 = 584;
        break;
    case 11:
        if ((uint32_t)(a3 - 2) > 3) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 510, "pkey_rsa_ctrl");
            v3 = 165;
            sub_1411f1b40(4, v3, 0) /* likely */;
            return 0xfffffffe;
        }
        v1->f0x10_32 = a3;
        return 1;
    default:
        __unreachable();
    }
    sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", v13, "pkey_rsa_ctrl");
    v3 = 141;
    sub_1411f1b40(4, v3, 0) /* likely */;
    return 0xfffffffe;
}
