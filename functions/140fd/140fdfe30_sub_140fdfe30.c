/* sub_140fdfe30 @ 0x140fdfe30
 * 87 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdfe40 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fdfe50 class_141f1cea8::class_141f1cea8
 *   0x140fdfe63 sub_140fdf520
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a690 g_141f1a690 stored
 * interface:
 *   signature: i64@rax sub_140fdfe30()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a690; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

// 0x140fdfe30 sub_140fdfe30 (87 bytes)
// likely: the result (heuristic)
struct class_141f1a690 *sub_140fdfe30(void)
{
    struct class_141f1a690 *v1;

    v1 = (struct class_141f1a690 *)AK__MemoryMgr__Malloc(1, 64) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f1cea8__ctor((struct class_141f1cea8 *)v1);
    v1->vt = (void *)&g_141f1a690;
    sub_140fdf520((void *)v1 + 24);
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    return v1;
}
