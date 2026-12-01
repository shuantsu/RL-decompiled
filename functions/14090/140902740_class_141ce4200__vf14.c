/* class_141ce4200::vf14 @ 0x140902740
 * name: class_141ce4200::vf14 (vtable); C name class_141ce4200__vf14
 * 24 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ce4200 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: i64@rax class_141ce4200__vf14(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

// 0x140902740 class_141ce4200__vf14 (24 bytes)
// likely: the result (heuristic)
uint64_t class_141ce4200__vf14(struct class_141ce4200 *this)
{
    uint64_t v1;

    v1 = this->f0x98_64;
    return v1 != 0 ? v1 + 216 : 0;
}
