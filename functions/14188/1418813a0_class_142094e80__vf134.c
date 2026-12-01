/* class_142094e80::vf134 @ 0x1418813a0
 * name: class_142094e80::vf134 (vtable); C name class_142094e80__vf134
 * 272 bytes, 1 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418813ba sub_1417bd9d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094e80 (slot 134, introduced)
 * vtable slots:
 *   slot 134 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: f32@xmm0 class_142094e80__vf134(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418813a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418813a0_1) == 24, "");

struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

// 0x1418813a0 class_142094e80__vf134 (272 bytes)
// likely: the result (heuristic)
float class_142094e80__vf134(struct class_142094e80 *this, struct s_1418813a0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_1417bd9d0(this, &local_38);
    v1 = this->f0x1d8_f32;
    v2 = as_f32(local_34);
    v3 = as_f32(local_30);
    v4 = as_f32(local_38);
    a2->f0x4_f32 = v2 - v1;
    v5 = as_f32(local_24);
    a2->f0x8_f32 = v3 - v1;
    a2->f0x0_f32 = v4 - v1;
    a2->f0xc_f32 = v4 + v1;
    v6 = as_f32(local_28);
    a2->f0x10_f32 = v2 + v1;
    v7 = as_f32(local_2c);
    a2->f0x14_f32 = v3 + v1;
    v8 = this->f0x1d8_f32;
    v9 = f32_min_x86(a2->f0x4_f32, v6 - v8);
    a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v7 - v8);
    v10 = a2->f0x8_f32;
    a2->f0x4_f32 = v9;
    a2->f0x8_f32 = f32_min_x86(v10, v5 - v8);
    v11 = f32_max_x86(v6 + v8, a2->f0x10_f32);
    v12 = f32_max_x86(a2->f0x14_f32, v5 + v8);
    a2->f0xc_f32 = f32_max_x86(a2->f0xc_f32, v7 + v8);
    a2->f0x10_f32 = v11;
    a2->f0x14_f32 = v12;
    return v12;
}
