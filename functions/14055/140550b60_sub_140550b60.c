/* sub_140550b60 @ 0x140550b60
 * 66 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140550b73 GetCurrentThreadId (import)
 *   0x140550b85 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6978 g_1424f6978 read 8
 * interface:
 *   signature: i32@rax sub_140550b60()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140550b60 sub_140550b60 (66 bytes)
// likely: the result (heuristic)
int32_t sub_140550b60(void)
{
    uint64_t v1;
    void *v2;

    if (*(uint64_u *)&g_1424f6978 != 0) {
        v1 = GetCurrentThreadId() /* likely */;
        v2 = *(ptr_u *)&g_1424f6978;
        if ((uint32_t)v1 != (uint32_t)VCALL(v2, 6)(v2) /* likely */) {
            return 0;
        }
    }
    return 1;
}
