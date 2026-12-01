/* class_141d47388::vf29 @ 0x140b239f0
 * name: class_141d47388::vf29 (vtable); C name class_141d47388__vf29
 * 34 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b23a04 sub_14038bf60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d47388 (slot 29, overrides class_141be4af0::vf29) [likely]
 * vtable slots:
 *   slot 29 of 0x141d47388 vtable_141d47388 [code]
 * interface:
 *   signature: i64@rax class_141d47388__vf29(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d47388; /* likely: a class, its layout is in types.h */

struct s_14038bf60_1; /* likely: accessed elsewhere (types.h) */

// 0x140b239f0 class_141d47388__vf29 (34 bytes)
// likely: the result (heuristic)
struct s_14038bf60_1 *class_141d47388__vf29(struct class_141d47388 *this, struct s_14038bf60_1 *a2)
{
    sub_14038bf60((void *)this + 932, a2, (void *)this + 32);
    return a2;
}
