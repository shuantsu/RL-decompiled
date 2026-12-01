/* class_141e2d808::vf0 @ 0x140d85620
 * name: class_141e2d808::vf0 (vtable); C name class_141e2d808__vf0
 * 69 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d85632 sub_14038f5c0
 *   0x140d85651 sub_140d5e140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2d808 g_141e2d808 stored
 * class: class_141e2d808 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e2d808 vtable_141e2d808 [code]
 * interface:
 *   signature: i64@rax class_141e2d808__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d74070 at 0x140d743a2, through class_141e2d808::vf0
 */
struct class_141e2d808; /* likely: a class, its layout is in types.h */

// 0x140d85620 class_141e2d808__vf0 (69 bytes)
// likely: the result (heuristic)
struct class_141e2d808 *class_141e2d808__vf0(struct class_141e2d808 *this)
{
    struct class_141e2d808 *v1;

    v1 = (struct class_141e2d808 *)sub_14038f5c0(88) /* likely */;
    v1->vt = (void *)&g_141e2d808;
    sub_140d5e140((void *)v1 + 8, (void *)this + 8);
    return v1;
}
