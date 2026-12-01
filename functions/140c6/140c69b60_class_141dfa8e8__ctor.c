/* class_141dfa8e8::class_141dfa8e8 @ 0x140c69b60
 * name: class_141dfa8e8::class_141dfa8e8 (vtable); C name class_141dfa8e8__ctor
 * 473 bytes, 7 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df650, unwind sub_1419df670
 * calls:
 *   0x140c69b82 class_1420088f8::class_1420088f8
 *   0x140c69c57 sub_14135f740
 *   0x140c69c9b sub_14135f740
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa868 g_141dfa868 stored
 *   0x141dfa8c8 g_141dfa8c8 stored
 *   0x141dfa8d8 g_141dfa8d8 stored
 *   0x141dfa8e8 g_141dfa8e8 stored
 *   0x141dfa960 g_141dfa960 stored
 * constructor candidate of class_141dfa8e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141dfa8e8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa8e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x40_64, f0x48_64, f0x50_32, f0x5c_32, f0x60_32, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, … (43 in all) */

struct s_140c69b60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69b60_2) == 24, "");

// 0x140c69b60 class_141dfa8e8__ctor (473 bytes)
// likely: the result (heuristic)
struct class_141dfa8e8 *class_141dfa8e8__ctor(struct class_141dfa8e8 *this, uint64_t a2, struct s_140c69b60_2 *a3)
{
    uint64_t v1, v2, v3, v4;

    class_1420088f8__ctor((struct class_1420088f8 *)this, a2, a3);
    this->vt = (void *)&g_141dfa8e8;
    this->f0x8_64 = (uint64_t)&g_141dfa960;
    this->f0xa0_64 = (uint64_t)this;
    this->f0xa8_64 = (uint64_t)&this->f0xa8_64;
    this->f0xb0_64 = (uint64_t)&this->f0xa8_64;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = (uint64_t)&this->f0xc0_64;
    this->f0xc8_64 = (uint64_t)&this->f0xc0_64;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = (uint64_t)&this->f0xd8_64;
    this->f0xe0_64 = (uint64_t)&this->f0xd8_64;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = (uint64_t)&this->f0xf0_64;
    this->f0xf8_64 = (uint64_t)&this->f0xf0_64;
    this->f0x100_64 = 0;
    this->f0x108_64 = (uint64_t)&this->f0x108_64;
    this->f0x110_64 = (uint64_t)&this->f0x108_64;
    this->f0x118_64 = 0;
    this->f0x120_64 = (uint64_t)&this->f0x120_64;
    this->f0x128_64 = (uint64_t)&this->f0x120_64;
    this->f0x130_64 = 0;
    v1 = ((a3->f0x10_64 >> 4) * 5 / 9) << 4;
    this->f0x138_64 = (uint64_t)&g_141dfa868;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    sub_14135f740((void *)this + 344, a2);
    this->f0x170_64 = v1;
    this->f0x178_64 = 0;
    this->f0x138_64 = (uint64_t)&g_141dfa8c8;
    v2 = (a3->f0x10_64 & 0xfffffffffffffff0) - v1;
    this->f0x180_64 = (uint64_t)&g_141dfa868;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    sub_14135f740((void *)this + 416, a2);
    this->f0x1b8_64 = v2;
    this->f0x1c0_64 = 0;
    this->f0x180_64 = (uint64_t)&g_141dfa8d8;
    this->f0x1c8_8 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    v3 = (uint64_t)this == 0xfffffffffffffe20 ? 0 : (uint64_t)&this->f0x1d8_64;
    this->f0x1e0_64 = v3;
    this->f0x1e8_64 = v3;
    this->f0x1f0_64 = 0;
    if (this->f0x50_32 >= 31) {
        this->f0x50_32 = 30;
    }
    if (this->f0x48_64 <= 0x3ffff) {
        this->f0x48_64 = 0x40000;
    }
    v4 = (this->f0x5c_32 + ((uint64_t)this->f0x60_32 << 1)) << 1;
    if (v4 > this->f0x40_64) {
        this->f0x40_64 = v4;
    }
    return this;
}
