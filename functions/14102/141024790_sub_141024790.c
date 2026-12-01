/* sub_141024790 @ 0x141024790
 * 73 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410247a0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410247b0 class_141f1c0b8::class_141f1c0b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c188 g_141f1c188 stored
 *   0x141f1c1b8 g_141f1c1b8 stored
 * interface:
 *   signature: i64@rax sub_141024790()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c188; /* likely: a class, its layout is in types.h */

// 0x141024790 sub_141024790 (73 bytes)
// likely: the result (heuristic)
struct class_141f1c188 *sub_141024790(void)
{
    struct class_141f1c188 *v1;

    v1 = (struct class_141f1c188 *)AK__MemoryMgr__Malloc(2, 168) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f1c0b8__ctor((struct class_141f1c0b8 *)v1);
    v1->vt = (void *)&g_141f1c188;
    v1->class_141f20180_base.vt = (void *)&g_141f1c1b8;
    return v1;
}
