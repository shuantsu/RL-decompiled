/* class_142046d00::vf2 @ 0x1415ed5c0
 * name: class_142046d00::vf2 (vtable); C name class_142046d00__vf2
 * 15 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142046d00 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142046d00 vtable_142046d00 [code]
 * interface:
 *   signature: i64@rax class_142046d00__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142046d00; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x1415ed5c0 class_142046d00__vf2 (15 bytes)
// likely: the result (heuristic)
uint64_t class_142046d00__vf2(struct class_142046d00 *this)
{
    uint64_t v1;

    v1 = this->f0x50_64;
    if (v1 == 0) {
        return v1;
    }
    return v1 + 88;
}
