/* class_141f1a3f8::vf3 @ 0x140fd4330
 * name: class_141f1a3f8::vf3 (vtable); C name class_141f1a3f8__vf3
 * 22 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd433a sub_140fd3830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a3f8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141f1a3f8 vtable_141f1a3f8 [code]
 * interface:
 *   signature: i32@rax class_141f1a3f8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a3f8; /* likely: a class, its layout is in types.h */

// 0x140fd4330 class_141f1a3f8__vf3 (22 bytes)
// likely: the result (heuristic)
int32_t class_141f1a3f8__vf3(struct class_141f1a3f8 *this, uint64_t a2)
{
    sub_140fd3830(this, a2, 2);
    return 0;
}
