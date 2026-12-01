/* class_141f41140::vf4 @ 0x141101aa0
 * name: class_141f41140::vf4 (vtable); C name class_141f41140__vf4
 * 72 bytes, 7 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f41140 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141f41140 vtable_141f41140 [code]
 * interface:
 *   signature: i32@rax class_141f41140__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41140; /* likely: a class, its layout is in types.h; fields used here: f0x1c_8, f0x50_64, f0x78_64 */

// 0x141101aa0 class_141f41140__vf4 (72 bytes)
// likely: the result (heuristic)
int32_t class_141f41140__vf4(struct class_141f41140 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = this->f0x78_64;
    v2 = a2 - a3;
    if (v1 != 0) {
        this->f0x78_64 = v1 + v2;
    }
    if (this->f0x50_64 != 0) {
        if (this->f0x1c_8 != 0) {
            v3 = 0;
            do {
                v4 = this->f0x50_64 + (v3 << 3);
                *(uint64_u *)v4 = *(uint64_u *)v4 + v2;
                v5 = (uint32_t)v3 + 1;
                v3 = v5;
            } while (v5 < this->f0x1c_8);
        }
    }
    return 1;
}
