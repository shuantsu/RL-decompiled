/* sub_14125a290 @ 0x14125a290
 * source (likely, from 1 reporter call): crypto\asn1\asn_pack.c
 * contains code of (likely; no name: none is this function's alone): ASN1_item_unpack (crypto\asn1\asn_pack.c)
 * 100 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a297 __chkstk
 *   0x14125a2b5 sub_14121fb80
 *   0x14125a2c2 sub_1411f1920
 *   0x14125a2d8 sub_1411f1a40
 *   0x14125a2e6 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e890 "crypto\\asn1\\asn_pack.c"
 *   0x141f8e8a8 "ASN1_item_unpack"
 * interface:
 *   signature: i64@rax sub_14125a290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14125a290_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125a290_0) == 16, "");

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

// 0x14125a290 sub_14125a290 (100 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14125a290(struct s_14125a290_0 *a1, struct s_14121f750_1 *a2)
{
    int64_t v1;
    void *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x0_32;
    shadow_0 = a1->f0x8_64;
    v2 = (void *)sub_14121fb80(0, &shadow_0, v1, a2);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn_pack.c", (uint32_t)((uint64_t)v2 + 60), "ASN1_item_unpack");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 13), (uint32_t)((uint64_t)v2 + 110), 0) /* likely */;
    }
    return v2;
}
