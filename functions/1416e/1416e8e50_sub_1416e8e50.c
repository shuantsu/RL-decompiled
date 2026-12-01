/* sub_1416e8e50 @ 0x1416e8e50
 * 87 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e8e68 (indirect)
 *   0x1416e8e8f memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i64@rax sub_1416e8e50(i64 a0@rcx (likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e8e50 sub_1416e8e50 (87 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_1416e8e50(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)&g_1423a8750)(a2) /* likely */;
    if (v1 != 0) {
        memcpy(v1, a1, a2) /* likely */;
        return v1;
    }
    return v1;
}
