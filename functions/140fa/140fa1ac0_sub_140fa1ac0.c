/* sub_140fa1ac0 @ 0x140fa1ac0
 * 102 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa1af8 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518030 g_142518030 addr
 *   0x142518150 g_142518150 addr
 * interface:
 *   signature: void sub_140fa1ac0()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa1ac0 sub_140fa1ac0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140fa1ac0(void)
{
    int64_t v1;
    void *v2;

    v1 = (uint64_t)&g_142518030;
    do {
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto continue_b4;
        do {
            v2 = *(ptr_u *)v2;
            AK__MemoryMgr__Free(5) /* likely */;
        } while (v2 != NULL);
    continue_b4:
        *(uint64_u *)v1 = 0;
        v1 = v1 + 8;
    } while (v1 < (int64_t)&g_142518150);
    return;
}
