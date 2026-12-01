/* class_141f1a3f8::vf4 @ 0x140fd42f0
 * name: class_141f1a3f8::vf4 (vtable); C name class_141f1a3f8__vf4
 * 19 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd42f7 sub_140fd3830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a3f8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141f1a3f8 vtable_141f1a3f8 [code]
 * interface:
 *   signature: i32@rax class_141f1a3f8__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a3f8; /* likely: a class, its layout is in types.h */

// 0x140fd42f0 class_141f1a3f8__vf4 (19 bytes)
// likely: the result (heuristic)
int32_t class_141f1a3f8__vf4(struct class_141f1a3f8 *this, uint64_t a2)
{
    sub_140fd3830(this, a2, 0);
    return 0;
}
