/* class_141cb7848::vf80 @ 0x1408669a0
 * name: class_141cb7848::vf80 (vtable); C name class_141cb7848__vf80
 * 61 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141cb6f60::vf80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141cb7848 (slot 80, overrides class_141cb6f60::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141cb7848 vtable_141cb7848 [code]
 * interface:
 *   signature: void class_141cb7848__vf80(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7848; /* likely: a class, its layout is in types.h; fields used here: f0x108_32, f0x10c_32 */

// 0x1408669a0 class_141cb7848__vf80 (61 bytes)
// likely: that there is no result (heuristic)
void class_141cb7848__vf80(struct class_141cb7848 *this)
{
    float v1, v2, v3;

    v1 = f32_max_x86(this->f0x108_f32, 1.0f);
    v2 = this->f0x10c_f32;
    this->f0x108_f32 = v1;
    if (v1 > v2) {
        v3 = v1;
    } else {
        v3 = f32_min_x86(v2, 3.4028235e38f);
    }
    this->f0x10c_f32 = v3;
    class_141cb6f60__vf80((struct class_141cb6f60 *)this); return;
}
