/* class_141b51a90::vf21 @ 0x140307810
 * name: class_141b51a90::vf21 (vtable); C name class_141b51a90__vf21
 * 154 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140307847 WriteFile (import)
 *   0x140307883 sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50098 u"Error writing to file [%s]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141b51a90 (slot 21, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 21 of 0x141b51a90 vtable_141b51a90 [code]
 * interface:
 *   signature: void class_141b51a90__vf21(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b51a90::vf22 at 0x140302905, through class_141b51a90::vf21 (vf21_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b51a90::vf14 at 0x14030e128, through class_141b51a90::vf21 (vf21_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b51a90::vf1 at 0x14030e52d, through class_141b51a90::vf21 (vf21_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b51a90::vf12 at 0x14030f7ac, through class_141b51a90::vf21 (vf21_DumpTempAllocsToFile)
 */
struct class_141b51a90; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xa0_64, f0xa8_32, f0xc0_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140307810 class_141b51a90__vf21 (154 bytes)
void class_141b51a90__vf21(struct class_141b51a90 *this)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xc0_32;
    if (v1 == 0) {
        this->f0xc0_32 = 0;
        return;
    }
    shadow_0 = 0;
    if ((uint32_t)WriteFile(this->f0x90_64, (void *)this + 196, v1, &shadow_0, 0) /* likely */ != 0) {
        this->f0xc0_32 = 0;
        return;
    }
    this->f0x3c_32 = 1;
    if (this->f0xa8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = this->f0xa0_64;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"Error writing to file [%s]", v2) /* likely */;
    this->f0xc0_32 = 0;
    return;
}
