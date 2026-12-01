/* class_1420a5598::class_1420a5598 @ 0x1419641b0
 * name: class_1420a5598::class_1420a5598 (vtable); C name class_1420a5598__ctor
 * 234 bytes, 9 blocks, 64 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * globals:
 *   0x1420a5598 g_1420a5598 stored
 * constructor candidate of class_1420a5598 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a5598__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5598; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_16, f0x16_16, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x38_64, f0x40_32, f0x44_32, f0x48_32, … (19 in all) */

struct s_1419641b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[2];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419641b0_1) == 72, "");

// 0x1419641b0 class_1420a5598__ctor (234 bytes)
// likely: the result (heuristic)
struct class_1420a5598 *class_1420a5598__ctor(struct class_1420a5598 *this, struct s_1419641b0_1 *a2)
{
    float v1, v2, v3, v4, v5;

    this->vt = (void *)&g_1420a5598;
    this->f0x8_32 = a2->f0x30_32;
    v1 = this->f0x8_f32;
    this->f0xc_32 = a2->f0x28_32;
    this->f0x10_32 = a2->f0x2c_32;
    this->f0x14_16 = 0;
    this->f0x16_16 = a2->f0x40_16;
    this->f0x24_32 = a2->f0x10_32;
    this->f0x28_32 = a2->f0x14_32;
    this->f0x2c_32 = 1;
    this->f0x30_32 = a2->f0x18_32;
    this->f0x38_64 = a2->f0x20_64;
    this->f0x40_32 = a2->f0x34_32;
    this->f0x44_32 = a2->f0x38_32;
    this->f0x48_32 = a2->f0x44_32;
    this->f0x4c_32 = a2->f0x3c_32;
    this->f0x50_8 = 0;
    this->f0x5c_8 = 0;
    if (!(v1 > 1.1920929e-7f)) {
        v2 = 3.4028235e38f;
    } else {
        v2 = 1.0f / v1;
    }
    v3 = this->f0xc_f32;
    this->f0x20_f32 = v2;
    if (!(as_f32(as_u32(v3) & 0x7fffffff) > 1.1920929e-7f)) {
        v4 = 3.4028235e38f;
    } else {
        v4 = 1.0f / v3;
    }
    v5 = this->f0x10_f32;
    this->f0x18_f32 = v4;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v5) & 0x7fffffff)) > 1.1920929e-7f)) {
        this->f0x1c_32 = 0x7f7fffff;
        return this;
    }
    this->f0x1c_f32 = 1.0f / v5;
    return this;
}
