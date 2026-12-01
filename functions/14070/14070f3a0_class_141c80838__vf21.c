/* class_141c80838::vf21 @ 0x14070f3a0
 * name: class_141c80838::vf21 (vtable); C name class_141c80838__vf21
 * 17 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1400d4b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c80838 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x141c80838 vtable_141c80838 [code]
 * interface:
 *   signature: void class_141c80838__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80838; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64 */

struct s_1400d4b40_1; /* likely: accessed elsewhere (types.h) */

// 0x14070f3a0 class_141c80838__vf21 (17 bytes)
// likely: that there is no result (heuristic)
void class_141c80838__vf21(struct class_141c80838 *this, struct s_1400d4b40_1 *a2)
{
    sub_1400d4b40(this->f0xd0_64, a2); return;
}
