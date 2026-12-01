/* class_141cc9f70::vf99 @ 0x140863cc0
 * name: class_141cc9f70::vf99 (vtable); C name class_141cc9f70__vf99
 * 213 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cc9f70 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc9f70 vtable_141cc9f70 [code]
 * interface:
 *   signature: f32@xmm0 class_141cc9f70__vf99(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc9f70; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x140_32, f0x144_32, f0x148_32 */

struct s_140863cc0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140863cc0_32) == 324, "");

// 0x140863cc0 class_141cc9f70__vf99 (213 bytes)
// likely: the result (heuristic)
float class_141cc9f70__vf99(struct class_141cc9f70 *this)
{
    float v1, v2, v5, v6, v9;
    uint64_t v3, v4, v7, v8, v10;

    v1 = this->f0x140_f32 + this->f0x144_f32;
    v2 = this->f0x148_f32;
    this->f0x144_f32 = v1;
    if (v2 >= v1) {
        v3 = this->f0x100_64 + 32;
        *(uint32_u *)v3 = *(uint32_u *)v3 | 1;
    }
    if (this->f0x144_f32 > this->f0x148_f32) {
        v4 = this->f0x100_64 + 104;
        *(uint32_u *)v4 = *(uint32_u *)v4 | 1;
    }
    v5 = this->f0x144_f32;
    v6 = this->f0x148_f32;
    if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
        v7 = this->f0x100_64 + 176;
        *(uint32_u *)v7 = *(uint32_u *)v7 | 1;
    }
    if (this->f0x148_f32 > this->f0x144_f32) {
        v8 = this->f0x100_64 + 248;
        *(uint32_u *)v8 = *(uint32_u *)v8 | 1;
    }
    v9 = this->f0x144_f32;
    if (v9 >= this->f0x148_f32) {
        v10 = this->f0x100_64 + 320;
        *(uint32_u *)v10 = *(uint32_u *)v10 | 1;
    }
    return v9;
}
