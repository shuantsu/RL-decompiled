/* sub_141397600 @ 0x141397600
 * 40 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141397604 timeGetTime (import)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425204f0 g_1425204f0 read 8
 * interface:
 *   signature: i64@rax sub_141397600()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141397600 sub_141397600 (40 bytes)
// likely: the result (heuristic)
uint64_t sub_141397600(void)
{
    uint64_t v1;
    void *v2;

    v1 = timeGetTime() /* likely */;
    v2 = *(ptr_u *)&g_1425204f0;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 1)(v2, (uint32_t)v1) /* likely */;
}
