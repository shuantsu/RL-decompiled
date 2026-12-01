/* class_141b900a8::vf83 @ 0x140441480
 * name: class_141b900a8::vf83 (vtable); C name class_141b900a8__vf83
 * 110 bytes, 8 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140441489 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404414c4 sub_140443060
 *   0x1404414d9 sub_140440d10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b900a8 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 83 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 83 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf83(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x186_8, f0x2d8_8, f0x2d8_32, f0x328_32 */

// 0x140441480 class_141b900a8__vf83 (110 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf83(struct class_141b900a8 *this)
{
    uint8_t v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = this->f0x186_8;
    if ((this->f0x2d8_8 & 2) == 0) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 != 0 && *(uint32_u *)&g_1423b8e18 == 0 && v1 <= *(int32_u *)&g_1422c3e08) {
        if (this->f0x328_32 == 0) {
            sub_140443060(this);
            this->f0x2d8_32 = this->f0x2d8_32 | 0x800;
            return;
        }
        sub_140440d10(this);
        this->f0x2d8_32 = this->f0x2d8_32 | 0x800;
    }
    return;
}
