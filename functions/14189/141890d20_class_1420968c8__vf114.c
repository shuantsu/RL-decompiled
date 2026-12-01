/* class_1420968c8::vf114 @ 0x141890d20
 * name: class_1420968c8::vf114 (vtable); C name class_1420968c8__vf114
 * 109 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141890d71 sub_1417ef9e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420968c8 (slot 114, overrides _purecall) [likely]
 * vtable slots:
 *   slot 114 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: f32@xmm0 class_1420968c8__vf114(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1e0_32, f0x1f8_32, f0x1fc_32 */

struct s_141890d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141890d20_32) == 24, "");

// 0x141890d20 class_1420968c8__vf114 (109 bytes)
// likely: the result (heuristic)
float class_1420968c8__vf114(struct class_1420968c8 *this, float a2, float a3)
{
    float v1, v2;
    struct s_141890d20_32 *v3;
    uint128_t v4;

    v1 = a2 * this->f0x1f8_f32;
    v2 = a3 * this->f0x1fc_f32;
    if (v1 >= 0.0f && v2 >= 0.0f) {
        v3 = (struct s_141890d20_32 *)this->f0x1d8_64;
        if (!(v1 >= (float)(int64_t)(uint64_t)(v3->f0x10_32 - 1))) {
            if (!(v2 >= (float)(int64_t)(uint64_t)(v3->f0x14_32 - 1))) {
                v4 = sub_1417ef9e0(v3, v1, v2);
                return as_f32((uint32_t)v4) * this->f0x1e0_f32;
            }
        }
    }
    return 0.0f;
}
