/* sub_141236c10 @ 0x141236c10
 * source (likely, from 2 reporter calls): crypto\asn1\a_object.c:349
 * contains code of (likely; no name: none is this function's alone): ASN1_OBJECT_new (crypto\asn1\a_object.c:349, in 2 functions)
 * 103 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141236c15 __chkstk
 *   0x141236c2c sub_1411e1a00
 *   0x141236c36 sub_1411f1920
 *   0x141236c4e sub_1411f1a40
 *   0x141236c5f sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f87058 "crypto\\asn1\\a_object.c"
 *   0x141f870c8 "ASN1_OBJECT_new"
 * interface:
 *   signature: i64@rax sub_141236c10()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141236c10_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141236c10_16) == 36, "");

// 0x141236c10 sub_141236c10 (103 bytes)
// likely: the result (heuristic)
struct s_141236c10_16 *sub_141236c10(void)
{
    struct s_141236c10_16 *v1;

    __chkstk();
    v1 = (struct s_141236c10_16 *)sub_1411e1a00(40);
    if (v1 != NULL) {
        v1->f0x20_32 = 1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_object.c", 349, "ASN1_OBJECT_new");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    return NULL;
}
