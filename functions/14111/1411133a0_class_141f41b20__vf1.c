/* class_141f41b20::vf1 @ 0x1411133a0
 * name: class_141f41b20::vf1 (vtable); C name class_141f41b20__vf1
 * 625 bytes, 27 blocks, 138 instructions; found by Pointer (Medium confidence); state ok
 * structure: 11 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f41b20 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f41b20 vtable_141f41b20 [code]
 * interface:
 *   signature: i32@rax class_141f41b20__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41b20; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x20_8, f0x24_8, f0x24_16, f0x64_32, f0x68_8, f0x68_16, f0xd8_32, f0xdc_32, f0xe0_8 */

struct s_1411133a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[40];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[16];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[92];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411133a0_2) == 224, "");

// 0x1411133a0 class_141f41b20__vf1 (625 bytes)
// likely: the result (heuristic)
int32_t class_141f41b20__vf1(struct class_141f41b20 *this, uint16_t a2, struct s_1411133a0_2 *a3)
{
    if (a2 == 0x7fff) {
        this->f0x8_32 = a3->f0x0_32;
        this->f0x10_32 = a3->f0x4_32;
        this->f0xc_32 = a3->f0x8_32;
        this->f0x14_32 = a3->f0xc_32;
        this->f0x18_32 = a3->f0x10_32;
        this->f0x20_8 = a3->f0x14_32 != 0;
        if (a3->f0x18_32 != 68) {
            return 4;
        }
        *(uint128_u *)&this->f0x24_8 = *(uint128_u *)((void *)a3 + 28);
        *(uint128_u *)((void *)this + 52) = *(uint128_u *)((void *)a3 + 44);
        *(uint128_u *)((void *)this + 68) = *(uint128_u *)((void *)a3 + 60);
        *(uint128_u *)((void *)this + 84) = *(uint128_u *)((void *)a3 + 76);
        this->f0x64_32 = a3->f0x5c_32;
        if ((this->f0x24_8 & 1) == 0) {
            this->f0x24_16 = 1;
        }
        if (a3->f0x60_32 != 116) {
            return 4;
        }
        *(uint128_u *)&this->f0x68_8 = *(uint128_u *)((void *)a3 + 100);
        *(uint128_u *)((void *)this + 120) = *(uint128_u *)&a3->f0x74_32;
        *(uint128_u *)((void *)this + 136) = *(uint128_u *)((void *)a3 + 132);
        *(uint128_u *)((void *)this + 152) = *(uint128_u *)((void *)a3 + 148);
        *(uint128_u *)((void *)this + 168) = *(uint128_u *)((void *)a3 + 164);
        *(uint128_u *)((void *)this + 184) = *(uint128_u *)((void *)a3 + 180);
        *(uint128_u *)((void *)this + 200) = *(uint128_u *)((void *)a3 + 196);
        this->f0xd8_32 = a3->f0xd4_32;
        if ((this->f0x68_8 & 1) == 0) {
            this->f0x68_16 = 1;
        }
        if (a3->f0xd8_32 != 4) {
            return 4;
        }
        this->f0xdc_32 = a3->f0xdc_32;
    } else {
        if (a2 > 8) {
            return 31;
        }
        switch ((int64_t)(int16_t)a2) {
        case 0:
            this->f0x8_32 = a3->f0x0_32;
            return 1;
        case 1:
            this->f0x10_32 = a3->f0x0_32;
            return 1;
        case 2:
            this->f0xc_32 = a3->f0x0_32;
            return 1;
        case 3:
            this->f0x14_32 = f32_to_i32_trunc(a3->f0x0_f32);
            return 1;
        case 4:
            this->f0x18_32 = a3->f0x0_32;
            return 1;
        case 5:
            this->f0x20_8 = a3->f0x0_32 != 0;
            return 1;
        case 6:
            if (a3->f0x0_32 != 68) {
                return 4;
            }
            *(uint128_u *)&this->f0x24_8 = *(uint128_u *)&a3->f0x4_32;
            *(uint128_u *)((void *)this + 52) = *(uint128_u *)&a3->f0x14_32;
            *(uint128_u *)((void *)this + 68) = *(uint128_u *)((void *)a3 + 36);
            *(uint128_u *)((void *)this + 84) = *(uint128_u *)((void *)a3 + 52);
            this->f0x64_32 = a3->f0x44_32;
            if ((this->f0x24_8 & 1) == 0) {
                this->f0x24_16 = 1;
                this->f0xe0_8 = 1;
                return 1;
            }
            break;
        case 7:
            if (a3->f0x0_32 != 116) {
                return 4;
            }
            *(uint128_u *)&this->f0x68_8 = *(uint128_u *)&a3->f0x4_32;
            *(uint128_u *)((void *)this + 120) = *(uint128_u *)&a3->f0x14_32;
            *(uint128_u *)((void *)this + 136) = *(uint128_u *)((void *)a3 + 36);
            *(uint128_u *)((void *)this + 152) = *(uint128_u *)((void *)a3 + 52);
            *(uint128_u *)((void *)this + 168) = *(uint128_u *)&a3->f0x44_32;
            *(uint128_u *)((void *)this + 184) = *(uint128_u *)((void *)a3 + 84);
            *(uint128_u *)((void *)this + 200) = *(uint128_u *)((void *)a3 + 100);
            this->f0xd8_32 = a3->f0x74_32;
            if ((this->f0x68_8 & 1) == 0) {
                this->f0x68_16 = 1;
                this->f0xe0_8 = 1;
                return 1;
            }
            break;
        case 8:
            return 1;
        default:
            __unreachable();
        }
    }
    this->f0xe0_8 = 1;
    return 1;
}
