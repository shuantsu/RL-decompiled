/* sub_1411ecb40 @ 0x1411ecb40
 * 42 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ecb47 __chkstk
 *   0x1411ecb52 TlsAlloc (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1411ecb40(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ecb40 sub_1411ecb40 (42 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_1411ecb40(void *a1, uint64_t a2)
{
    uint32_t v1;

    __chkstk();
    v1 = (uint32_t)TlsAlloc(a1, a2) /* likely */;
    *(uint32_u *)a1 = v1;
    return v1 != -1;
}
