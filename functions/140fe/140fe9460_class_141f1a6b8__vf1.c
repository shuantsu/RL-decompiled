/* class_141f1a6b8::vf1 @ 0x140fe9460
 * name: class_141f1a6b8::vf1 (vtable); C name class_141f1a6b8__vf1
 * 38 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe946b sub_141050e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a6b8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141f1a6b8 vtable_141f1a6b8 [code]
 * interface:
 *   signature: i32@rax class_141f1a6b8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140f98250 at 0x140f9853c, through class_141f1a6b8::vf1
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140fe9460 class_141f1a6b8__vf1 (38 bytes)
// likely: the result (heuristic)
int32_t class_141f1a6b8__vf1(struct class_141f1a6b8 *this)
{
    uint32_t v1;

    v1 = (uint8_t)sub_141050e40((void *)this + 160) == 0 ? (uint32_t)52 : 1;
    return v1;
}
