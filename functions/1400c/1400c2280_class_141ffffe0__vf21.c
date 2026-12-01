/* class_141ffffe0::vf21 @ 0x1400c2280
 * name: class_141ffffe0::vf21 (vtable); C name class_141ffffe0__vf21
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1400d37e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ffffe0 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: void class_141ffffe0__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffffe0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1400d37f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400c2280 class_141ffffe0__vf21 (12 bytes)
// likely: that there is no result (heuristic)
void class_141ffffe0__vf21(struct class_141ffffe0 *this, struct s_1400d37f0_1 *a2)
{
    sub_1400d37f0(this->f0xc8_64, a2); return;
}
