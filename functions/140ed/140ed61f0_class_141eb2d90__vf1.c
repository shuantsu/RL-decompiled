/* class_141eb2d90::vf1 @ 0x140ed61f0
 * name: class_141eb2d90::vf1 (vtable); C name class_141eb2d90__vf1
 * 55 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141eb2d90 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141eb2d90 vtable_141eb2d90 [code]
 * interface:
 *   signature: void class_141eb2d90__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140f6e390 at 0x140f6e42c, through class_141eb2d90::vf1
 */
struct class_141eb2d90; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x34_32 */

struct s_140ed61f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed61f0_32) == 124, "");

// 0x140ed61f0 class_141eb2d90__vf1 (55 bytes)
// likely: that there is no result (heuristic)
void class_141eb2d90__vf1(struct class_141eb2d90 *this)
{
    struct s_140ed61f0_32 *v1;
    float v2;

    v1 = (struct s_140ed61f0_32 *)this->f0x10_64;
    v2 = this->f0x34_f32 / v1->f0x6c_f32 * as_f32((uint32_t)v_sitof32x4((uint128_t)(v1->f0x78_32 - 1)));
    this->vt->vf10(this, (uint32_t)((int32_t)f32_to_i32_nearest(v2 + v2 + 0.5f) >> 1)) /* likely */; return;
}
