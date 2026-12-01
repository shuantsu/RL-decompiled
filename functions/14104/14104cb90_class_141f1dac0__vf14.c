/* class_141f1dac0::vf14 @ 0x14104cb90
 * name: class_141f1dac0::vf14 (vtable); C name class_141f1dac0__vf14
 * 196 bytes, 11 blocks, 42 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f1c420 g_141f1c420 read|addr|indexed 4
 *   0x142517b90 g_142517b90 read 4
 * class: class_141f1dac0 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141f1dac0 vtable_141f1dac0 [code]
 * interface:
 *   signature: void class_141f1dac0__vf14(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xf0_64, f0xf8_32, f0x12b_8 */

struct s_14104cb90_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104cb90_32) == 16, "");

// 0x14104cb90 class_141f1dac0__vf14 (196 bytes)
void class_141f1dac0__vf14(struct class_141f1dac0 *this)
{
    struct s_14104cb90_32 *v1, *v2, *v5;
    uint8_t v3;
    uint32_t v4;
    uint64_t v6;

    if ((this->f0x12b_8 & 4) == 0) {
        this->f0x12b_8 = this->f0x12b_8 & 0xfb;
        return;
    }
    if (*(uint32_u *)&g_142517b90 == 1) {
        this->f0x90_64 = 0;
        this->f0xb8_64 = 0;
        this->f0xc0_64 = 0;
        this->f0xc8_64 = 0;
        this->f0xd0_64 = 0;
        this->f0xd8_64 = 0;
        this->f0xe0_64 = 0;
    }
    v1 = (struct s_14104cb90_32 *)this->f0xf0_64;
    if ((uint64_t)v1 == ((uint64_t)this->f0xf8_32 << 4) + (uint64_t)v1) {
        this->f0x12b_8 = this->f0x12b_8 & 0xfb;
        return;
    }
    v2 = v1;
    do {
        v3 = v2->f0x0_8;
        if (v3 > 30) {
            v4 = 26;
        } else {
            v4 = *(uint32_u *)(g_141f1c420 + ((uint64_t)v3 << 2));
        }
        v5 = (void *)v2 + 16;
        v6 = (uint64_t)this + ((uint64_t)v4 << 2) + 136;
        *(float_u *)v6 = f32_max_x86(v2->f0xc_f32, *(float_u *)v6);
        v2 = v5;
    } while ((uint64_t)v2 != ((uint64_t)this->f0xf8_32 << 4) + (uint64_t)v1);
    this->f0x12b_8 = this->f0x12b_8 & 0xfb;
    return;
}
