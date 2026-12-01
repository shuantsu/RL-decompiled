/* class_141cc8f08::vf99 @ 0x140863780
 * name: class_141cc8f08::vf99 (vtable); C name class_141cc8f08__vf99
 * 196 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cc8f08 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc8f08 vtable_141cc8f08 [code]
 * interface:
 *   signature: f32@xmm0 class_141cc8f08__vf99(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc8f08; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x140_32, f0x144_32 */

struct s_140863780_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140863780_32) == 324, "");

// 0x140863780 class_141cc8f08__vf99 (196 bytes)
// likely: the result (heuristic)
float class_141cc8f08__vf99(struct class_141cc8f08 *this)
{
    uint64_t v1, v2, v5, v6, v8;
    float v3, v4, v7;

    if (this->f0x144_f32 >= this->f0x140_f32) {
        v1 = this->f0x100_64 + 32;
        *(uint32_u *)v1 = *(uint32_u *)v1 | 1;
    }
    if (this->f0x140_f32 > this->f0x144_f32) {
        v2 = this->f0x100_64 + 104;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
    }
    v3 = this->f0x140_f32;
    v4 = this->f0x144_f32;
    if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
        v5 = this->f0x100_64 + 176;
        *(uint32_u *)v5 = *(uint32_u *)v5 | 1;
    }
    if (this->f0x144_f32 > this->f0x140_f32) {
        v6 = this->f0x100_64 + 248;
        *(uint32_u *)v6 = *(uint32_u *)v6 | 1;
    }
    v7 = this->f0x140_f32;
    if (v7 >= this->f0x144_f32) {
        v8 = this->f0x100_64 + 320;
        *(uint32_u *)v8 = *(uint32_u *)v8 | 1;
    }
    return v7;
}
