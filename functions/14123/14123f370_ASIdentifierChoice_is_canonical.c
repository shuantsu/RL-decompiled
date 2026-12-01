/* ASIdentifierChoice_is_canonical @ 0x14123f370
 * name: ASIdentifierChoice_is_canonical (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\v3_asid.c:304-311
 * name from strings (likely, unique): "ASIdentifierChoice_is_canonical" in crypto\x509\v3_asid.c:304-311
 * 672 bytes, 36 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123f37a __chkstk
 *   0x14123f3ad sub_1411ec540
 *   0x14123f3db sub_1411ec540
 *   0x14123f3f8 sub_1411ec790
 *   0x14123f40b sub_1411ec790
 *   0x14123f46e sub_141243650
 *   0x14123f481 sub_141243650
 *   0x14123f494 sub_141243650
 *   0x14123f4a6 sub_1412147b0
 *   0x14123f4bd sub_141243840
 *   0x14123f4d3 sub_141247480
 *   0x14123f4e9 sub_141243860
 *   0x14123f500 sub_141243650
 *   0x14123f50e sub_1411ec540
 *   0x14123f523 sub_1411ec540
 *   0x14123f530 sub_1411ec790
 *   0x14123f54a sub_141243650
 *   0x14123f55e sub_1411f0cf0
 *   0x14123f566 sub_141214310
 *   0x14123f594 sub_1411f1920
 *   0x14123f5ac sub_1411f1a40
 *   0x14123f5bd sub_1411f1b40
 *   0x14123f5c4 sub_1411f1920
 *   0x14123f5dc sub_1411f1a40
 *   0x14123f5ed sub_1411f1b40
 * structure: 24 ifs, 0 switches, 1 loops, 11 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88da8 "crypto\\x509\\v3_asid.c"
 *   0x141f88e10 "ASIdentifierChoice_is_canonical"
 * interface:
 *   signature: i32@rax ASIdentifierChoice_is_canonical(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14123ef50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14123f370_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f370_0) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123f370_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123f370_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f370_32) == 16, "");

struct s_14123f370_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123f370_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f370_33) == 16, "");

struct s_14123f370_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123f370_34 * */
    uint64_t f0x8_64; /* struct s_14123f370_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f370_34) == 16, "");

struct s_14123f370_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123f370_35 * */
    uint64_t f0x8_64; /* struct s_14123f370_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f370_35) == 16, "");

struct s_14123f370_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123f370_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f370_36) == 16, "");

struct s_14123f370_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243650_0 * */
    uint64_t f0x8_64; /* struct s_141243650_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f370_37) == 16, "");

struct s_141243650_0; /* likely: accessed elsewhere (types.h) */

struct s_141243650_1; /* likely: accessed elsewhere (types.h) */

// 0x14123f370 ASIdentifierChoice_is_canonical (672 bytes)
// likely: the result (heuristic)
int32_t ASIdentifierChoice_is_canonical(struct s_14123f370_0 *a1)
{
    uint32_t v1, v2, v8, v9, v13, v18;
    struct s_1404e7ad0_0 *v3;
    struct s_141242ee0_0 *v4, *v17;
    struct s_14123f370_32 *v5;
    int32_t v6;
    struct s_14123f370_33 *v7;
    struct s_14123f370_34 *v10, *v11, *v12;
    struct s_14123f370_35 *v14, *v15, *v16;
    struct s_14123f370_36 *v19;
    struct s_14123f370_37 *v20;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return 1;
    }
    if (v1 != 1) {
        return 0;
    }
    if ((uint32_t)sub_1411ec540(a1->f0x8_64) == 0) {
        return 0;
    }
    if ((int32_t)((uint32_t)sub_1411ec540(a1->f0x8_64) - 1) >= 1) {
        v2 = 0;
        v3 = NULL;
        v4 = NULL;
        for (;;) {
            v5 = (struct s_14123f370_32 *)sub_1411ec790(a1->f0x8_64, v2);
            v6 = v2 + 1;
            v7 = (struct s_14123f370_33 *)sub_1411ec790(a1->f0x8_64, (uint32_t)v6);
            if (v5 == NULL) {
                v8 = 0;
                goto L_b30;
            }
            v9 = v5->f0x0_32;
            if (v9 == 0) {
                v10 = (struct s_14123f370_34 *)v5->f0x8_64;
                v11 = v10;
            } else {
                if (v9 != 1) {
                    v8 = 0;
                    goto L_b30;
                }
                v12 = (struct s_14123f370_34 *)v5->f0x8_64;
                v10 = (struct s_14123f370_34 *)v12->f0x0_64;
                v11 = (struct s_14123f370_34 *)v12->f0x8_64;
            }
            if (v7 == NULL) {
                v8 = 0;
                goto L_b30;
            }
            v13 = v7->f0x0_32;
            if (v13 == 0) {
                v14 = (struct s_14123f370_35 *)v7->f0x8_64;
                v15 = v14;
            } else {
                if (v13 != 1) {
                    v8 = 0;
                    goto L_b30;
                }
                v16 = (struct s_14123f370_35 *)v7->f0x8_64;
                v14 = (struct s_14123f370_35 *)v16->f0x0_64;
                v15 = (struct s_14123f370_35 *)v16->f0x8_64;
            }
            if ((int32_t)sub_141243650(v10, v14) > -1) {
                v8 = 0;
                goto L_b30;
            }
            if ((int32_t)sub_141243650(v10, v11) > 0) {
                v8 = 0;
                goto L_b30;
            }
            if ((int32_t)sub_141243650(v14, v15) > 0) {
                v8 = 0;
                goto L_b30;
            }
            if (v3 == NULL) {
                v3 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                if (v3 == NULL) break;
            }
            if (sub_141243840(v11, v3) == 0) break;
            if ((uint32_t)sub_141247480(v3, 1) == 0) break;
            v17 = (struct s_141242ee0_0 *)sub_141243860(v3, v4);
            if (v17 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_asid.c", 311, "ASIdentifierChoice_is_canonical");
                sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                v8 = 0;
                goto L_b30;
            }
            if ((int32_t)sub_141243650(v17, v14) > -1) {
                v4 = v17;
                v8 = 0;
                goto L_b30;
            }
            if (v6 >= (int32_t)((uint32_t)sub_1411ec540(a1->f0x8_64) - 1)) goto L_b26;
            v2 = v6;
            v4 = v17;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_asid.c", 304, "ASIdentifierChoice_is_canonical");
        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
        v8 = 0;
        goto L_b30;
    }
    v17 = NULL;
    v3 = NULL;
L_b26:
    v18 = (uint32_t)(sub_1411ec540(a1->f0x8_64) - 1);
    v19 = (struct s_14123f370_36 *)sub_1411ec790(a1->f0x8_64, v18);
    if (v19 == NULL) {
        v4 = v17;
        v8 = 1;
    } else if (v19->f0x0_32 != 1) {
        v4 = v17;
        v8 = 1;
    } else {
        v20 = (struct s_14123f370_37 *)v19->f0x8_64;
        if ((int32_t)sub_141243650(v20->f0x0_64, v20->f0x8_64) > 0) {
            v4 = v17;
            v8 = 0;
        } else {
            v4 = v17;
            v8 = 1;
        }
    }
L_b30:
    sub_1411f0cf0(v4);
    sub_141214310(v3);
    return v8;
}
