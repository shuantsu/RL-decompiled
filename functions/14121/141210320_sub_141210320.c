/* sub_141210320 @ 0x141210320
 * source (likely, from 1 reporter call): crypto\x509\x509_vfy.c:779
 * 439 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121033f __chkstk
 *   0x141210362 sub_1411ec540
 *   0x141210383 sub_1411e1720
 *   0x141210398 sub_1411ec790
 *   0x1412103af sub_1411ea680
 *   0x1412103db sub_1411ec790
 *   0x1412103f6 (indirect)
 *   0x141210414 sub_1411ea5b0
 *   0x141210436 sub_1411ec790
 *   0x141210451 (indirect)
 *   0x14121046b sub_1411ea750
 *   0x14121048d sub_1411ec790
 *   0x1412104a8 (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 * interface:
 *   signature: i32@rax sub_141210320(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141210320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3738 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141210320_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210320_0) == 192, "");

struct s_141210320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411ec790_0 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141210320_32) == 104, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141210320 sub_141210320 (439 bytes)
// likely: the result (heuristic)
int32_t sub_141210320(struct s_141210320_0 *a1)
{
    struct s_141210320_32 *v1;
    struct class_14200cf98 *v2;
    struct s_1411ec790_0 *v3;
    uint64_t v4, v8, v10, v12;
    uint32_t v5;
    void *v6, *v9, *v11;
    int32_t v7;

    __chkstk();
    v1 = (struct s_141210320_32 *)a1->f0x20_64;
    v2 = (struct class_14200cf98 *)a1->f0x8_64;
    v3 = (struct s_1411ec790_0 *)v1->f0x30_64;
    if (v3 != NULL) {
        v4 = sub_1411ec540(v3);
        if (v1->f0x40_64 != 0) {
            sub_1411e1720();
            v1->f0x40_64 = 0;
        }
        if ((int32_t)v4 >= 1) {
            v5 = 0;
            for (;;) {
                v6 = (void *)sub_1411ec790(v1->f0x30_64, v5);
                if ((int32_t)sub_1411ea680(v2, v6, 0, v1->f0x38_32, (void *)v1 + 64) > 0) goto L_b11;
                v7 = v5 + 1;
                if (v7 >= (int32_t)v4) break;
                v5 = v7;
            }
        }
        if ((uint32_t)v4 != 0) {
            v8 = a1->f0x8_64;
            a1->f0xac_32 = 0;
            if (v8 == 0) {
                v8 = sub_1411ec790(a1->f0x98_64, 0);
            }
            a1->f0xb8_64 = v8;
            a1->f0xb0_32 = 62;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                return 0;
            }
        }
    }
L_b11:
    v9 = (void *)v1->f0x48_64;
    if (v9 != NULL) {
        if ((int32_t)sub_1411ea5b0(v2, v9, v1->f0x50_64, 0) <= 0) {
            v10 = a1->f0x8_64;
            a1->f0xac_32 = 0;
            if (v10 == 0) {
                v10 = sub_1411ec790(a1->f0x98_64, 0);
            }
            a1->f0xb8_64 = v10;
            a1->f0xb0_32 = 63;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                return 0;
            }
        }
    }
    v11 = (void *)v1->f0x58_64;
    if (v11 == NULL) {
        return 1;
    }
    if ((int32_t)sub_1411ea750(v2, v11, v1->f0x60_64, 0) <= 0) {
        v12 = a1->f0x8_64;
        a1->f0xac_32 = 0;
        if (v12 == 0) {
            v12 = sub_1411ec790(a1->f0x98_64, 0);
        }
        a1->f0xb8_64 = v12;
        a1->f0xb0_32 = 64;
        if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
            return 0;
        }
    }
    return 1;
}
