/* PKCS5_v2_scrypt_keyivgen_ex @ 0x1412a1420
 * name: PKCS5_v2_scrypt_keyivgen_ex (string, likely)
 * source (likely, from 5 reporter calls): crypto\asn1\p5_scrypt.c:224-260
 * name from strings (likely, unique): "PKCS5_v2_scrypt_keyivgen_ex" in crypto\asn1\p5_scrypt.c:224-260
 * 734 bytes, 21 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a1432 __chkstk
 *   0x1412a146c sub_1411f30a0
 *   0x1412a1476 sub_1411f1920
 *   0x1412a148e sub_1411f1a40
 *   0x1412a149e sub_1411f1b40
 *   0x1412a14b2 sub_14121ef60
 *   0x1412a14bf sub_1411f1920
 *   0x1412a14d7 sub_1411f1a40
 *   0x1412a14e5 sub_1411f1b40
 *   0x1412a14f2 sub_1411f31e0
 *   0x1412a14fb sub_1411f1920
 *   0x1412a1513 sub_1411f1a40
 *   0x1412a1523 sub_1411f1b40
 *   0x1412a153e asn1_string_get_uint64
 *   0x1412a154e sub_1411f1920
 *   0x1412a1566 sub_1411f1a40
 *   0x1412a157e asn1_string_get_uint64
 *   0x1412a1594 asn1_string_get_uint64
 *   0x1412a15aa asn1_string_get_uint64
 *   0x1412a15f8 sub_1412f1870
 *   0x1412a1654 sub_1412f1870
 *   0x1412a167d sub_1411f59d0
 *   0x1412a1686 sub_1411f1920
 *   0x1412a169e sub_1411f1a40
 *   0x1412a16af sub_1411f1b40
 *   0x1412a16c4 sub_14000b700
 *   0x1412a16d3 sub_14121f720
 *   0x1412a16e5 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fb9800 "crypto\\asn1\\p5_scrypt.c"
 *   0x141fb9818 "PKCS5_v2_scrypt_keyivgen_ex"
 * globals:
 *   0x141fb9770 g_141fb9770 arg
 * interface:
 *   signature: i32@rax PKCS5_v2_scrypt_keyivgen_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14121ef60_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f31e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a1420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412a1420_33 * */
    uint64_t f0x8_64; /* struct s_141243740_1 * */
    uint64_t f0x10_64; /* struct s_141243740_1 * */
    uint64_t f0x18_64; /* struct s_141243740_1 * */
    uint64_t f0x20_64; /* struct s_141243740_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1420_32) == 40, "");

struct s_141243740_1; /* likely: accessed elsewhere (types.h) */

struct s_1412a1420_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1420_33) == 16, "");

// 0x1412a1420 PKCS5_v2_scrypt_keyivgen_ex (734 bytes)
// likely: the result (heuristic)
int32_t PKCS5_v2_scrypt_keyivgen_ex(struct s_1411f31e0_0 *a1, uint64_t a2, int32_t a3, struct s_14121ef60_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v6, v9;
    struct s_1412a1420_32 *v3;
    int32_t v4;
    struct s_141243740_1 *v5;
    uint32_t v7;
    struct s_1412a1420_33 *v8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    __chkstk();
    v1 = a8;
    v2 = a9;
    if (sub_1411f30a0(a1) != 0) {
        v3 = (struct s_1412a1420_32 *)sub_14121ef60(&g_141fb9770, a4);
        if (v3 != NULL) {
            v4 = (uint32_t)sub_1411f31e0(a1);
            if (v4 > -1) {
                v5 = (struct s_141243740_1 *)v3->f0x20_64;
                if (v5 != NULL) {
                    if ((uint32_t)asn1_string_get_uint64(&local_a0, v5) == 0 || local_a0 != (uint64_t)v4) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\asn1\\p5_scrypt.c", 250, "PKCS5_v2_scrypt_keyivgen_ex");
                        v6 = 123;
                        sub_1411f1b40(6, v6, 0) /* likely */;
                        v7 = 0;
                        goto L_b18;
                    }
                }
                if ((uint32_t)asn1_string_get_uint64(&local_a8, v3->f0x8_64) != 0) {
                    if ((uint32_t)asn1_string_get_uint64(&local_b0, v3->f0x10_64) != 0) {
                        if ((uint32_t)asn1_string_get_uint64(&local_b8, v3->f0x18_64) != 0) {
                            if ((uint32_t)sub_1412f1870(0, 0, 0, 0, local_a8, local_b0, local_b8, 0, 0, 0, v1, v2) != 0) {
                                v8 = (struct s_1412a1420_33 *)v3->f0x0_64;
                                if ((uint32_t)sub_1412f1870(a2, (int64_t)a3, v8->f0x8_64, (int64_t)(int32_t)v8->f0x0_32, local_a8, local_b0, local_b8, 0, local_98, (int64_t)v4, v1, v2) == 0) {
                                    v7 = 0;
                                    goto L_b18;
                                }
                                v7 = (uint32_t)sub_1411f59d0(a1, 0, 0, local_98, 0, a7);
                                goto L_b18;
                            }
                        }
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\p5_scrypt.c", 260, "PKCS5_v2_scrypt_keyivgen_ex");
                v9 = 171;
                sub_1411f1b40(6, v9, 0) /* likely */;
                v7 = 0;
            L_b18:
                if (v4 != 0) {
                    sub_14000b700(local_98, (int64_t)v4);
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\p5_scrypt.c", 239, "PKCS5_v2_scrypt_keyivgen_ex");
                sub_1411f1b40(6, 130, 0) /* likely */;
                v7 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\p5_scrypt.c", 233, "PKCS5_v2_scrypt_keyivgen_ex");
            sub_1411f1b40((uint32_t)((uint64_t)v3 + 6), (uint32_t)((uint64_t)v3 + 114), 0) /* likely */;
            v7 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\p5_scrypt.c", 224, "PKCS5_v2_scrypt_keyivgen_ex");
        sub_1411f1b40(6, 131, 0) /* likely */;
        v3 = NULL;
        v7 = 0;
    }
    sub_14121f720(v3, &g_141fb9770);
    return v7;
}
