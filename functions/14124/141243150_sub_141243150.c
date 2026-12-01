/* sub_141243150 @ 0x141243150
 * source (likely, from 2 reporter calls): crypto\asn1\asn1_lib.c:352
 * contains code of (likely; no name: none is this function's alone): ASN1_STRING_type_new (crypto\asn1\asn1_lib.c:352, in 3 functions)
 * 106 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243157 __chkstk
 *   0x141243171 sub_1411e1a00
 *   0x14124317b sub_1411f1920
 *   0x141243193 sub_1411f1a40
 *   0x1412431a4 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f893b0 "crypto\\asn1\\asn1_lib.c"
 *   0x141f893d8 "ASN1_STRING_type_new"
 * interface:
 *   signature: i64@rax sub_141243150(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141243150_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141243150_16) == 8, "");

// 0x141243150 sub_141243150 (106 bytes)
// likely: the result (heuristic)
struct s_141243150_16 *sub_141243150(uint32_t a1)
{
    struct s_141243150_16 *v1;

    __chkstk();
    v1 = (struct s_141243150_16 *)sub_1411e1a00(24);
    if (v1 != NULL) {
        v1->f0x4_32 = a1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\asn1_lib.c", 352, "ASN1_STRING_type_new");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    return NULL;
}
