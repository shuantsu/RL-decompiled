/* sub_141242f50 @ 0x141242f50
 * source (likely, from 2 reporter calls): crypto\asn1\asn1_lib.c:352
 * contains code of (likely; no name: none is this function's alone): ASN1_STRING_type_new (crypto\asn1\asn1_lib.c:352, in 3 functions)
 * 104 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141242f55 __chkstk
 *   0x141242f6d sub_1411e1a00
 *   0x141242f77 sub_1411f1920
 *   0x141242f8f sub_1411f1a40
 *   0x141242fa0 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f893b0 "crypto\\asn1\\asn1_lib.c"
 *   0x141f893d8 "ASN1_STRING_type_new"
 * interface:
 *   signature: i64@rax sub_141242f50()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141242f50_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242f50_16) == 8, "");

// 0x141242f50 sub_141242f50 (104 bytes)
// likely: the result (heuristic)
struct s_141242f50_16 *sub_141242f50(void)
{
    struct s_141242f50_16 *v1;

    __chkstk();
    v1 = (struct s_141242f50_16 *)sub_1411e1a00(24);
    if (v1 != NULL) {
        v1->f0x4_32 = 4;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 352, "ASN1_STRING_type_new");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    return NULL;
}
