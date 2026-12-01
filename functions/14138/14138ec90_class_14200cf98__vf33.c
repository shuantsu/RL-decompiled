/* class_14200cf98::vf33 @ 0x14138ec90
 * name: class_14200cf98::vf33 (vtable); C name class_14200cf98__vf33
 * 55 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14138ecf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_14200cf98 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf33(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x1263_8 */

// 0x14138ec90 class_14200cf98__vf33 (55 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf33(struct class_14200cf98 *this, float a2)
{
    uint8_t v1;

    v1 = f32_to_i64_trunc(a2 * 255.0f);
    this->f0x1263_8 = v1 < 255 ? (uint32_t)v1 : 255;
    sub_14138ecf0(this->f0x88_64, (void *)this + 4704); return;
}
