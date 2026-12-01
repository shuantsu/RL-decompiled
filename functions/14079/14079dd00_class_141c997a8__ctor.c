/* class_141c997a8::class_141c997a8 @ 0x14079dd00
 * name: class_141c997a8::class_141c997a8 (vtable); C name class_141c997a8__ctor
 * 253 bytes, 3 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141c997a8 g_141c997a8 stored
 * constructor candidate of class_141c997a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c997a8__ctor(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i16 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079dd00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079dd00_1) == 104, "");

struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_16, f0x16_16, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x44_8, f0x48_32, f0x4c_8, f0x50_64, f0x58_64, f0x60_64, … (21 in all) */

// 0x14079dd00 class_141c997a8__ctor (253 bytes)
// likely: the result (heuristic)
struct class_141c997a8 *class_141c997a8__ctor(struct class_141c997a8 *this, struct s_14079dd00_1 *a2, uint16_t a3, uint16_t a4)
{
    void *v1;
    uint64_t v2, v3, v5, v6;
    float v4, v7;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = this->f0x10_32 & 0xfffffff0;
    this->vt = (void *)&g_141c997a8;
    this->f0x14_16 = a3;
    this->f0x16_16 = a4;
    this->f0x20_64 = 0;
    this->f0x18_64 = 0;
    this->f0x44_8 = 0;
    this->f0x48_32 = 0;
    this->f0x4c_8 = 255;
    this->f0x50_64 = 0xffffffffffffffff;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x7c_32 = 0xffffffff;
    this->f0x80_8 = 0;
    if (a2 == NULL) {
        this->f0x28_32 = 0xbf800000;
        return this;
    }
    v1 = (void *)a2->f0x60_64;
    v2 = (uint64_t)this->f0x14_16 * 56 + (uint64_t)v1;
    v3 = *(uint64_u *)v2;
    v4 = *(float_u *)(v2 + 8);
    v5 = (uint64_t)this->f0x16_16 * 56 + (uint64_t)v1;
    v6 = *(uint64_u *)v5;
    v7 = *(float_u *)(v5 + 8);
    this->f0x2c_f32 = (as_f32((uint32_t)v3) + as_f32((uint32_t)v6)) * 0.5f;
    this->f0x30_f32 = (as_f32((uint32_t)(v6 >> 32)) + as_f32((uint32_t)(v3 >> 32))) * 0.5f;
    this->f0x34_f32 = (v4 + v7) * 0.5f;
    this->f0x28_32 = 0xbf800000;
    return this;
}
