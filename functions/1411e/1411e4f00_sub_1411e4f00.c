/* sub_1411e4f00 @ 0x1411e4f00
 * source (likely, from 6 reporter calls): crypto\x509\x509_lu.c:41-288
 * contains code of (likely; no name: none is this function's alone): X509_LOOKUP_new (crypto\x509\x509_lu.c), X509_STORE_add_lookup (crypto\x509\x509_lu.c:280-288)
 * 389 bytes, 17 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e4f15 __chkstk
 *   0x1411e4f2c sub_1411ec540
 *   0x1411e4f3a sub_1411ec790
 *   0x1411e4f4e sub_1411ec540
 *   0x1411e4f68 sub_1411e1a00
 *   0x1411e4f75 sub_1411f1920
 *   0x1411e4f8b sub_1411f1a40
 *   0x1411e4f9b sub_1411f1b40
 *   0x1411e4fb2 (indirect)
 *   0x1411e4fc6 sub_1411e1720
 *   0x1411e4fcb sub_1411f1920
 *   0x1411e4fe3 sub_1411f1a40
 *   0x1411e4ff4 sub_1411f1b40
 *   0x1411e5006 sub_1411ec620
 *   0x1411e5014 sub_1411f1920
 *   0x1411e502c sub_1411f1a40
 *   0x1411e503d sub_1411f1b40
 *   0x1411e5057 (indirect)
 *   0x1411e5069 sub_1411e1720
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ae0 "crypto\\x509\\x509_lu.c"
 *   0x141f64af8 "X509_LOOKUP_new"
 *   0x141f64b18 "X509_STORE_add_lookup"
 * interface:
 *   signature: i64@rax sub_1411e4f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e4f00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411e4f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4f00_0) == 24, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e4f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4f00_32) == 16, "");

struct s_1411e4f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411e4f00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4f00_33) == 32, "");

// 0x1411e4f00 sub_1411e4f00 (389 bytes)
// likely: the result (heuristic)
void *sub_1411e4f00(struct s_1411e4f00_0 *a1, void *a2)
{
    struct s_1411ec620_0 *v1;
    uint32_t v2;
    struct s_1411e4f00_32 *v3;
    int32_t v4;
    uint64_t v5, v7;
    void *v6;

    __chkstk();
    v1 = (struct s_1411ec620_0 *)a1->f0x10_64;
    if ((int32_t)sub_1411ec540(v1) >= 1) {
        v2 = 0;
        for (;;) {
            v3 = (struct s_1411e4f00_32 *)sub_1411ec790(v1, v2);
            if ((uint64_t)a2 == v3->f0x8_64) {
                return (void *)v3;
            }
            v4 = v2 + 1;
            if (v4 < (int32_t)sub_1411ec540(v1)) {
                v2 = v4;
            } else {
                break;
            }
        }
    }
    v3 = (struct s_1411e4f00_32 *)sub_1411e1a00(32);
    if (v3 != NULL) {
        v3->f0x8_64 = (uint64_t)a2;
        v5 = *(uint64_u *)(a2 + 8);
        if (v5 != 0) {
            if ((uint32_t)((fn_t)v5)(v3) /* likely */ == 0) {
                sub_1411e1720();
                goto L_b8;
            }
        }
        *(ptr_u *)((void *)v3 + 24) = a1;
        if ((uint32_t)sub_1411ec620(a1->f0x10_64, v3) != 0) {
            return (void *)v3;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_lu.c", 288, "X509_STORE_add_lookup");
        sub_1411f1b40(11, 0xc0100, 0) /* likely */;
        v6 = (void *)v3->f0x8_64;
        if (v6 != NULL) {
            v7 = *(uint64_u *)(v6 + 16);
            if (v7 != 0) {
                ((fn_t)v7)(v3) /* likely */;
            }
        }
        sub_1411e1720();
        return NULL;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_lu.c", (uint32_t)((uint64_t)v3 + 23), "X509_LOOKUP_new");
    sub_1411f1b40((uint32_t)((uint64_t)v3 + 11), 0xc0100, 0) /* likely */;
L_b8:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_lu.c", 280, "X509_STORE_add_lookup");
    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    return NULL;
}
