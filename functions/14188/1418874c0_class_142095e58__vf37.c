/* class_142095e58::vf37 @ 0x1418874c0
 * name: class_142095e58::vf37 (vtable); C name class_142095e58__vf37
 * 265 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141887539 sub_14176b3c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142095e58 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x142095e58 vtable_142095e58 [code]
 * interface:
 *   signature: i8@rax class_142095e58__vf37(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142095e58; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x1a2_16, f0x1d8_32, f0x1dc_32, f0x1e0_32 */

struct s_1418874c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418874c0_1) == 24, "");

struct s_1418874c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418874c0_32) == 60, "");

// 0x1418874c0 class_142095e58__vf37 (265 bytes)
// likely: the result (heuristic)
int8_t class_142095e58__vf37(struct class_142095e58 *this, struct s_1418874c0_1 *a2, float a3, int8_t a4, uint64_t a5)
{
    struct s_1418874c0_32 *v1;
    uint64_t v2;
    float v3;
    uint32_t v4;
    uint16_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (!(this->f0x1dc_f32 * a2->f0x10_f32 + this->f0x1d8_f32 * a2->f0xc_f32 + this->f0x1e0_f32 * a2->f0x14_f32 >= 0.0f)) {
        v1 = (struct s_1418874c0_32 *)a5;
        v2 = sub_14176b3c0(a2, (void *)this + 472, &shadow_0, (void *)v1 + 8);
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        v3 = as_f32(shadow_0);
        if (!(v3 > 0.0f) || v3 > a3) {
            return 0;
        }
        v1->f0x28_f32 = v3;
        v1->f0x0_64 = this->f0xe0_64;
        v1->f0x20_64 = 0;
        v1->f0x2c_64 = 0;
        v1->f0x38_32 = 19;
        if ((a4 & 0x44) == 0) {
        } else {
            v1->f0x14_32 = this->f0x1d8_32;
            v1->f0x18_32 = this->f0x1dc_32;
            v4 = this->f0x1e0_32;
            v1->f0x1c_32 = v4;
            v1->f0x38_32 = v1->f0x38_32 | 0x44;
        }
        if (a4 <= -1) {
            v1->f0x38_32 = v1->f0x38_32 | 0x80;
            v5 = this->f0x1a2_16;
            v1->f0x34_16 = v5;
        }
        return 1;
    }
    return 0;
}
