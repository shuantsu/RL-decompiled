/* sub_141469620 @ 0x141469620
 * 92 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146964c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141469620(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141469620 sub_141469620 (92 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_141469620(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = *(uint8_t *)(a1 - 195);
    if (v1 == 0) {
        return 1;
    }
    v2 = a1 + ((uint64_t)v1 << 2) - 304;
    v3 = (void *)VCALL(v2, 4)(v2) /* likely */;
    return VCALL(v3, 30)(v3, a3, a4, 0) /* likely */;
}
