/* sub_140f80390 @ 0x140f80390
 * 102 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f803b0 sub_1402cf3b0
 *   0x140f803d3 __stdio_common_vsprintf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f80390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f80390 sub_140f80390 (102 bytes)
// likely: the result (heuristic)
int32_t sub_140f80390(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    int32_t v2;

    v1 = sub_1402cf3b0();
    v2 = (uint32_t)__stdio_common_vsprintf(*(uint64_u *)v1 | 2, a1, a2, a3, 0, a4) /* likely */;
    return v2 < 0 ? -1 : v2;
}
