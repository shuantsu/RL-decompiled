/* class_141b8ba20::class_141b8ba20 @ 0x1404c3850
 * name: class_141b8ba20::class_141b8ba20 (vtable); C name class_141b8ba20__ctor
 * 219 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2ad0, unwind sub_1419c2ae0, unwind sub_1419c2af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b8ba20 g_141b8ba20 stored
 * constructor candidate of class_141b8ba20 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b8ba20__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x58_64, f0x60_64, f0x68_64, f0x78_64, f0x80_32, f0x88_32, f0x90_64, f0x98_64, … (28 in all) */

struct s_1404c3850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint8_t f0x500_8;
    uint8_t _pad_0x501[739];
    uint32_t f0x7e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c3850_1) == 2024, "");

// 0x1404c3850 class_141b8ba20__ctor (219 bytes)
// likely: the result (heuristic)
struct class_141b8ba20 *class_141b8ba20__ctor(struct class_141b8ba20 *this, struct s_1404c3850_1 *a2)
{
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xcc_32 = 0;
    this->f0xd0_32 = this->f0xd0_32 & 0xffffffc0;
    this->vt = (void *)&g_141b8ba20;
    this->f0xd8_32 = 0;
    this->f0xdc_64 = 0;
    this->f0xe4_32 = 0;
    this->f0xe8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        this->f0xdc_32 = a2->f0x500_8;
        this->f0xe4_32 = (a2->f0x7e4_32 >> 18) & 1;
    }
    return this;
}
