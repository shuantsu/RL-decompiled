/* ossl_x509v3_cache_extensions @ 0x141203020
 * name: ossl_x509v3_cache_extensions (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\v3_purp.c:441-635
 * name from strings (likely, unique): "ossl_x509v3_cache_extensions" in crypto\x509\v3_purp.c:441-635
 * 1892 bytes, 116 blocks, 453 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120302b __chkstk
 *   0x14120305c sub_1411eccf0
 *   0x14120307f sub_1411eccb0
 *   0x1412030a8 sub_141258660
 *   0x1412030bd sub_141230d20
 *   0x1412030d0 sub_1411e9000
 *   0x1412030d8 sub_1411e8270
 *   0x141203100 sub_141200840
 *   0x14120312f sub_1411f1920
 *   0x141203147 sub_1411f1a40
 *   0x141203158 sub_1411f1b40
 *   0x14120316a sub_141258990
 *   0x141203178 sub_1412436c0
 *   0x141203186 sub_141258990
 *   0x1412031b2 sub_141200840
 *   0x1412031d3 sub_141200800
 *   0x1412031e7 sub_141200800
 *   0x141203202 sub_1412436c0
 *   0x141203212 sub_141258740
 *   0x141203240 sub_141200840
 *   0x14120328e sub_1411f0cf0
 *   0x14120329c sub_1411f1920
 *   0x1412032b4 sub_1411f1a40
 *   0x1412032c5 sub_1411f1b40
 *   0x1412032f1 sub_141200840
 *   0x141203310 sub_1411ec540
 *   0x141203335 sub_1411ec790
 *   0x14120333d sub_1411f2410
 *   0x1412033cc sub_1411ec540
 *   0x1412033e6 sub_1411ec580
 *   0x14120340b sub_141200840
 *   0x141203436 sub_1411f0cf0
 *   0x14120345b sub_141200840
 *   0x14120348a sub_141200840
 *   0x1412034ae sub_1405eced0
 *   0x1412034b9 class_14200cf98::vf1
 *   0x1412034c4 sub_1411ffb00
 *   0x1412034de sub_141202b70
 *   0x1412034ea sub_141200540
 *   0x1412034f5 sub_141202e30
 *   0x141203516 sub_141200840
 *   0x141203546 sub_141200840
 *   0x14120356a sub_141203820
 *   0x141203594 sub_141200840
 *   0x1412035c4 sub_141200840
 *   0x1412035ec sub_141200820
 *   0x141203608 sub_1412007e0
 *   0x141203613 sub_1411f30a0
 *   0x14120361b sub_1411f2410
 *   0x141203636 sub_141257030
 *   0x141203646 sub_1411f30a0
 *   0x14120364e sub_1411f2410
 *   0x141203674 sub_1411f1f70
 *   0x1412036c6 sub_141200820
 *   0x1412036e5 sub_1411e82e0
 *   0x1412036fe sub_1411e8dd0
 *   0x141203718 sub_1411eccb0
 *   0x141203728 sub_1411f1920
 *   0x141203740 sub_1411f1a40
 *   0x141203751 sub_1411f1b40
 *   0x141203767 sub_1411eccb0
 * structure: 56 ifs, 1 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81e60 "crypto\\x509\\v3_purp.c"
 *   0x141f81e88 "ossl_x509v3_cache_extensions"
 * globals:
 *   0x141f81e20 g_141f81e20 arg
 * interface:
 *   signature: i32@rax ossl_x509v3_cache_extensions(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_141203020_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64; /* struct s_141202b70_1 * */
            uint8_t _pad_0xf8[16];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint8_t _pad_0x128[32];
            uint64_t f0x148_64; /* struct s_1411eccb0_0 * */
            uint32_t f0x150_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203020_0) == 340, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141203020_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141203020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203020_32) == 16, "");

struct s_141203020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203020_33) == 8, "");

struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

struct s_141203020_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203020_34) == 16, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141203020_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203020_35) == 16, "");

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_141202b70_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fb330_0; /* likely: accessed elsewhere (types.h) */

