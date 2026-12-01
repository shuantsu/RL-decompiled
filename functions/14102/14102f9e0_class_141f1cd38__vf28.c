/* class_141f1cd38::vf28 @ 0x14102f9e0
 * name: class_141f1cd38::vf28 (vtable); C name class_141f1cd38__vf28
 * 36 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141068280
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cd38 (slot 28, overrides sub_14028b4b0) [likely]
 * vtable slots:
 *   slot 28 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: void class_141f1cd38__vf28(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x2c_32 */

struct s_141068280_1; /* likely: accessed elsewhere (types.h) */

// 0x14102f9e0 class_141f1cd38__vf28 (36 bytes)
// likely: that there is no result (heuristic)
void class_141f1cd38__vf28(struct class_141f1cd38 *this, uint32_t a2)
{
    sub_141068280((void *)this + 128, this->f0x10_64, a2 > this->f0x2c_32 ? 0 : this->f0x2c_32 - a2); return;
}
