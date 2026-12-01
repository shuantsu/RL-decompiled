/* class_141f1d8d0::vf18 @ 0x1410420f0
 * name: class_141f1d8d0::vf18 (vtable); C name class_141f1d8d0__vf18
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14103c290
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d8d0 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: void class_141f1d8d0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103c290_2; /* likely: accessed elsewhere (types.h) */

struct class_141f1d8d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64 */

// 0x1410420f0 class_141f1d8d0__vf18 (15 bytes)
// likely: that there is no result (heuristic)
void class_141f1d8d0__vf18(struct class_141f1d8d0 *this, struct s_14103c290_2 *a2)
{
    sub_14103c290(this->f0x20_64, (uint8_t)this->f0x8_32, a2); return;
}
