/* sub_141242fc0 @ 0x141242fc0
 * source (likely, from 3 reporter calls): crypto\asn1\asn1_lib.c:299-311
 * contains code of (likely; no name: none is this function's alone): ASN1_STRING_set (crypto\asn1\asn1_lib.c:299-311, in 3 functions)
 * 310 bytes, 17 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141242fca __chkstk
 *   0x141243007 sub_1411f1920
 *   0x14124301f sub_1411f1a40
 *   0x141243030 sub_1411f1b40
 *   0x14124307a sub_1411e1760
 *   0x141243087 sub_1411f1920
 *   0x14124309f sub_1411f1a40
 *   0x1412430b0 sub_1411f1b40
 *   0x1412430cd memcpy (import)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f893b0 "crypto\\asn1\\asn1_lib.c"
 *   0x141f893c8 "ASN1_STRING_set"
 * interface:
 *   signature: i32@rax sub_141242fc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141242fc0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242fc0_0) == 16, "");

// 0x141242fc0 sub_141242fc0 (310 bytes)
// likely: the result (heuristic)
int32_t sub_141242fc0(struct s_141242fc0_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3;

    __chkstk();
    if (a3 > -1) {
        v1 = a3;
    } else {
        if (a2 == NULL) {
            return 0;
        }
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a2 + v1) != 0);
    }
    if (v1 >= 0x7fffffff) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 299, "ASN1_STRING_set");
        sub_1411f1b40(13, 223, 0) /* likely */;
        return 0;
    }
    if ((uint64_t)(int32_t)a1->f0x0_32 > v1) {
        v2 = a1->f0x8_64;
        if (v2 != 0) goto L_b13;
    }
    v3 = a1->f0x8_64;
    v2 = sub_1411e1760(v3, v1 + 1, "crypto\\asn1\\asn1_lib.c", 308) /* likely */;
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 311, "ASN1_STRING_set");
        sub_1411f1b40(13, 0xc0100, 0) /* likely */;
        a1->f0x8_64 = v3;
        return 0;
    }
L_b13:
    a1->f0x0_32 = v1;
    if (a2 != NULL) {
        memcpy(v2, a2, v1) /* likely */;
        *(uint8_t *)(v1 + a1->f0x8_64) = 0;
    }
    return 1;
}