struct s_141257030_0; /* likely: accessed elsewhere (types.h) */

// 0x141203020 ossl_x509v3_cache_extensions (1892 bytes)
// likely: the result (heuristic)
int32_t ossl_x509v3_cache_extensions(struct s_141203020_0 *a1)
{
    uint64_t v1, v10, v15, v19, v20, v23, v24, v25, v26, v27, v28, v34;
    struct s_141203020_32 *v2;
    struct s_141203020_33 *v3;
    void *v4;
    struct s_141243910_1 *v5;
    uint32_t v6, v8, v12, v14, v18, v30, v32, v33, v36;
    struct s_141203020_34 *v7;
    struct s_1411ec580_0 *v9;
    int32_t v11, v13, v16, v29, v35;
    struct s_141203020_35 *v17;
    struct s_1411ffb00_1 *v21;
    struct s_141202b70_1 *v22;
    struct s_141257030_0 *v31;
    struct s_1411eccb0_0 *v37;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a1->f0x150_32 != 0) {
        return ~(a1->f0xd8_32 >> 7) & 1;
    }
    v1 = sub_1411eccf0(a1->f0x148_64);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if ((a1->f0xd8_32 & 0x100) != 0) {
        sub_1411eccb0(a1->f0x148_64);
        return ~(a1->f0xd8_32 >> 7) & 1;
    }
    if ((uint32_t)sub_141230d20(a1, sub_141258660(), (void *)a1 + 296, 0) == 0) {
        a1->f0xd8_32 = a1->f0xd8_32 | 0x100000;
    }
    sub_1411e9000();
    if ((uint32_t)sub_1411e8270(a1) == 0) {
        a1->f0xd8_32 = a1->f0xd8_32 | 0x40;
    }
    a1->f0xd0_32 = 0xffffffff;
    v2 = (struct s_141203020_32 *)sub_141200840(a1, 87, &shadow_0, 0);
    if (v2 == NULL) {
        if (shadow_0 != -1) {
            a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
        }
    } else {
        if (v2->f0x0_32 != 0) {
            a1->f0xd8_32 = a1->f0xd8_32 | 0x10;
        }
        v3 = (struct s_141203020_33 *)v2->f0x8_64;
        if (v3 != NULL) {
            if (v3->f0x4_32 == 258) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_purp.c", 441, "ossl_x509v3_cache_extensions");
                sub_1411f1b40(11, 168, 0) /* likely */;
                a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
                sub_141258990(v2);
                a1->f0xd8_32 = a1->f0xd8_32 | 1;
                goto L_b20;
            }
            a1->f0xd0_32 = (uint32_t)sub_1412436c0(v3);
        }
        sub_141258990(v2);
        a1->f0xd8_32 = a1->f0xd8_32 | 1;
    }
