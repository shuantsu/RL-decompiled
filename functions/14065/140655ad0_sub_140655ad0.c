/* sub_140655ad0 @ 0x140655ad0
 * 60 bytes, 1 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140655ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655ad0_0) == 32, "");

// 0x140655ad0 sub_140655ad0 (60 bytes)
// likely: the result (heuristic)
float sub_140655ad0(struct s_140655ad0_0 *a1, void *a2, void *a3)
{
    float v1, v2, v3, v4, v5;

    v1 = a1->f0x10_f32;
    v2 = a1->f0x18_f32;
    v3 = a1->f0x14_f32;
    v4 = a1->f0x1c_f32;
    v5 = f32_min_x86(v2, v4);
    *(float_u *)a2 = f32_min_x86(f32_min_x86(v1, v3), v5);
    *(float_u *)a3 = f32_max_x86(f32_max_x86(v1, v3), f32_max_x86(v2, v4));
    return v5;
}
