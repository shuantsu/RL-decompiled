/* class_141bfffd0::vf191 @ 0x140584520
 * name: class_141bfffd0::vf191 (vtable); C name class_141bfffd0__vf191
 * 40 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058452f sub_140585570
 * tail calls:
 *   class_141b7eaa0::vf191
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bfffd0 (slot 191, overrides class_141b7eaa0::vf191; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 191 of 0x141bfffd0 vtable_141bfffd0 [code]
 *   slot 191 of 0x141c00678 vtable_141c00678 [code]
 * interface:
 *   signature: void class_141bfffd0__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfffd0; /* likely: a class, its layout is in types.h */

// 0x140584520 class_141bfffd0__vf191 (40 bytes)
// likely: that there is no result (heuristic)
void class_141bfffd0__vf191(struct class_141bfffd0 *this, uint32_t a2)
{
    sub_140585570(this);
    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2); return;
}
