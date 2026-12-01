/* class_141d39798::vf50 @ 0x140adf1a0
 * name: class_141d39798::vf50 (vtable); C name class_141d39798__vf50
 * 111 bytes, 7 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141d39798 (slot 50, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 50 of 0x141d39798 vtable_141d39798 [code]
 *   slot 50 of 0x141d39978 vtable_141d39978 [code]
 *   slot 50 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39798__vf50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39798; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x1c8_8 */

// 0x140adf1a0 class_141d39798__vf50 (111 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__vf50(struct class_141d39798 *this)
{
    uint64_t v1, v3;
    int32_t v2, v5;
    uint32_t v4;

    if ((this->f0x1c8_8 & 1) == 0) {
        return;
    }
    if ((int32_t)this->f0x124_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (int32_t)(*(uint16_u *)(v1 + this->f0x60_64) * this->f0x120_32) + (int64_t)(int32_t)this->f0x28_32 + this->f0x58_64;
        v4 = *(uint32_u *)v3;
        if ((v4 & 0xf0000000) == 0x40000000) {
            *(uint32_u *)v3 = (v4 & 0xfffffff) | 0x10000000;
        }
        v5 = v2 + 1;
        v1 = v1 + 2;
        v2 = v5;
    } while (v2 < (int32_t)this->f0x124_32);
    return;
}
