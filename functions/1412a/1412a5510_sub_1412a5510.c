/* sub_1412a5510 @ 0x1412a5510
 * source (likely, from 1 reporter call): crypto\asn1\asn1_gen.c:94
 * contains code of (likely; no name: none is this function's alone): ASN1_generate_v3 (crypto\asn1\asn1_gen.c:94)
 * 100 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a5517 __chkstk
 *   0x1412a552f sub_1412a6080
 *   0x1412a553e sub_1411f1920
 *   0x1412a5556 sub_1411f1a40
 *   0x1412a5566 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba748 "ASN1_generate_v3"
 *   0x141fba760 "crypto\\asn1\\asn1_gen.c"
 * interface:
 *   signature: i64@rax sub_1412a5510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a5510 sub_1412a5510 (100 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a5510(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    shadow_2 = 0;
    v1 = sub_1412a6080(a1, a2, 0, &shadow_2);
    if (shadow_2 != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 94, "ASN1_generate_v3");
        sub_1411f1b40(13, shadow_2, 0) /* likely */;
    }
    return v1;
}
