/* class_1420968c8::vf116 @ 0x141891260
 * name: class_1420968c8::vf116 (vtable); C name class_1420968c8__vf116
 * 232 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418912db sub_141890fd0
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420968c8 (slot 116, overrides _purecall) [likely]
 * vtable slots:
 *   slot 116 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i64@rax class_1420968c8__vf116(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1f8_32, f0x1fc_32, f0x200_32 */

struct s_141891260_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141891260_1) == 12, "");

struct s_141891260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141891260_32) == 24, "");

struct s_141891260_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141891260_33) == 12, "");

// 0x141891260 class_1420968c8__vf116 (232 bytes)
// likely: the result (heuristic)
struct s_141891260_1 *class_1420968c8__vf116(struct class_1420968c8 *this, struct s_141891260_1 *a2, float a3, float a4)
{
    float v1, v2, v3, v4, v7, v8;
    struct s_141891260_32 *v5;
    struct s_141891260_33 *v6;
    uint8_t local_48[8];
    uint32_t local_40;
    uint8_t local_3c[20];

    v1 = this->f0x1f8_f32;
    v2 = this->f0x1fc_f32;
    v3 = v1 * a3;
    v4 = v2 * a4;
    if (v3 >= 0.0f && v4 >= 0.0f) {
        v5 = (struct s_141891260_32 *)this->f0x1d8_64;
        if (!(v3 >= (float)(int64_t)(uint64_t)(v5->f0x10_32 - 1))) {
            if (!(v4 >= (float)(int64_t)(uint64_t)(v5->f0x14_32 - 1))) {
                v6 = (struct s_141891260_33 *)sub_141890fd0(v5, local_3c, v3, v4);
                v7 = this->f0x200_f32 * v6->f0x4_f32;
                v8 = v2 * v6->f0x8_f32;
                *(float_u *)local_48 = v1 * v6->f0x0_f32;
                *(float_u *)&local_48[4] = v7;
                local_40 = as_u32(v8);
                goto L_b6;
            }
        }
    }
    *(uint64_u *)local_48 = 0;
    local_40 = 0;
L_b6:
    a2->f0x0_32 = *(uint32_u *)local_48;
    a2->f0x4_32 = *(uint32_u *)&local_48[4];
    a2->f0x8_32 = local_40;
    return a2;
}
