/* class_141bdf9d8::vf18 @ 0x140526130
 * name: class_141bdf9d8::vf18 (vtable); C name class_141bdf9d8__vf18
 * 142 bytes, 3 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b8be28::vf18
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141bdf9d8 (slot 18, overrides class_141bdf670::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 * interface:
 *   signature: void class_141bdf9d8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdf9d8; /* likely: a class, its layout is in types.h; fields used here: f0x160_32, f0x1d0_32, f0x248_32, f0x24c_32, f0x250_32, f0x254_32 */

// 0x140526130 class_141bdf9d8__vf18 (142 bytes)
// likely: that there is no result (heuristic)
void class_141bdf9d8__vf18(struct class_141bdf9d8 *this, void *a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = f32_max_x86(this->f0x254_f32, 0.0f);
    v2 = f32_max_x86(0.0001f, this->f0x1d0_f32);
    this->f0x160_32 = this->f0x160_32 & 0xfffffdff;
    this->f0x254_f32 = v1;
    v3 = this->f0x24c_f32;
    this->f0x1d0_f32 = v2;
    v4 = f32_max_x86(this->f0x248_f32, 0.0f);
    this->f0x24c_f32 = f32_max_x86(v3, 0.0f);
    v5 = this->f0x250_f32;
    this->f0x248_f32 = v4;
    if (0.5f > v5) {
        v6 = 0.5f;
    } else {
        v6 = f32_min_x86(v5, 8.0f);
    }
    this->f0x250_f32 = v6;
    class_141b8be28__vf18((struct class_141b8be28 *)this, a2); return;
}