L_b20:
    v4 = (void *)sub_141200840(a1, 663, &shadow_0, 0);
    if (v4 == NULL) {
        if (shadow_0 != -1) {
            a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
        }
    } else {
        if ((a1->f0xd8_8 & 0x10) != 0) {
            a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
        } else if ((int32_t)sub_141200800(a1, 85, 0xffffffff) > -1) {
            a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
        } else if ((int32_t)sub_141200800(a1, 86, 0xffffffff) >= 0) {
            a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
        }
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            v6 = (uint32_t)sub_1412436c0(v5);
        }
        a1->f0xd4_32 = v6;
        sub_141258740(v4);
        a1->f0xd8_32 = a1->f0xd8_32 | 0x400;
    }
    v7 = (struct s_141203020_34 *)sub_141200840(a1, 83, &shadow_0, 0);
    if (v7 == NULL) {
        if (shadow_0 != -1) {
            a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
        }
    } else {
        a1->f0xdc_32 = 0;
        if ((int32_t)v7->f0x0_32 >= 1) {
            v8 = *(uint8_t *)v7->f0x8_64;
            a1->f0xdc_32 = v8;
            if ((int32_t)v7->f0x0_32 >= 2) {
                a1->f0xdc_32 = ((uint32_t)*(uint8_t *)(v7->f0x8_64 + 1) << 8) | v8;
            }
        }
        a1->f0xd8_32 = a1->f0xd8_32 | 2;
        sub_1411f0cf0(v7);
        if (a1->f0xdc_32 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_purp.c", 482, "ossl_x509v3_cache_extensions");
            sub_1411f1b40(11, 169, 0) /* likely */;
            a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
        }
    }
    a1->f0xe0_32 = 0;
    v9 = (struct s_1411ec580_0 *)sub_141200840(a1, 126, &shadow_0, 0);
    if (v9 == NULL) {
        if (shadow_0 != -1) {
            a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
        }
    } else {
        a1->f0xd8_32 = a1->f0xd8_32 | 4;
        shadow_0 = 0;
        v10 = sub_1411ec540(v9);
        v11 = shadow_0;
        if (v11 < (int32_t)v10) {
            v12 = v11;
            do {
                v13 = (uint32_t)sub_1411f2410(sub_1411ec790(v9, v12));
                if (v13 > 180) {
                    if (v13 == 297) {
                        a1->f0xe0_32 = a1->f0xe0_32 | 0x80;
                    } else if (v13 == 910) {
                        a1->f0xe0_32 = a1->f0xe0_32 | 0x100;
                    }
                } else if (v13 == 180) {
                    a1->f0xe0_32 = a1->f0xe0_32 | 0x20;
                } else {
                    v14 = v13 - 129;
                    if (v14 > 10) goto continue_1412033c6;
                    switch ((int64_t)(int32_t)v14) {
                    case 0:
                        a1->f0xe0_32 = a1->f0xe0_32 | 1;
                        break;
                    case 1:
                        a1->f0xe0_32 = a1->f0xe0_32 | 2;
                        break;
                    case 2:
                        a1->f0xe0_32 = a1->f0xe0_32 | 8;
                        break;
                    case 3:
                        a1->f0xe0_32 = a1->f0xe0_32 | 4;
                        break;
                    case 4:
                        a1->f0xe0_32 = a1->f0xe0_32 | 0x40;
                        break;
                    case 5: case 6: case 7: case 9:
                        break;
                    case 8: case 10:
                        a1->f0xe0_32 = a1->f0xe0_32 | 0x10;
                        break;
                    default:
                        __unreachable();
                    }
                }
            continue_1412033c6:
                shadow_0 = shadow_0 + 1;
                v15 = sub_1411ec540(v9);
                v16 = shadow_0;
                v12 = v16;
            } while ((int32_t)v12 < (int32_t)v15);
        }
        sub_1411ec580(v9, sub_141236b60);
    }
    v17 = (struct s_141203020_35 *)sub_141200840(a1, 71, &shadow_0, 0);
    if (v17 == NULL) {
        if (shadow_0 != -1) {
            a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
        }
    } else {
        if ((int32_t)v17->f0x0_32 < 1) {
            v18 = 0;
        } else {
            v18 = *(uint8_t *)v17->f0x8_64;
        }
        a1->f0xe4_32 = v18;
        a1->f0xd8_32 = a1->f0xd8_32 | 8;
        sub_1411f0cf0(v17);
    }
    v19 = sub_141200840(a1, 82, &shadow_0, 0);
    a1->f0xe8_64 = v19;
    if (v19 == 0 && shadow_0 != -1) {
        a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
    }
    v20 = sub_141200840(a1, 90, &shadow_0, 0);
    a1->f0xf0_64 = v20;
    if (v20 == 0 && shadow_0 != -1) {
        a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
    }
    v21 = (struct s_1411ffb00_1 *)sub_1405eced0(a1);
    if ((uint32_t)sub_1411ffb00(class_14200cf98__vf1((struct class_14200cf98 *)a1), v21) == 0) {
        v22 = (struct s_141202b70_1 *)a1->f0xf0_64;
        a1->f0xd8_32 = a1->f0xd8_32 | 0x20;
        if ((uint32_t)sub_141202b70(a1, v22) == 0) {
            if ((uint32_t)sub_141202e30(sub_141200540(a1), a1) == 0) {
                a1->f0xd8_32 = a1->f0xd8_32 | 0x2000;
            }
        }
    }
    v23 = sub_141200840(a1, 85, &shadow_0, 0);
    a1->f0x108_64 = v23;
    if (v23 == 0 && shadow_0 != -1) {
        a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
    }
    v24 = sub_141200840(a1, 666, &shadow_0, 0);
    a1->f0x110_64 = v24;
    if (v24 == 0 && shadow_0 != -1) {
        a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
    }
    v25 = sub_141203820(a1);
    if ((uint32_t)v25 != 0) {
        if ((v25 >> 31) & 1) goto L_b114;
    } else {
        a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
    }
    v26 = sub_141200840(a1, 290, &shadow_0, 0);
    a1->f0x118_64 = v26;
    if (v26 == 0 && shadow_0 != -1) {
        a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
    }
    v27 = sub_141200840(a1, 291, &shadow_0, 0);
    a1->f0x120_64 = v27;
    if (v27 == 0 && shadow_0 != -1) {
        a1->f0xd8_32 = a1->f0xd8_32 | 0x80;
    }
    shadow_0 = 0;
    v28 = sub_141200820(a1);
    v29 = shadow_0;
    if (v29 < (int32_t)v28) {
        v30 = v29;
        do {
            v31 = (struct s_141257030_0 *)sub_1412007e0(a1, v30);
            v32 = (uint32_t)sub_1411f2410(sub_1411f30a0(v31));
            if (v32 == 857) {
                a1->f0xd8_32 = a1->f0xd8_32 | 0x1000;
            }
            if ((uint32_t)sub_141257030(v31) == 0) goto continue_b107;
            v33 = (uint32_t)sub_1411f2410(sub_1411f30a0(v31));
            shadow_1 = v33;
            if (v33 != 0) {
                if (sub_1411f1f70(&shadow_1, &g_141f81e20, 15, 4, sub_1410ee690) != 0) {
                    if (v32 == 82) {
                        a1->f0xd8_32 = a1->f0xd8_32 | 0x40000;
                        goto continue_b107;
                    }
                    if (v32 == 85) {
                        a1->f0xd8_32 = a1->f0xd8_32 | 0x80000;
                        goto continue_b107;
                    }
                    if (v32 == 87) {
                        a1->f0xd8_32 = a1->f0xd8_32 | 0x10000;
                        goto continue_b107;
                    }
                    if (v32 != 90) goto continue_b107;
                    a1->f0xd8_32 = a1->f0xd8_32 | 0x20000;
                    goto continue_b107;
                }
            }
            a1->f0xd8_32 = a1->f0xd8_32 | 0x200;
            goto L_b110;
        continue_b107:
            shadow_0 = shadow_0 + 1;
            v34 = sub_141200820(a1);
            v35 = shadow_0;
            v30 = v35;
        } while ((int32_t)v30 < (int32_t)v34);
    }
L_b110:
    sub_1411e82e0(a1);
    a1->f0xd8_32 = a1->f0xd8_32 | 0x100;
    a1->f0x150_32 = 1;
    sub_1411e8dd0();
    v36 = a1->f0xd8_32;
    if ((v36 & 0x100080) == 0) {
        sub_1411eccb0(a1->f0x148_64);
        return 1;
    }
    if ((int8_t)v36 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_purp.c", 635, "ossl_x509v3_cache_extensions");
        sub_1411f1b40(11, 158, 0) /* likely */;
    }
L_b114:
    v37 = (struct s_1411eccb0_0 *)a1->f0x148_64;
    a1->f0xd8_32 = a1->f0xd8_32 | 0x100;
    sub_1411eccb0(v37);
    return 0;
}
