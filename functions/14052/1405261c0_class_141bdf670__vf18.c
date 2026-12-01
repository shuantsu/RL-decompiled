/* class_141bdf670::vf18 @ 0x1405261c0
 * name: class_141bdf670::vf18 (vtable); C name class_141bdf670__vf18
 * 132 bytes, 3 blocks, 21 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   class_141b8be28::vf18
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141bdf670 (slot 18, overrides class_141b8be28::vf18; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 18 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 18 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: void class_141bdf670__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdf670; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_32, f0x248_32, f0x24c_32, f0x250_32, f0x254_32 */

// 0x1405261c0 class_141bdf670__vf18 (132 bytes)
// likely: that there is no result (heuristic)
void class_141bdf670__vf18(struct class_141bdf670 *this, void *a2)
{
    float v1, v2, v3, v4, v5;

    v1 = f32_max_x86(0.0001f, this->f0x1d0_f32);
    this->f0x254_f32 = f32_max_x86(this->f0x254_f32, 0.0f);
    v2 = this->f0x24c_f32;
    this->f0x1d0_f32 = v1;
    v3 = f32_max_x86(this->f0x248_f32, 0.0f);
    this->f0x24c_f32 = f32_max_x86(v2, 0.0f);
    v4 = this->f0x250_f32;
    this->f0x248_f32 = v3;
    if (0.5f > v4) {
        v5 = 0.5f;
    } else {
        v5 = f32_min_x86(v4, 8.0f);
    }
    this->f0x250_f32 = v5;
    class_141b8be28__vf18((struct class_141b8be28 *)this, a2); return;
}
