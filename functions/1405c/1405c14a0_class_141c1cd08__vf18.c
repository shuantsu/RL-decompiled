/* class_141c1cd08::vf18 @ 0x1405c14a0
 * name: class_141c1cd08::vf18 (vtable); C name class_141c1cd08__vf18
 * 47 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b8c4e0::vf18
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c1cd08 (slot 18, overrides class_141b8c4e0::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c1cd08 vtable_141c1cd08 [code]
 * interface:
 *   signature: void class_141c1cd08__vf18(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1cd08; /* likely: a class, its layout is in types.h; fields used here: f0x84_8, f0x11c_32 */

// 0x1405c14a0 class_141c1cd08__vf18 (47 bytes)
// likely: that there is no result (heuristic)
void class_141c1cd08__vf18(struct class_141c1cd08 *this)
{
    float v1, v2;

    v1 = this->f0x11c_f32;
    if (0.0f > v1) {
        v2 = 0.0f;
    } else {
        v2 = f32_min_x86(v1, 1.0f);
    }
    this->f0x11c_f32 = v2;
    this->f0x84_8 = 4;
    class_141b8c4e0__vf18((struct class_141b8c4e0 *)this); return;
}
