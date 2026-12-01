/* class_141f23c70::vf7 @ 0x1410a6140
 * name: class_141f23c70::vf7 (vtable); C name class_141f23c70__vf7
 * 97 bytes, 3 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518a2c g_142518a2c read 4
 * class: class_141f23c70 (slot 7, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 7 of 0x141f23c70 vtable_141f23c70 [code]
 *   slot 7 of 0x141f23fb8 vtable_141f23fb8 [code]
 *   slot 7 of 0x141f24098 vtable_141f24098 [code]
 * interface:
 *   signature: f32@xmm0 class_141f23c70__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23c70; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0xb0_32, f0xc0_32, f0xc4_32 */

struct s_1410a6140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[952];
    uint32_t f0x430_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6140_32) == 1076, "");

// 0x1410a6140 class_141f23c70__vf7 (97 bytes)
// likely: the result (heuristic)
float class_141f23c70__vf7(struct class_141f23c70 *this)
{
    struct s_1410a6140_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1410a6140_32 *)this->f0x60_64;
    v2 = v1->f0x430_32;
    v3 = (this->f0xb0_32 - this->f0xc0_32 - 1 + v2) / v2;
    if (v3 == 0) {
        return 0.0f;
    }
    return f32_max_x86(this->f0xc4_f32 / (float)(int64_t)(uint64_t)v3 - (float)(int64_t)(v1->f0x70_64 - this->f0x58_64) / *(float_u *)&g_142518a2c, 0.0f);
}
