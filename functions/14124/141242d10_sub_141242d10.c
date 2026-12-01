/* sub_141242d10 @ 0x141242d10
 * source (likely, from 5 reporter calls): crypto\asn1\asn1_lib.c:299-352
 * contains code of (likely; no name: none is this function's alone): ASN1_STRING_set (crypto\asn1\asn1_lib.c:299-311, in 3 functions), ASN1_STRING_type_new (crypto\asn1\asn1_lib.c:352, in 3 functions)
 * 450 bytes, 22 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141242d19 __chkstk
 *   0x141242d39 sub_1411e1a00
 *   0x141242d46 sub_1411f1920
 *   0x141242d5e sub_1411f1a40
 *   0x141242d6e sub_1411f1b40
 *   0x141242dd7 sub_1411f1920
 *   0x141242def sub_1411f1a40
 *   0x141242e00 sub_1411f1b40
 *   0x141242e36 sub_1411e1760
 *   0x141242e43 sub_1411f1920
 *   0x141242e5b sub_1411f1a40
 *   0x141242e6c sub_1411f1b40
 *   0x141242e77 sub_141242ee0
 *   0x141242eaf memcpy (import)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f893b0 "crypto\\asn1\\asn1_lib.c"
 *   0x141f893c8 "ASN1_STRING_set"
 *   0x141f893d8 "ASN1_STRING_type_new"
 * interface:
 *   signature: i64@rax sub_141242d10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141242d10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242d10_0) == 20, "");

struct s_141242d10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242d10_32) == 20, "");

// 0x141242d10 sub_141242d10 (450 bytes)
// likely: the result (heuristic)
void *sub_141242d10(struct s_141242d10_0 *a1)
{
    struct s_141242d10_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_141242d10_32 *)sub_1411e1a00(24);
    if (v1 != NULL) {
        v1->f0x4_32 = 4;
        v1->f0x4_32 = a1->f0x4_32;
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        if (v2 > -1) {
            v4 = v2;
        } else {
            if (v3 == NULL) {
                sub_141242ee0(v1);
                return NULL;
            }
            v4 = 0xffffffffffffffff;
            do {
                v4 = v4 + 1;
            } while (*(uint8_t *)(v3 + v4) != 0);
        }
        if (v4 >= 0x7fffffff) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 299, "ASN1_STRING_set");
            sub_1411f1b40(13, 223, 0) /* likely */;
            sub_141242ee0(v1);
            return NULL;
        }
        if ((uint64_t)(int32_t)v1->f0x0_32 > v4) {
            v5 = v1->f0x8_64;
            if (v5 != 0) goto L_b18;
        }
        v6 = v1->f0x8_64;
        v5 = sub_1411e1760(v6, v4 + 1, "crypto\\asn1\\asn1_lib.c", 308) /* likely */;
        v1->f0x8_64 = v5;
        if (v5 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 311, "ASN1_STRING_set");
            sub_1411f1b40(13, 0xc0100, 0) /* likely */;
            v1->f0x8_64 = v6;
            sub_141242ee0(v1);
            return NULL;
        }
    L_b18:
        v1->f0x0_32 = v4;
        if (v3 != NULL) {
            memcpy(v5, v3, v4) /* likely */;
            *(uint8_t *)(v4 + v1->f0x8_64) = 0;
        }
        v1->f0x10_32 = v1->f0x10_32 & 0x80;
        v1->f0x10_32 = v1->f0x10_32 | (a1->f0x10_32 & 0xffffff7f);
        return (void *)v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 352, "ASN1_STRING_type_new");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 13), 0xc0100, 0) /* likely */;
    return NULL;
}
