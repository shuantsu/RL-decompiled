/* class_141eda310::vf261 @ 0x140ebef10
 * name: class_141eda310::vf261 (vtable); C name class_141eda310__vf261
 * 18 bytes, 3 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eda310 (slot 261, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 261 of 0x141eda310 vtable_141eda310 [code]
 *   slot 261 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 261 of 0x141edb440 vtable_141edb440 [code]
 *   slot 261 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 261 of 0x141edc570 vtable_141edc570 [code]
 *   slot 261 of 0x141edce08 vtable_141edce08 [code]
 * interface:
 *   signature: void class_141eda310__vf261(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eda310; /* likely: a class, its layout is in types.h; fields used here: f0x780_64 */

struct s_140ebef10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebef10_1) == 128, "");

// 0x140ebef10 class_141eda310__vf261 (18 bytes)
void class_141eda310__vf261(struct class_141eda310 *this, struct s_140ebef10_1 *a2)
{
    if (this->f0x780_64 != 0) {
        a2->f0x7c_32 = 0;
    }
    return;
}
