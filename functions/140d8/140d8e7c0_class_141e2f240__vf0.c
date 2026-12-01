/* class_141e2f240::vf0 @ 0x140d8e7c0
 * name: class_141e2f240::vf0 (vtable); C name class_141e2f240__vf0
 * 69 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8e7d2 sub_14038f5c0
 *   0x140d8e7f1 sub_140d89680
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2f240 g_141e2f240 stored
 * class: class_141e2f240 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e2f240 vtable_141e2f240 [code]
 * interface:
 *   signature: i64@rax class_141e2f240__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f240; /* likely: a class, its layout is in types.h */

// 0x140d8e7c0 class_141e2f240__vf0 (69 bytes)
// likely: the result (heuristic)
struct class_141e2f240 *class_141e2f240__vf0(struct class_141e2f240 *this)
{
    struct class_141e2f240 *v1;

    v1 = (struct class_141e2f240 *)sub_14038f5c0(112) /* likely */;
    v1->vt = (void *)&g_141e2f240;
    sub_140d89680((void *)v1 + 8, (void *)this + 8);
    return v1;
}
