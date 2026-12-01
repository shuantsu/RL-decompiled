/* class_142074030::vf1 @ 0x14177d770
 * name: class_142074030::vf1 (vtable); C name class_142074030__vf1
 * 99 bytes, 13 blocks, 32 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142074048 "Higher distance bound must be positive!"
 *   0x142074070 "Temporal coherence only works with First contact mode!"
 *   0x1420740a8 "Closest hit doesn't work with First contact mode!"
 *   0x1420740e0 "Temporal coherence can't guarantee to report closest hit!"
 *   0x142074120 "SkipPrimitiveTests not possible for RayCollider ! (not imple..."
 * class: class_142074030 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142074030 vtable_142074030 [code]
 * interface:
 *   signature: i64@rax class_142074030__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x9c_32, f0xa4_8 */

// 0x14177d770 class_142074030__vf1 (99 bytes)
// likely: the result (heuristic)
uint64_t class_142074030__vf1(struct class_142074030 *this)
{
    uint8_t v1;
    bool v2;

    if (0.0f > this->f0x9c_f32) {
        return (uint64_t)"Higher distance bound must be positive!";
    }
    v1 = this->f0x8_32;
    if ((v1 & 3) == 2) {
        return (uint64_t)"Temporal coherence only works with First contact mode!";
    }
    v2 = this->f0xa4_8 == 0;
    if (!v2 && (v1 & 1) != 0) {
        return (uint64_t)"Closest hit doesn't work with First contact mode!";
    }
    if ((v1 & 2) != 0 && !v2) {
        return (uint64_t)"Temporal coherence can't guarantee to report closest hit!";
    }
    if ((v1 & 0x10) == 0) {
        return 0;
    }
    return (uint64_t)"SkipPrimitiveTests not possible for RayCollider ! (not implemented)";
}
