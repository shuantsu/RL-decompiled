/* class_142094140::vf90 @ 0x14187aa40
 * name: class_142094140::vf90 (vtable); C name class_142094140__vf90
 * 72 bytes, 3 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142094140 (slot 90, overrides _purecall) [likely]
 * vtable slots:
 *   slot 90 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i32@rax class_142094140__vf90(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_64, f0x1f0_64 */

// 0x14187aa40 class_142094140__vf90 (72 bytes)
// likely: the result (heuristic)
int32_t class_142094140__vf90(struct class_142094140 *this, uint32_t a2)
{
    if (a2 < (uint32_t)((int64_t)(this->f0x1f0_64 - this->f0x1e8_64) / 24)) {
        return *(uint8_t *)(this->f0x1e8_64 + (uint64_t)a2 * 24 + 21);
    }
    return 0;
}
