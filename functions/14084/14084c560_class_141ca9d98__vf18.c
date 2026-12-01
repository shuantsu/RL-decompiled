/* class_141ca9d98::vf18 @ 0x14084c560
 * name: class_141ca9d98::vf18 (vtable); C name class_141ca9d98__vf18
 * 40 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141bab1c8::vf18
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141ca9d98 (slot 18, overrides class_141bab1c8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141ca9d98 vtable_141ca9d98 [code]
 * interface:
 *   signature: void class_141ca9d98__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca9d98; /* likely: a class, its layout is in types.h; fields used here: f0x320_32 */

// 0x14084c560 class_141ca9d98__vf18 (40 bytes)
// likely: that there is no result (heuristic)
void class_141ca9d98__vf18(struct class_141ca9d98 *this, void *a2)
{
    float v1, v2;

    v1 = this->f0x320_f32;
    if (0.0f > v1) {
        v2 = 0.0f;
    } else {
        v2 = f32_min_x86(v1, 1.0f);
    }
    this->f0x320_f32 = v2;
    class_141bab1c8__vf18((struct class_141bab1c8 *)this, a2); return;
}
