/* class_141cc9c28::vf99 @ 0x140863c00
 * name: class_141cc9c28::vf99 (vtable); C name class_141cc9c28__vf99
 * 188 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cc9c28 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc9c28 vtable_141cc9c28 [code]
 * interface:
 *   signature: void class_141cc9c28__vf99(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc9c28; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x140_32, f0x144_32, f0x148_32 */

struct s_140863c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[68];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[68];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[68];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863c00_32) == 324, "");

// 0x140863c00 class_141cc9c28__vf99 (188 bytes)
// likely: that there is no result (heuristic)
void class_141cc9c28__vf99(struct class_141cc9c28 *this)
{
    uint64_t v1, v2, v3, v4, v5;

    this->f0x144_32 = this->f0x144_32 + this->f0x140_32;
    if ((int32_t)this->f0x144_32 <= (int32_t)this->f0x148_32) {
        v1 = this->f0x100_64 + 32;
        *(uint32_u *)v1 = *(uint32_u *)v1 | 1;
    }
    if ((int32_t)this->f0x144_32 > (int32_t)this->f0x148_32) {
        v2 = this->f0x100_64 + 104;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
    }
    if (this->f0x144_32 == this->f0x148_32) {
        v3 = this->f0x100_64 + 176;
        *(uint32_u *)v3 = *(uint32_u *)v3 | 1;
    }
    if ((int32_t)this->f0x144_32 < (int32_t)this->f0x148_32) {
        v4 = this->f0x100_64 + 248;
        *(uint32_u *)v4 = *(uint32_u *)v4 | 1;
    }
    if ((int32_t)this->f0x144_32 >= (int32_t)this->f0x148_32) {
        v5 = this->f0x100_64 + 320;
        *(uint32_u *)v5 = *(uint32_u *)v5 | 1;
    }
    return;
}
