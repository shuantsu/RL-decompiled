/* sub_141a49ef0 @ 0x141a49ef0
 * 90 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a49f25 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425182c0 g_1425182c0 addr
 * interface:
 *   signature: void sub_141a49ef0()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a49ef0 sub_141a49ef0 (90 bytes)
// likely: that there is no result (heuristic)
void sub_141a49ef0(void)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)&g_1425182c0;
    v2 = 4;
    do {
        v3 = v1 - 32;
        if (*(uint64_u *)v3 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            *(uint64_u *)v3 = 0;
        }
        *(uint64_u *)(v1 - 16) = 0;
        *(uint64_u *)(v1 - 8) = 0;
        v1 = v3;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
