/* class_1420968c8::vf113 @ 0x141891e60
 * name: class_1420968c8::vf113 (vtable); C name class_1420968c8__vf113
 * 78 bytes, 6 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420968c8 (slot 113, overrides _purecall) [likely]
 * vtable slots:
 *   slot 113 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: f32@xmm0 class_1420968c8__vf113(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1f8_32, f0x1fc_32 */

struct s_141891e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141891e60_32) == 24, "");

// 0x141891e60 class_1420968c8__vf113 (78 bytes)
// likely: the result (heuristic)
float class_1420968c8__vf113(struct class_1420968c8 *this, float a2, float a3)
{
    float v1, v2, v5, v6;
    uint32_t v3;
    struct s_141891e60_32 *v4;

    v1 = a2 * this->f0x1f8_f32;
    v2 = a3 * this->f0x1fc_f32;
    if (!(v1 >= 0.0f) || !(v2 >= 0.0f)) {
        v3 = 0;
    } else {
        v4 = (struct s_141891e60_32 *)this->f0x1d8_64;
        v5 = (float)(int64_t)(uint64_t)(v4->f0x10_32 - 1);
        if (v1 >= v5) {
            v3 = as_u32(v5);
        } else {
            v6 = (float)(int64_t)(uint64_t)(v4->f0x14_32 - 1);
            if (!(v2 >= v6)) {
                return v6;
            }
            v3 = as_u32(v6);
        }
    }
    return as_f32(v3);
}
