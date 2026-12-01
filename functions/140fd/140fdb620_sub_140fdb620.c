/* sub_140fdb620 @ 0x140fdb620
 * 71 bytes, 5 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdb624 sub_140fd9600
 *   0x140fdb635 CloseHandle (import)
 *   0x140fdb652 class_141f1a3f8::vf2
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518620 g_142518620 read|write 8
 *   0x142518628 g_142518628 read|write 8
 * interface:
 *   signature: void sub_140fdb620()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a3f8; /* likely: a class, its layout is in types.h */

// 0x140fdb620 sub_140fdb620 (71 bytes)
// likely: that there is no result (heuristic)
void sub_140fdb620(void)
{
    uint64_t v1;
    struct class_141f1a3f8 *v2;

    sub_140fd9600();
    v1 = *(uint64_u *)&g_142518628;
    if (v1 != 0) {
        CloseHandle(v1) /* likely */;
    }
    v2 = *(ptr_u *)&g_142518620;
    *(uint64_u *)&g_142518628 = 0;
    if (v2 != NULL) {
        class_141f1a3f8__vf2(v2);
        *(uint64_u *)&g_142518620 = 0;
    }
    return;
}
