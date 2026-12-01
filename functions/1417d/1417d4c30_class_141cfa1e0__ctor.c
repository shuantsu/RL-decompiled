/* class_141cfa1e0::class_141cfa1e0 @ 0x1417d4c30
 * name: class_141cfa1e0::class_141cfa1e0 (vtable); C name class_141cfa1e0__ctor
 * 213 bytes, 3 blocks, 62 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141cfa1e0 g_141cfa1e0 stored
 * constructor candidate of class_141cfa1e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141cfa1e0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfa1e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x34_64, f0x38_32, f0x3c_32, f0x40_32, f0x40_64, f0x44_32, f0x48_32, f0x48_64, f0x4c_32, … (26 in all) */

struct s_1417d4c30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4c30_1) == 108, "");

// 0x1417d4c30 class_141cfa1e0__ctor (213 bytes)
// likely: the result (heuristic)
struct class_141cfa1e0 *class_141cfa1e0__ctor(struct class_141cfa1e0 *this, struct s_1417d4c30_1 *a2, uint64_t a3)
{
    this->f0x8_32 = 0;
    this->vt = (void *)&g_141cfa1e0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x34_64 = 0;
    this->f0x30_32 = 0;
    this->f0x40_64 = 0;
    this->f0x3c_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    *(uint64_u *)((void *)this + 112) = a3;
    if (a2->f0x8_32 == 0) {
        this->f0x8_32 = 0;
        this->f0x10_64 = a2->f0x10_64;
        this->f0x18_64 = a2->f0x18_64;
        this->f0x20_64 = a2->f0x20_64;
        this->f0x28_64 = a2->f0x28_64;
        this->f0x30_32 = a2->f0x30_32;
        this->f0x34_32 = a2->f0x34_32;
        this->f0x38_32 = a2->f0x38_32;
        this->f0x3c_32 = a2->f0x3c_32;
        this->f0x40_32 = a2->f0x40_32;
        this->f0x44_32 = a2->f0x44_32;
        this->f0x48_32 = a2->f0x48_32;
        this->f0x4c_32 = a2->f0x4c_32;
        this->f0x50_32 = a2->f0x50_32;
        this->f0x54_32 = a2->f0x54_32;
        this->f0x58_32 = a2->f0x58_32;
        this->f0x5c_32 = a2->f0x5c_32;
        this->f0x60_32 = a2->f0x60_32;
        this->f0x64_32 = a2->f0x64_32;
        this->f0x68_32 = a2->f0x68_32;
    }
    this->f0x18_64 = 0;
    return this;
}
