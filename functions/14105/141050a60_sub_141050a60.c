/* sub_141050a60 @ 0x141050a60
 * 49 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141050a6b void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f1dcf8 g_141f1dcf8 stored
 * interface:
 *   signature: void sub_141050a60()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dcf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141050a60 sub_141050a60 (49 bytes)
// likely: that there is no result (heuristic)
void sub_141050a60(void)
{
    struct class_141f1dcf8 *v1;

    v1 = (struct class_141f1dcf8 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0x8_64 = 0;
    v1->vt = (void *)&g_141f1dcf8;
    return;
}
