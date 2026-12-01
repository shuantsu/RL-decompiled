/* sub_140fdb4d0 @ 0x140fdb4d0
 * 64 bytes, 5 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdb4e0 class_141f1a3f8::vf2
 *   0x140fdb4f0 sub_140fd2af0
 *   0x140fdb4fe CoUninitialize (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518620 g_142518620 read|write 8
 *   0x142518630 g_142518630 read|write 1
 * interface:
 *   signature: void sub_140fdb4d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a3f8; /* likely: a class, its layout is in types.h */

// 0x140fdb4d0 sub_140fdb4d0 (64 bytes)
// likely: that there is no result (heuristic)
void sub_140fdb4d0(void)
{
    struct class_141f1a3f8 *v1;

    v1 = *(ptr_u *)&g_142518620;
    if (v1 != NULL) {
        class_141f1a3f8__vf2(v1);
        *(uint64_u *)&g_142518620 = 0;
    }
    sub_140fd2af0();
    if (*(uint8_t *)&g_142518630 != 0) {
        CoUninitialize() /* likely */;
        *(uint8_t *)&g_142518630 = 0;
    }
    return;
}
