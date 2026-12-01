/* sub_14178b390 @ 0x14178b390
 * 239 bytes, 3 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14178b390(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178b390_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178b390_1) == 36, "");

// 0x14178b390 sub_14178b390 (239 bytes)
// likely: the result (heuristic)
float sub_14178b390(uint64_t a1, struct s_14178b390_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (a2 != NULL) {
        v1 = a2->f0xc_f32 - a2->f0x18_f32;
        v2 = a2->f0x10_f32 - a2->f0x1c_f32;
        v3 = a2->f0x14_f32 - a2->f0x20_f32;
        v4 = a2->f0x8_f32;
        v5 = v4 - a2->f0x14_f32;
        v6 = a2->f0x4_f32;
        v7 = v4 - a2->f0x20_f32;
        v8 = v6 - a2->f0x10_f32;
        v9 = a2->f0x0_f32;
        v10 = v6 - a2->f0x1c_f32;
        v11 = v9 - a2->f0x18_f32;
        v12 = v9 - a2->f0xc_f32;
        return f32_max_x86(f32_max_x86(f32_max_x86(f32_sqrt(v12 * v12 + v8 * v8 + v5 * v5), -3.4028235e38f), f32_sqrt(v11 * v11 + v10 * v10 + v7 * v7)), f32_sqrt(v1 * v1 + v2 * v2 + v3 * v3));
    }
    return 0.0f;
}
