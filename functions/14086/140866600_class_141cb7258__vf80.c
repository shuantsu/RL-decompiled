/* class_141cb7258::vf80 @ 0x140866600
 * name: class_141cb7258::vf80 (vtable); C name class_141cb7258__vf80
 * 105 bytes, 7 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141cb6f60::vf80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141cb7258 (slot 80, overrides class_141cb6f60::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141cb7258 vtable_141cb7258 [code]
 * interface:
 *   signature: void class_141cb7258__vf80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7258; /* likely: a class, its layout is in types.h; fields used here: f0x108_32, f0x10c_32, f0x110_32 */

// 0x140866600 class_141cb7258__vf80 (105 bytes)
// likely: that there is no result (heuristic)
void class_141cb7258__vf80(struct class_141cb7258 *this)
{
    float v1, v2, v3, v4, v5;

    v1 = this->f0x110_f32;
    v2 = f32_max_x86(this->f0x10c_f32, 1.0f);
    this->f0x10c_f32 = v2;
    if (v1 > 0.0f) {
        if (v2 > v1) {
            v3 = v2;
        } else {
            v3 = f32_min_x86(v1, 3.4028235e38f);
        }
        this->f0x110_f32 = v3;
    }
    v4 = this->f0x108_f32;
    if (1.0f > v4) {
        v5 = 1.0f;
    } else {
        v5 = f32_min_x86(v4, 179.0f);
    }
    this->f0x108_f32 = v5;
    class_141cb6f60__vf80((struct class_141cb6f60 *)this); return;
}
