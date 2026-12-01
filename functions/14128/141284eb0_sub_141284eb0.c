/* sub_141284eb0 @ 0x141284eb0
 * 69 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141284eb5 __chkstk
 *   0x141284eeb PEM_ASN1_write_bio
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f82d68 "PRIVATE KEY"
 * interface:
 *   signature: i32@rax sub_141284eb0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141284eb0 sub_141284eb0 (69 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_141284eb0(uint64_t a1, uint64_t a2)
{
    __chkstk();
    return PEM_ASN1_write_bio(sub_141283210, "PRIVATE KEY", a1, a2, 0, 0, 0, 0, 0) /* likely */;
}
