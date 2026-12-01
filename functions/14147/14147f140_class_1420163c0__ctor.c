/* class_1420163c0::class_1420163c0 @ 0x14147f140
 * name: class_1420163c0::class_1420163c0 (vtable); C name class_1420163c0__ctor
 * 179 bytes, 1 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420163c0 g_1420163c0 stored
 *   0x1423a1290 g_1423a1290 stored
 * constructor candidate of class_1420163c0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420163c0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147f140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147f140_1) == 96, "");

struct class_1420163c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, … (26 in all) */

// 0x14147f140 class_1420163c0__ctor (179 bytes)
// likely: the result (heuristic)
struct class_1420163c0 *class_1420163c0__ctor(struct class_1420163c0 *this, struct s_14147f140_1 *a2)
{
    uint64_t v1, v2, v3;

    this->f0x18_64 = (uint64_t)a2;
    this->vt = (void *)&g_1420163c0;
    this->f0x20_32 = 0;
    v1 = a2->f0x58_64;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = v1;
    v2 = a2->f0x58_64;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = v2;
    v3 = a2->f0x58_64;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = v3;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = (uint64_t)&g_1423a1290;
    return this;
}
