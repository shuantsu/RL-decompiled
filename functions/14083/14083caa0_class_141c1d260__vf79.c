/* class_141c1d260::vf79 @ 0x14083caa0
 * name: class_141c1d260::vf79 (vtable); C name class_141c1d260__vf79
 * 185 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083cabd sub_140846730
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c1d260 (slot 79, overrides class_141c13338::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141c1d260 vtable_141c1d260 [code]
 * interface:
 *   signature: v128@xmm0 class_141c1d260__vf79(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0}; preserves {r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083caa0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083caa0_3) == 152, "");

struct s_14083caa0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083caa0_2) == 12, "");

struct class_141c1d260; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_14083caa0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083caa0_32) == 12, "");

struct s_14083caa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083caa0_33) == 152, "");

// 0x14083caa0 class_141c1d260__vf79 (185 bytes)
// likely: the result (heuristic)
__regs_t class_141c1d260__vf79(struct class_141c1d260 *this, uint64_t a2, struct s_14083caa0_2 *a3, struct s_14083caa0_3 *a4, uint32_t a5)
{
    struct s_14083caa0_32 *v1;
    struct s_14083caa0_33 *v2;
    float v3, v4, v5;
    uint128_t v6;
    uint8_t local_18[16];

    v1 = (struct s_14083caa0_32 *)sub_140846730(this, local_18);
    v2 = (struct s_14083caa0_33 *)this->f0x80_64;
    v3 = v2->f0x90_f32 - a4->f0x90_f32;
    v4 = v2->f0x94_f32 - a4->f0x94_f32;
    v5 = 1.0f - (v1->f0x4_f32 * a3->f0x4_f32 + a3->f0x0_f32 * v1->f0x0_f32 + v1->f0x8_f32 * a3->f0x8_f32);
    if (0.01f > v5) {
        v6 = 0x3c23d70a;
    } else {
        v6 = insert128(0x3f800000, as_u32(f32_min_x86(v5, 2.0f)), 0, 32);
    }
    return __regs(/*rax*/ f32_to_i32_trunc((v4 * v4 + v3 * v3) * as_f32((uint32_t)v6)) + a5, /*xmm0*/ v6);
}
