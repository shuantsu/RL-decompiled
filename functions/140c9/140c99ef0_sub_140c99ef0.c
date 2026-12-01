/* sub_140c99ef0 @ 0x140c99ef0
 * 89 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c99efb sub_14038f5c0
 *   0x140c99f10 class_141dfa9e8::class_141dfa9e8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90eb8 g_141b90eb8 stored
 *   0x141dfa9e8 g_141dfa9e8 stored
 *   0x14231d480 g_14231d480 read 8
 * interface:
 *   signature: i64@rax sub_140c99ef0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa9e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64 */

// 0x140c99ef0 sub_140c99ef0 (89 bytes)
// likely: the result (heuristic)
struct class_141dfa9e8 *sub_140c99ef0(void)
{
    struct class_141dfa9e8 *v1;

    v1 = (struct class_141dfa9e8 *)sub_14038f5c0(384) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141dfa9e8__ctor_2(v1);
    v1->vt = (void *)&g_141dfa9e8;
    v1->f0x28_64 = (uint64_t)&g_141b90eb8;
    v1->f0x118_64 = *(uint64_u *)&g_14231d480;
    return v1;
}
