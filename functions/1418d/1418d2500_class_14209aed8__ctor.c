/* class_14209aed8::class_14209aed8 @ 0x1418d2500
 * name: class_14209aed8::class_14209aed8 (vtable); C name class_14209aed8__ctor
 * 104 bytes, 1 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14209aed8 g_14209aed8 stored
 * constructor candidate of class_14209aed8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209aed8__ctor(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d2500_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2500_1) == 32, "");

struct class_14209aed8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_16, … (17 in all) */

// 0x1418d2500 class_14209aed8__ctor (104 bytes)
// likely: the result (heuristic)
struct class_14209aed8 *class_14209aed8__ctor(struct class_14209aed8 *this, struct s_1418d2500_1 *a2, uint16_t a3)
{
    uint64_t v1;

    v1 = a2->f0x18_64;
    this->f0x8_32 = 0;
    this->f0xc_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = v1;
    this->vt = (void *)&g_14209aed8;
    this->f0x48_32 = a2->f0xc_32;
    this->f0x4c_32 = a2->f0x10_32;
    this->f0x50_32 = a2->f0x14_32;
    this->f0x54_32 = a2->f0x0_32;
    this->f0x58_32 = a2->f0x4_32;
    this->f0x5c_32 = a2->f0x8_32;
    this->f0x64_32 = 0;
    this->f0x60_16 = a3;
    return this;
}
