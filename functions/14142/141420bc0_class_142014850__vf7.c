/* class_142014850::vf7 @ 0x141420bc0
 * name: class_142014850::vf7 (vtable); C name class_142014850__vf7
 * 294 bytes, 12 blocks, 53 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142014850 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x142014850 vtable_142014850 [code]
 * interface:
 *   signature: void class_142014850__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x214_32, f0x218_32, f0x21c_32, f0x220_32, f0x320_64, f0x338_64 */

struct s_141420bc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420bc0_1) == 32, "");

// 0x141420bc0 class_142014850__vf7 (294 bytes)
// likely: that there is no result (heuristic)
void class_142014850__vf7(struct class_142014850 *this, struct s_141420bc0_1 *a2)
{
    uint64_t v1, v2;
    float v3, v5, v6, v7, v8, v9;
    void *v4;

    this->f0x214_32 = 0x7149f2ca;
    this->f0x218_32 = 0x7149f2ca;
    this->f0x21c_32 = 0xf149f2ca;
    this->f0x220_32 = 0xf149f2ca;
    if (this->f0x320_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(this->f0x338_64 + (v1 >> 4 << 3)) + (uint64_t)((uint32_t)v1 & 0xf) * 20;
        v3 = *(float_u *)v2;
        v4 = (void *)(v2 + 4);
        v5 = *(float_u *)v4;
        *(float_u *)v2 = v3 * a2->f0x0_f32 + v5 * a2->f0x4_f32 + a2->f0xc_f32;
        *(float_u *)v4 = v5 * a2->f0x14_f32 + v3 * a2->f0x10_f32 + a2->f0x1c_f32;
        v6 = *(float_u *)v2;
        if (this->f0x214_f32 > v6) {
            this->f0x214_f32 = v6;
        }
        v7 = *(float_u *)v4;
        if (this->f0x218_f32 > v7) {
            this->f0x218_f32 = v7;
        }
        v8 = *(float_u *)v2;
        if (v8 > this->f0x21c_f32) {
            this->f0x21c_f32 = v8;
        }
        v9 = *(float_u *)v4;
        if (v9 > this->f0x220_f32) {
            this->f0x220_f32 = v9;
        }
        v1 = v1 + 1;
    } while (v1 < this->f0x320_64);
    return;
}
