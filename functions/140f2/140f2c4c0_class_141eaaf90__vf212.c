/* class_141eaaf90::vf212 @ 0x140f2c4c0
 * name: class_141eaaf90::vf212 (vtable); C name class_141eaaf90__vf212
 * 93 bytes, 8 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140f41750
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eaaf90 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 212 of 0x141eaaf90 vtable_141eaaf90 [code]
 *   slot 212 of 0x141eab640 vtable_141eab640 [code]
 * interface:
 *   signature: void class_141eaaf90__vf212(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eaaf90; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x288_64, f0x298_32, f0x2f8_32, f0x304_32, f0x308_32, f0x31c_8 */

struct s_140f2c4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2072];
    uint8_t f0x818_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c4c0_32) == 2073, "");

// 0x140f2c4c0 class_141eaaf90__vf212 (93 bytes)
// likely: that there is no result (heuristic)
void class_141eaaf90__vf212(struct class_141eaaf90 *this)
{
    if ((this->f0x278_8 & 0x10) == 0) {
        return;
    }
    if ((this->f0x31c_8 & 1) != 0) {
        if (this->f0x298_f32 > this->f0x2f8_f32) {
            sub_140f41750(this, 0); return;
        }
    }
    if ((*(uint8_t *)(this->f0x288_64 + 2072) & 0x40) != 0) {
        if (this->f0x298_f32 > this->f0x308_f32) {
            sub_140f41750(this, 0); return;
        }
    }
    if (this->f0x298_f32 > this->f0x304_f32) {
        sub_140f41750(this, 0); return;
    }
    return;
}
