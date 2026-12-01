/* sub_141222890 @ 0x141222890
 * source (likely, from 2 reporter calls): crypto\asn1\tasn_enc.c:65
 * contains code of (likely; no name: none is this function's alone): asn1_item_flags_i2d (crypto\asn1\tasn_enc.c)
 * 266 bytes, 10 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122289d __chkstk
 *   0x1412228d6 ASN1_item_ex_i2d
 *   0x141222906 sub_1411e16d0
 *   0x141222913 sub_1411f1920
 *   0x14122292a sub_1411f1a40
 *   0x14122293b sub_1411f1b40
 *   0x141222972 ASN1_item_ex_i2d
 *   0x14122298d ASN1_item_ex_i2d
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84e28 "crypto\\asn1\\tasn_enc.c"
 *   0x141f84e40 "asn1_item_flags_i2d"
 * interface:
 *   signature: i64@rax sub_141222890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

// 0x141222890 sub_141222890 (266 bytes)
// likely: the result (heuristic)
uint64_t sub_141222890(uint64_t a1, void *a2, struct s_1412221a0_2 *a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    __chkstk();
    if (a2 == NULL || *(uint64_u *)a2 != 0) {
        return ASN1_item_ex_i2d(&shadow_0, a2, a3, 0xffffffff, a4);
    }
    v1 = (uint32_t)ASN1_item_ex_i2d(&shadow_0, 0, a3, 0xffffffff, a4);
    if (v1 <= 0) {
        return (uint32_t)v1;
    }
    v2 = sub_1411e16d0((int64_t)v1);
    if (v2 != 0) {
        shadow_1 = v2;
        ASN1_item_ex_i2d(&shadow_0, &shadow_1, a3, 0xffffffff, a4);
        *(uint64_u *)a2 = v2;
        v3 = (uint32_t)v1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_enc.c", (uint32_t)(v2 + 66), "asn1_item_flags_i2d");
        sub_1411f1b40((uint32_t)(v2 + 13), 0xc0100, 0) /* likely */;
        v3 = (uint32_t)(v2 - 1);
    }
    return v3;
}
