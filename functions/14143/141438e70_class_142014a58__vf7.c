/* class_142014a58::vf7 @ 0x141438e70
 * name: class_142014a58::vf7 (vtable); C name class_142014a58__vf7
 * 291 bytes, 12 blocks, 53 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142014a58 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x142014a58 vtable_142014a58 [code]
 * interface:
 *   signature: void class_142014a58__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014a58; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x90_64, f0x1a0_32, f0x1a4_32, f0x1a8_32, f0x1ac_32 */

struct s_141438e70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141438e70_1) == 32, "");

// 0x141438e70 class_142014a58__vf7 (291 bytes)
// likely: that there is no result (heuristic)
void class_142014a58__vf7(struct class_142014a58 *this, struct s_141438e70_1 *a2)
{
    uint64_t v1, v2;
    float v3, v5, v6, v7, v8, v9;
    void *v4;

    this->f0x1a0_32 = 0x7149f2ca;
    this->f0x1a4_32 = 0x7149f2ca;
    this->f0x1a8_32 = 0xf149f2ca;
    this->f0x1ac_32 = 0xf149f2ca;
    if (this->f0x78_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(this->f0x90_64 + (v1 >> 4 << 3)) + (uint64_t)((uint32_t)v1 & 0xf) * 12;
        v3 = *(float_u *)v2;
        v4 = (void *)(v2 + 4);
        v5 = *(float_u *)v4;
        *(float_u *)v2 = v3 * a2->f0x0_f32 + v5 * a2->f0x4_f32 + a2->f0xc_f32;
        *(float_u *)v4 = v5 * a2->f0x14_f32 + v3 * a2->f0x10_f32 + a2->f0x1c_f32;
        v6 = *(float_u *)v2;
        if (this->f0x1a0_f32 > v6) {
            this->f0x1a0_f32 = v6;
        }
        v7 = *(float_u *)v4;
        if (this->f0x1a4_f32 > v7) {
            this->f0x1a4_f32 = v7;
        }
        v8 = *(float_u *)v2;
        if (v8 > this->f0x1a8_f32) {
            this->f0x1a8_f32 = v8;
        }
        v9 = *(float_u *)v4;
        if (v9 > this->f0x1ac_f32) {
            this->f0x1ac_f32 = v9;
        }
        v1 = v1 + 1;
    } while (v1 < this->f0x78_64);
    return;
}
