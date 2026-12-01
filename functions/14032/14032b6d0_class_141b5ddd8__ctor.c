/* class_141b5ddd8::class_141b5ddd8 @ 0x14032b6d0
 * name: class_141b5ddd8::class_141b5ddd8 (vtable); C name class_141b5ddd8__ctor
 * 218 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032b6e0 class_141b72ed8::class_141b72ed8 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5db10 g_141b5db10 stored
 *   0x141b5ddd8 g_141b5ddd8 stored
 * constructor candidate of class_141b5ddd8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b5ddd8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14032b6d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032b6d0_1) == 180, "");

struct class_141b5ddd8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x90_32, f0x98_64, f0xa0_64, f0xb0_32, f0xb8_64, f0xc0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf8_64, f0x100_32, f0x108_64, f0x120_64, f0x128_64, f0x130_64, … (19 in all) */

// 0x14032b6d0 class_141b5ddd8__ctor (218 bytes)
// likely: the result (heuristic)
struct class_141b5ddd8 *class_141b5ddd8__ctor(struct class_141b5ddd8 *this, struct s_14032b6d0_1 *a2)
{
    bool v1;
    uint32_t v2;
    int32_t v3;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b5db10;
    this->f0x80_64 = (uint64_t)a2;
    v1 = a2 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v2 = a2->f0x90_32;
    }
    this->f0x90_32 = v2;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    if (v1) {
        v3 = 1;
    } else {
        v3 = a2->f0xb0_32;
    }
    this->f0xb0_32 = v3 > 0 ? v3 : 1;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->vt = (void *)&g_141b5ddd8;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    return this;
}
