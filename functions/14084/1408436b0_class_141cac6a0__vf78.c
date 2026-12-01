/* class_141cac6a0::vf78 @ 0x1408436b0
 * name: class_141cac6a0::vf78 (vtable); C name class_141cac6a0__vf78
 * 141 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408436c8 sub_140846730
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141cac6a0 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141cac6a0 vtable_141cac6a0 [code]
 * interface:
 *   signature: i32@rax class_141cac6a0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408436b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408436b0_1) == 108, "");

struct class_141cac6a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32 */

struct s_1408436b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408436b0_32) == 12, "");

// 0x1408436b0 class_141cac6a0__vf78 (141 bytes)
// likely: the result (heuristic)
int32_t class_141cac6a0__vf78(struct class_141cac6a0 *this, struct s_1408436b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1408436b0_32 *v1;
    float v2, v3;
    void *v4;
    uint8_t local_18[16];

    v1 = (struct s_1408436b0_32 *)sub_140846730(a2, local_18);
    v2 = 1.0f - (this->f0x74_f32 * v1->f0x4_f32 + this->f0x70_f32 * v1->f0x0_f32 + this->f0x78_f32 * v1->f0x8_f32);
    if (0.1f > v2) {
        v3 = 0.1f;
    } else {
        v3 = f32_min_x86(v2, 2.0f);
    }
    v4 = (void *)a5;
    *(uint32_u *)v4 = *(uint32_u *)v4 + f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x68_32)) * v3);
    return 1;
}
