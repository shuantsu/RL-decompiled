/* sub_1416e8eb0 @ 0x1416e8eb0
 * 68 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e8ec5 (indirect)
 *   0x1416e8edb (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8760 g_1423a8760 read 8
 * interface:
 *   signature: i64@rax sub_1416e8eb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e8eb0 sub_1416e8eb0 (68 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e8eb0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)&g_1423a8760)() /* likely */;
    if (a2 != 0 && v1 == 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */;
    }
    return v1;
}
