/* sub_140fa24b0 @ 0x140fa24b0
 * 103 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa24cc sub_1410099d0
 *   0x140fa24ec sub_1410099d0
 *   0x140fa24f9 Sleep (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425182c0 g_1425182c0 arg
 * interface:
 *   signature: i64@rax sub_140fa24b0(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa24b0 sub_140fa24b0 (103 bytes)
// likely: the result (heuristic)
uint64_t sub_140fa24b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1410099d0(&g_1425182c0, a1, a2);
    while (v1 == 0) {
        v1 = sub_1410099d0(&g_1425182c0, a1, a2);
        Sleep(1) /* likely */;
    }
    return v1;
}
