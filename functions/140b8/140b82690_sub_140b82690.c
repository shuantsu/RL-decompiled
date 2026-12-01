/* sub_140b82690 @ 0x140b82690
 * 285 bytes, 1 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140b82690(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b6eab0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140b82690_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b82690_1) == 64, "");

// 0x140b82690 sub_140b82690 (285 bytes)
// likely: the result (heuristic)
float sub_140b82690(void *a1, struct s_140b82690_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v6;
    float v2, v3, v4, v5;

    v1 = a1 + ((uint64_t)a3 << 4);
    v2 = *(float_u *)v1;
    v3 = *(float_u *)(v1 + 12);
    v4 = *(float_u *)(v1 + 4);
    v5 = *(float_u *)(v1 + 8);
    v6 = a1 + ((uint64_t)a4 << 4);
    return (v2 * a2->f0x4_f32 + v4 * a2->f0x14_f32 + v5 * a2->f0x24_f32 + v3 * a2->f0x34_f32) * *(float_u *)(v6 + 4) + (v4 * a2->f0x10_f32 + v2 * a2->f0x0_f32 + v5 * a2->f0x20_f32 + v3 * a2->f0x30_f32) * *(float_u *)v6 + (v2 * a2->f0x8_f32 + v4 * a2->f0x18_f32 + v5 * a2->f0x28_f32 + v3 * a2->f0x38_f32) * *(float_u *)(v6 + 8) + (v2 * a2->f0xc_f32 + v4 * a2->f0x1c_f32 + v5 * a2->f0x2c_f32 + v3 * a2->f0x3c_f32) * *(float_u *)(v6 + 12);
}
