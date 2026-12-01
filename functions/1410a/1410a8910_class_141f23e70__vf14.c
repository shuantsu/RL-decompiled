/* class_141f23e70::vf14 @ 0x1410a8910
 * name: class_141f23e70::vf14 (vtable); C name class_141f23e70__vf14
 * 48 bytes, 8 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23e70 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141f23e70 vtable_141f23e70 [code]
 * interface:
 *   signature: i32@rax class_141f23e70__vf14(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23e70; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x1410a8910 class_141f23e70__vf14 (48 bytes)
// likely: the result (heuristic)
int32_t class_141f23e70__vf14(struct class_141f23e70 *this, int64_t a2, uint32_t a3)
{
    if (a3 != 0) {
        if (a3 != 1) {
            if (a3 != 2) {
                return 31;
            }
            a2 = a2 + this->f0x28_64;
        } else {
            a2 = a2 + this->f0x30_64;
        }
    }
    if (a2 < 0) {
        return 31;
    }
    this->f0x30_64 = a2;
    return 1;
}
