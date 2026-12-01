/* class_1420088f8::class_1420088f8 @ 0x141369720
 * name: class_1420088f8::class_1420088f8 (vtable); C name class_1420088f8__ctor
 * 168 bytes, 1 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420088f8 g_1420088f8 stored
 *   0x142008970 g_142008970 stored
 * constructor candidate of class_1420088f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420088f8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420088f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x68_64, f0x70_64, … (21 in all) */

struct s_141369720_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369720_2) == 68, "");

// 0x141369720 class_1420088f8__ctor (168 bytes)
// likely: the result (heuristic)
struct class_1420088f8 *class_1420088f8__ctor(struct class_1420088f8 *this, uint64_t a2, struct s_141369720_2 *a3)
{
    uint64_t v1;

    this->f0x10_64 = a2;
    this->vt = (void *)&g_1420088f8;
    this->f0x18_64 = 0;
    this->f0x8_64 = (uint64_t)&g_142008970;
    this->f0x20_64 = a3->f0x0_64;
    this->f0x28_64 = a3->f0x8_64;
    this->f0x30_64 = a3->f0x10_64;
    this->f0x38_64 = a3->f0x18_64;
    this->f0x40_64 = a3->f0x20_64;
    this->f0x48_64 = a3->f0x28_64;
    this->f0x50_32 = a3->f0x30_32;
    this->f0x54_32 = a3->f0x34_32;
    this->f0x58_32 = a3->f0x38_32;
    this->f0x5c_32 = a3->f0x3c_32;
    this->f0x60_32 = a3->f0x40_32;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    v1 = (uint64_t)this == 0xffffffffffffff78 ? 0 : (uint64_t)&this->f0x80_64;
    this->f0x88_64 = v1;
    this->f0x90_64 = v1;
    this->f0x98_64 = 0;
    return this;
}
