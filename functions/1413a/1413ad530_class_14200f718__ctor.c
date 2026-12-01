/* class_14200f718::class_14200f718 @ 0x1413ad530
 * name: class_14200f718::class_14200f718 (vtable); C name class_14200f718__ctor
 * 129 bytes, 1 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200f718 g_14200f718 stored
 * constructor candidate of class_14200f718 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200f718__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_32, f0x10_64, f0x20_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x1e0_64, f0x3e8_64, f0x3f0_64 */

struct s_1413ad530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad530_1) == 24, "");

// 0x1413ad530 class_14200f718__ctor (129 bytes)
// likely: the result (heuristic)
struct class_14200f718 *class_14200f718__ctor(struct class_14200f718 *this, struct s_1413ad530_1 *a2)
{
    uint64_t v1;

    this->f0x8_16 = 37;
    this->vt = (void *)&g_14200f718;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0xa_32 = 0xffff0000;
    v1 = (((uint64_t)this + 487) & 0xfffffffffffffff8) + 8;
    *(uint128_u *)((void *)this + 40) = *(uint128_u *)a2;
    this->f0x38_64 = a2->f0x10_64;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x3e8_64 = v1;
    this->f0x3f0_64 = (uint64_t)&this->f0x1e0_64 - v1 + 520;
    return this;
}
