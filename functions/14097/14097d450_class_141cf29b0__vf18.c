/* class_141cf29b0::vf18 @ 0x14097d450
 * name: class_141cf29b0::vf18 (vtable); C name class_141cf29b0__vf18
 * 36 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405c0cc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141cf29b0 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cf29b0 vtable_141cf29b0 [code]
 * interface:
 *   signature: void class_141cf29b0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf29b0; /* likely: a class, its layout is in types.h; fields used here: f0x26c_32, f0x278_64 */

struct s_14097d450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d450_32) == 608, "");

// 0x14097d450 class_141cf29b0__vf18 (36 bytes)
// likely: that there is no result (heuristic)
void class_141cf29b0__vf18(struct class_141cf29b0 *this, void *a2)
{
    *(float_u *)(this->f0x278_64 + 604) = this->f0x26c_f32 / 48.0f;
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
}
