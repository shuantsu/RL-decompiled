/* sub_141206090 @ 0x141206090
 * source (likely, from 2 reporter calls): crypto\pem\pem_oth.c:34
 * contains code of (likely; no name: none is this function's alone): PEM_ASN1_read_bio (crypto\pem\pem_oth.c)
 * 216 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120609b __chkstk
 *   0x1412060e1 sub_1412066e0
 *   0x14120610e (indirect)
 *   0x141206118 sub_1411f1920
 *   0x14120612e sub_1411f1a40
 *   0x14120613e sub_1411f1b40
 *   0x141206155 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82c30 "PEM_ASN1_read_bio"
 *   0x141f82c48 "crypto\\pem\\pem_oth.c"
 * interface:
 *   signature: i64@rax sub_141206090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141206090 sub_141206090 (216 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_141206090(fn_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    __chkstk();
    v1 = a6;
    v2 = a5;
    local_20 = 0;
    if ((uint32_t)sub_1412066e0(&local_20, &local_28, 0, a2, a3, v2, v1) == 0) {
        return 0;
    }
    v3 = local_28;
    local_18 = local_20;
    v4 = a1(a4, &local_18, v3) /* likely */;
    if (v4 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pem_oth.c", (uint32_t)(v4 + 33), "PEM_ASN1_read_bio");
        sub_1411f1b40((uint32_t)(v4 + 9), 0x8000d, 0) /* likely */;
    }
    sub_1411e1720();
    return v4;
}
