/* class_141b8c4e0::vf18 @ 0x1406bdb70
 * name: class_141b8c4e0::vf18 (vtable); C name class_141b8c4e0__vf18
 * 74 bytes, 6 blocks, 16 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1403b22b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141b8c4e0 (slot 18, overrides sub_1403b22b0; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141b8c4e0 vtable_141b8c4e0 [code]
 *   slot 18 of 0x141b8ccb8 vtable_141b8ccb8 [code]
 *   slot 18 of 0x141c1c9b8 vtable_141c1c9b8 [code]
 * interface:
 *   signature: void class_141b8c4e0__vf18(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8c4e0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_32 */

// 0x1406bdb70 class_141b8c4e0__vf18 (74 bytes)
// likely: that there is no result (heuristic)
void class_141b8c4e0__vf18(struct class_141b8c4e0 *this)
{
    float v1, v2, v3, v4;

    v1 = this->f0x90_f32;
    if (!(0.0f > v1)) {
        v2 = f32_min_x86(v1, 1.0f);
    } else {
        v2 = 0.0f;
    }
    this->f0x90_f32 = v2;
    v3 = this->f0x98_f32;
    if (0.0f > v3) {
        v4 = 0.0f;
    } else {
        v4 = f32_min_x86(v3, 1.0f);
    }
    this->f0x98_f32 = v4;
    sub_1403b22b0(this); return;
}
