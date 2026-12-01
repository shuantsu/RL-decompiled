/* class_1420a3848::vf18 @ 0x141935f00
 * name: class_1420a3848::vf18 (vtable); C name class_1420a3848__vf18
 * 158 bytes, 7 blocks, 42 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i64@rax class_1420a3848__vf18(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x2238_32, f0x223c_32, f0x2240_32, f0x2244_8, f0x2258_64, f0x2268_64, f0x2270_32 */

// 0x141935f00 class_1420a3848__vf18 (158 bytes)
// likely: the result (heuristic)
uint64_t class_1420a3848__vf18(struct class_1420a3848 *this, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = this->f0x2238_32;
    v2 = a2 & 0x3ffff;
    if (v2 >= this->f0x2240_32 * v1) {
        return 0;
    }
    if (v2 >> 5 < this->f0x2270_32 && (*(uint32_u *)(this->f0x2268_64 + ((uint64_t)v2 >> 5 << 2)) >> (a2 & 0x1f)) & 1) {
        if (this->f0x223c_32 != 1) {
            return ((v1 - 1) & (uint64_t)v2) * 80 + *(uint64_u *)(this->f0x2258_64 + ((uint64_t)v2 >> (this->f0x2244_8 & 0x3f) << 3));
        }
        return (uint64_t)v2 * 80 + *(uint64_u *)this->f0x2258_64;
    }
    return 0;
}
