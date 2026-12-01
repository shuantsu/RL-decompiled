/* sub_141237150 @ 0x141237150
 * source (likely, from 1 reporter call): crypto\asn1\a_object.c:240
 * contains code of (likely; no name: none is this function's alone): d2i_ASN1_OBJECT (crypto\asn1\a_object.c:240)
 * 184 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123715b __chkstk
 *   0x14123718a ASN1_get_object
 *   0x1412371a6 sub_1411f1920
 *   0x1412371be sub_1411f1a40
 *   0x1412371cc sub_1411f1b40
 *   0x1412371eb ossl_c2i_ASN1_OBJECT
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87058 "crypto\\asn1\\a_object.c"
 *   0x141f870a0 "d2i_ASN1_OBJECT"
 * interface:
 *   signature: i64@rax sub_141237150(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141237150 sub_141237150 (184 bytes)
// likely: the result (heuristic)
uint64_t sub_141237150(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_18[8];
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    local_10 = *(uint64_u *)a2;
    if ((int8_t)ASN1_get_object(&local_10, &shadow_3, &shadow_1, local_18, a3) > -1) {
        if (shadow_1 == 6) {
            v1 = ossl_c2i_ASN1_OBJECT(a1, &local_10, shadow_3);
            if (v1 != 0) {
                *(uint64_u *)a2 = local_10;
            }
            return v1;
        }
        v2 = 116;
    } else {
        v2 = 102;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_object.c", 240, "d2i_ASN1_OBJECT");
    sub_1411f1b40(13, v2, 0) /* likely */;
    return 0;
}
