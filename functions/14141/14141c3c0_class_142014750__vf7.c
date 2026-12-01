/* class_142014750::vf7 @ 0x14141c3c0
 * name: class_142014750::vf7 (vtable); C name class_142014750__vf7
 * 121 bytes, 3 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142014750 (slot 7, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 7 of 0x142014750 vtable_142014750 [code]
 *   slot 7 of 0x1420147b8 vtable_1420147b8 [code]
 * interface:
 *   signature: i32@rax class_142014750__vf7(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014750; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x52_16 */

// 0x14141c3c0 class_142014750__vf7 (121 bytes)
// likely: the result (heuristic)
int32_t class_142014750__vf7(struct class_142014750 *this, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;

    v1 = this->f0x28_64;
    v2 = v1 & 0xfffffffffffff000;
    v3 = (int64_t)(v1 - v2 - 56) / 56;
    if (a2 != 12) {
        v4 = (uint32_t)*(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v2 + 40) + ((uint64_t)v3 << 3) + 40) & 0xfffffffffffffffe) + 10) & 0xc;
        v5 = v4 == 0 ? a2 : v4;
        this->f0x52_16 = this->f0x52_16 & 0xfff3;
        this->f0x52_16 = this->f0x52_16 | (uint16_t)v5;
        return v5;
    }
    this->f0x52_16 = this->f0x52_16 & 0xfff3;
    this->f0x52_16 = this->f0x52_16 | (uint16_t)a2;
    return a2;
}
