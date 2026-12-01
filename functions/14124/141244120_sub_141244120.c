/* sub_141244120 @ 0x141244120
 * source (likely, from 1 reporter call): crypto\asn1\a_int.c:321
 * contains code of (likely; no name: none is this function's alone): ossl_c2i_ASN1_INTEGER (crypto\asn1\a_int.c:321)
 * 253 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141244133 __chkstk
 *   0x14124414e c2i_ibuf
 *   0x141244168 sub_1411f0de0
 *   0x141244184 sub_141242fc0
 *   0x14124418d sub_1411f1920
 *   0x1412441a5 sub_1411f1a40
 *   0x1412441b6 sub_1411f1b40
 *   0x1412441c8 sub_1411f0cf0
 *   0x1412441f1 c2i_ibuf
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89400 "crypto\\asn1\\a_int.c"
 *   0x141f89438 "ossl_c2i_ASN1_INTEGER"
 * interface:
 *   signature: i64@rax sub_141244120(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141244120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141244120_32) == 16, "");

// 0x141244120 sub_141244120 (253 bytes)
// likely: the result (heuristic)
uint64_t sub_141244120(void *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2;
    bool v3;
    struct s_141244120_32 *v4;
    uint32_t v5, v6;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a3;
    v2 = c2i_ibuf(0, 0, *(uint64_u *)a2, v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = a1 == NULL;
    if (!v3) {
        v4 = *(ptr_u *)a1;
        if (v4 != NULL) goto L_b5;
    }
    v4 = (struct s_141244120_32 *)sub_1411f0de0();
    if (v4 == NULL) {
        return 0;
    }
    v4->f0x4_32 = 2;
L_b5:
    if ((uint32_t)sub_141242fc0(v4, 0, (uint32_t)v2) != 0) {
        c2i_ibuf(v4->f0x8_64, &shadow_2, *(uint64_u *)a2, v1);
        v5 = v4->f0x4_32;
        if (shadow_2 == 0) {
            v6 = v5 & 0xfffffeff;
        } else {
            v6 = v5 | 0x100;
        }
        v4->f0x4_32 = v6;
        *(uint64_u *)a2 = *(uint64_u *)a2 + v1;
        if (!v3) {
            *(ptr_u *)a1 = v4;
        }
        return (uint64_t)v4;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_int.c", 321, "ossl_c2i_ASN1_INTEGER");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    if (v3 || *(uint64_u *)a1 != (uint64_t)v4) {
        sub_1411f0cf0(v4);
    }
    return 0;
}
