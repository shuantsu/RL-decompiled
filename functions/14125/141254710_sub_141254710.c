/* sub_141254710 @ 0x141254710
 * source (likely, from 1 reporter call): crypto\ec\ec_backend.c:521
 * contains code of (likely; no name: none is this function's alone): ec_key_point_format_fromdata (crypto\ec\ec_backend.c:521)
 * 702 bytes, 45 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141254727 __chkstk
 *   0x141254748 sub_141215d50
 *   0x14125475a sub_141215650
 *   0x14125476e sub_1402790a0
 *   0x14125477f sub_1402790a0
 *   0x141254790 sub_141214430
 *   0x1412547a6 sub_141227670
 *   0x1412547b9 sub_141227090
 *   0x1412547c8 sub_141215d50
 *   0x1412547e2 sub_141215650
 *   0x1412547f6 sub_140ce8e50
 *   0x14125480b sub_141227660
 *   0x14125481a sub_141215d50
 *   0x14125484b sub_141215c00
 *   0x141254877 sub_141227630
 *   0x141254896 sub_14122e040
 *   0x1412548ac sub_1411f1920
 *   0x1412548c4 sub_1411f1a40
 *   0x1412548d3 sub_1411f1b40
 *   0x141254903 sub_141227630
 *   0x141254912 sub_141215d50
 *   0x14125493e sub_141215c00
 *   0x141254978 sub_14122e040
 *   0x1412549a8 sub_141227090
 *   0x1412549b2 sub_141227670
 * structure: 30 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81570 "point-format"
 *   0x141f8d3e8 "crypto\\ec\\ec_backend.c"
 *   0x141f8d418 "ec_key_point_format_fromdata"
 *   0x141f8d438 "group-check"
 *   0x141f8d448 "use-cofactor-flag"
 *   0x141f8d460 "include-public"
 * globals:
 *   0x141f8d350 g_141f8d350 read|addr|indexed 4
 *   0x141f8d358 g_141f8d358 addr
 *   0x141f8d380 g_141f8d380 read|addr|indexed 4
 *   0x141f8d388 g_141f8d388 addr
 * interface:
 *   signature: i32@rax sub_141254710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141214430_0; /* likely: accessed elsewhere (types.h) */

struct s_141254710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254710_32) == 24, "");

struct s_141254710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254710_33) == 24, "");

// 0x141254710 sub_141254710 (702 bytes)
// likely: the result (heuristic)
int32_t sub_141254710(struct s_1402790a0_0 *a1, void *a2)
{
    struct s_141215670_0 *v1;
    uint32_t v2, v6, v7, v9, v15, v18, v20, v21;
    struct s_1402790a0_0 *v3;
    struct s_141214430_0 *v4;
    struct s_141215670_0 *v5;
    struct s_141254710_32 *v8;
    uint64_t v10, v11, v12, v16, v17, v19;
    int32_t v13;
    struct s_141254710_33 *v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141215670_0 *)sub_141215d50(a2, "use-cofactor-flag");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215650(v1, shadow_0) == 0) {
            return 0;
        }
        v2 = *(uint32_u *)shadow_0;
        v3 = (struct s_1402790a0_0 *)sub_1402790a0(a1);
        if (v2 > 1) {
            return 0;
        }
        v4 = (struct s_141214430_0 *)sub_1402790a0(v3);
        if (v4 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_141214430(v4) == 0) {
            if (v2 != 1) {
                if (v2 == 0) {
                    sub_141227090(a1, 4096);
                }
            } else {
                sub_141227670(a1, 4096);
            }
        }
    }
    v5 = (struct s_141215670_0 *)sub_141215d50(a2, "include-public");
    if (v5 != NULL) {
        *(uint32_u *)shadow_0 = 1;
        if ((uint32_t)sub_141215650(v5, shadow_0) == 0) {
            return 0;
        }
        v6 = *(uint32_u *)shadow_0;
        v7 = (uint32_t)sub_140ce8e50(a1);
        sub_141227660(a1, v6 != 0 ? v7 & 0xfffffffd : v7 | 2);
    }
    v8 = (struct s_141254710_32 *)sub_141215d50(a2, "point-format");
    if (v8 != NULL) {
        v9 = v8->f0x8_32;
        *(uint64_u *)shadow_0 = 0;
        if (v9 == 4) {
            v10 = v8->f0x10_64;
            *(uint64_u *)shadow_0 = v10;
            v11 = v10 != 0;
        } else {
            if (v9 != 6) goto L_b24;
            v11 = sub_141215c00(v8, shadow_0);
            v10 = *(uint64_u *)shadow_0;
        }
        if ((uint32_t)v11 != 0) {
            if (v10 == 0) {
                sub_141227630(a1, (uint32_t)(v10 + 4));
                goto L_b29;
            }
            v12 = 0;
            do {
                if ((uint32_t)sub_14122e040() != 0) goto continue_14125489f;
                v13 = *(uint32_u *)(g_141f8d380 + (v12 << 4));
                if (v13 < 0) break;
                sub_141227630(a1, (uint32_t)v13);
                goto L_b29;
            continue_14125489f:
                v12 = v12 + 1;
            } while (v12 < 3);
        }
    L_b24:
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_backend.c", 521, "ec_key_point_format_fromdata");
        sub_1411f1b40(16, 104, 0) /* likely */;
        return 0;
    }
L_b29:
    v14 = (struct s_141254710_33 *)sub_141215d50(a2, "group-check");
    if (v14 == NULL) {
        return 1;
    }
    v15 = v14->f0x8_32;
    *(uint64_u *)shadow_0 = 0;
    if (v15 == 4) {
        v16 = v14->f0x10_64;
        *(uint64_u *)shadow_0 = v16;
        v17 = v16 != 0;
    } else {
        if (v15 != 6) {
            v18 = 0;
            if (v18 == 0) {
                return 0;
            }
            return 1;
        }
        v17 = sub_141215c00(v14, shadow_0);
        v16 = *(uint64_u *)shadow_0;
    }
    if ((uint32_t)v17 == 0) {
        v18 = 0;
    } else {
        if (v16 != 0) {
            v19 = 0;
            for (;;) {
                if ((uint32_t)sub_14122e040() == 0) break;
                v19 = v19 + 1;
                if (v19 >= 3) {
                    v18 = 0;
                    if (v18 == 0) {
                        return 0;
                    }
                    return 1;
                }
            }
            v20 = *(uint32_u *)(g_141f8d350 + (v19 << 4));
            if (v20 == -1) {
                v18 = 0;
                if (v18 == 0) {
                    return 0;
                }
                return 1;
            }
            v21 = v20;
        } else {
            v21 = 0;
        }
        sub_141227090(a1, 0x6000);
        sub_141227670(a1, v21);
        v18 = 1;
    }
    if (v18 == 0) {
        return 0;
    }
    return 1;
}
