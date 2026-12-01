/* sub_141242bb0 @ 0x141242bb0
 * source (likely, from 3 reporter calls): crypto\asn1\asn1_lib.c:299-311
 * contains code of (likely; no name: none is this function's alone): ASN1_STRING_set (crypto\asn1\asn1_lib.c:299-311, in 3 functions)
 * 348 bytes, 18 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141242bcf __chkstk
 *   0x141242c17 sub_1411f1920
 *   0x141242c2f sub_1411f1a40
 *   0x141242c40 sub_1411f1b40
 *   0x141242c91 sub_1411e1760
 *   0x141242c9e sub_1411f1920
 *   0x141242cb6 sub_1411f1a40
 *   0x141242cc7 sub_1411f1b40
 *   0x141242ce4 memcpy (import)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f893b0 "crypto\\asn1\\asn1_lib.c"
 *   0x141f893c8 "ASN1_STRING_set"
 * interface:
 *   signature: i32@rax sub_141242bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141242bb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242bb0_1) == 20, "");

struct s_141242bb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242bb0_0) == 20, "");

// 0x141242bb0 sub_141242bb0 (348 bytes)
// likely: the result (heuristic)
int32_t sub_141242bb0(struct s_141242bb0_0 *a1, struct s_141242bb0_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    if (v1 > -1) {
        v3 = v1;
    } else {
        if (v2 == NULL) {
            return 0;
        }
        v3 = 0xffffffffffffffff;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)(v2 + v3) != 0);
    }
    if (v3 < 0x7fffffff) {
        if ((uint64_t)(int32_t)a1->f0x0_32 > v3) {
            v4 = a1->f0x8_64;
            if (v4 != 0) goto L_b15;
        }
        v5 = a1->f0x8_64;
        v4 = sub_1411e1760(v5, v3 + 1, "crypto\\asn1\\asn1_lib.c", 308) /* likely */;
        a1->f0x8_64 = v4;
        if (v4 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 311, "ASN1_STRING_set");
            sub_1411f1b40(13, 0xc0100, 0) /* likely */;
            a1->f0x8_64 = v5;
            return 0;
        }
    L_b15:
        a1->f0x0_32 = v3;
        if (v2 != NULL) {
            memcpy(v4, v2, v3) /* likely */;
            *(uint8_t *)(v3 + a1->f0x8_64) = 0;
        }
        a1->f0x10_32 = a1->f0x10_32 & 0x80;
        a1->f0x10_32 = a1->f0x10_32 | (a2->f0x10_32 & 0xffffff7f);
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 299, "ASN1_STRING_set");
    sub_1411f1b40(13, 223, 0) /* likely */;
    return 0;
}
