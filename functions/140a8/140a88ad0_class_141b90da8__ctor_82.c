/* class_141b90da8::class_141b90da8 (82) @ 0x140a88ad0
 * name: class_141b90da8::class_141b90da8 (82) (vtable); C name class_141b90da8__ctor_82
 * 275 bytes, 1 blocks, 83 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 * constructor candidate of class_141b90da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90da8__ctor_82(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32 */

struct s_140a88ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a88ad0_1) == 92, "");

// 0x140a88ad0 class_141b90da8__ctor_82 (275 bytes)
// likely: the result (heuristic)
struct class_141b90da8 *class_141b90da8__ctor_82(struct class_141b90da8 *this, struct s_140a88ad0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = this->f0x20_32;
    this->vt = (void *)&g_141b90da8;
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_64 = a2->f0x10_64;
    this->f0x18_64 = a2->f0x18_64;
    v2 = ((v1 ^ a2->f0x20_32) & 1) ^ this->f0x20_32;
    this->f0x20_32 = v2;
    v3 = ((v2 ^ a2->f0x20_32) & 2) ^ v2;
    this->f0x20_32 = v3;
    v4 = ((v3 ^ a2->f0x20_32) & 4) ^ v3;
    this->f0x20_32 = v4;
    v5 = this->f0x58_32;
    this->f0x20_32 = ((v4 ^ a2->f0x20_32) & 8) ^ v4;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_32 = a2->f0x28_32;
    this->vt = (void *)&g_141b90da8;
    this->f0x30_64 = a2->f0x30_64;
    this->f0x38_64 = a2->f0x38_64;
    this->f0x40_64 = a2->f0x40_64;
    this->f0x48_64 = a2->f0x48_64;
    this->f0x50_64 = a2->f0x50_64;
    v6 = ((v5 ^ a2->f0x58_32) & 1) ^ this->f0x58_32;
    this->f0x58_32 = v6;
    v7 = ((v6 ^ a2->f0x58_32) & 2) ^ v6;
    this->f0x58_32 = v7;
    v8 = ((v7 ^ a2->f0x58_32) & 4) ^ v7;
    this->f0x58_32 = v8;
    v9 = ((v8 ^ a2->f0x58_32) & 8) ^ v8;
    this->f0x58_32 = v9;
    v10 = ((v9 ^ a2->f0x58_32) & 0x10) ^ v9;
    this->f0x58_32 = v10;
    v11 = ((v10 ^ a2->f0x58_32) & 0x20) ^ v10;
    this->f0x58_32 = v11;
    this->f0x58_32 = ((v11 ^ a2->f0x58_32) & 0x40) ^ v11;
    return this;
}
