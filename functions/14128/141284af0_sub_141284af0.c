/* sub_141284af0 @ 0x141284af0
 * source (likely, from 3 reporter calls): crypto\pkcs7\pk7_lib.c:480-486
 * contains code of (likely; no name: none is this function's alone): ossl_pkcs7_set1_propq (crypto\pkcs7\pk7_lib.c:486)
 * 187 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141284afb __chkstk
 *   0x141284b28 sub_1411e1720
 *   0x141284b4a sub_1411edbf0
 *   0x141284b58 sub_1411f1920
 *   0x141284b70 sub_1411f1a40
 *   0x141284b81 sub_1411f1b40
 *   0x141284b96 sub_141284bc0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9ed60 "crypto\\pkcs7\\pk7_lib.c"
 *   0x141f9ed78 "ossl_pkcs7_set1_propq"
 * interface:
 *   signature: i32@rax sub_141284af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141284af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284af0_0) == 56, "");

struct s_141284af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284af0_1) == 56, "");

// 0x141284af0 sub_141284af0 (187 bytes)
// likely: the result (heuristic)
int32_t sub_141284af0(struct s_141284af0_0 *a1, struct s_141284af0_1 *a2)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    a2->f0x28_64 = a1->f0x28_64;
    v1 = (void *)a1->f0x30_64;
    if (a2->f0x30_64 != 0) {
        sub_1411e1720();
        a2->f0x30_64 = 0;
    }
    if (v1 != NULL) {
        v2 = sub_1411edbf0(v1, "crypto\\pkcs7\\pk7_lib.c", 484) /* likely */;
        a2->f0x30_64 = v2;
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs7\\pk7_lib.c", 486, "ossl_pkcs7_set1_propq");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    sub_141284bc0(a2);
    return 1;
}
