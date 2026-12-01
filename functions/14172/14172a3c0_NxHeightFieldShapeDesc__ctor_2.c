/* NxHeightFieldShapeDesc::NxHeightFieldShapeDesc (2) @ 0x14172a3c0
 * name: NxHeightFieldShapeDesc::NxHeightFieldShapeDesc (2) (vtable); C name NxHeightFieldShapeDesc__ctor_2
 * 244 bytes, 1 blocks, 56 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc stored
 *   0x14206eda0 vtable_NxHeightFieldShapeDesc stored
 * constructor candidate of NxHeightFieldShapeDesc [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax NxHeightFieldShapeDesc__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxHeightFieldShapeDesc; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_16, f0x42_16, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x60_64, f0x68_64, f0x80_32, f0x88_64, … (22 in all) */

struct s_14172a3c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint16_t f0x9c_16;
    uint16_t f0x9e_16;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172a3c0_1) == 164, "");

// 0x14172a3c0 NxHeightFieldShapeDesc__ctor_2 (244 bytes)
// likely: the result (heuristic)
struct NxHeightFieldShapeDesc *NxHeightFieldShapeDesc__ctor_2(struct NxHeightFieldShapeDesc *this, struct s_14172a3c0_1 *a2)
{
    this->vt = (void *)&vtable_NxShapeDesc;
    this->f0x8_32 = a2->f0x8_32;
    *(uint128_u *)((void *)this + 12) = *(uint128_u *)((void *)a2 + 12);
    *(uint128_u *)((void *)this + 28) = *(uint128_u *)((void *)a2 + 28);
    this->f0x2c_32 = a2->f0x2c_32;
    this->f0x30_32 = a2->f0x30_32;
    this->f0x34_32 = a2->f0x34_32;
    this->f0x38_32 = a2->f0x38_32;
    this->f0x3c_32 = a2->f0x3c_32;
    this->f0x40_16 = a2->f0x40_16;
    this->f0x42_16 = a2->f0x42_16;
    this->f0x48_64 = a2->f0x48_64;
    this->f0x50_32 = a2->f0x50_32;
    this->f0x54_32 = a2->f0x54_32;
    this->f0x58_32 = a2->f0x58_32;
    this->f0x60_64 = a2->f0x60_64;
    this->f0x68_64 = a2->f0x68_64;
    *(uint128_u *)((void *)this + 112) = *(uint128_u *)((void *)a2 + 112);
    this->f0x80_32 = a2->f0x80_32;
    this->vt = (void *)&vtable_NxHeightFieldShapeDesc;
    this->f0x88_64 = a2->f0x88_64;
    this->f0x90_32 = a2->f0x90_32;
    this->f0x94_32 = a2->f0x94_32;
    this->f0x98_32 = a2->f0x98_32;
    this->f0x9c_16 = a2->f0x9c_16;
    this->f0x9e_16 = a2->f0x9e_16;
    this->f0xa0_32 = a2->f0xa0_32;
    return this;
}
