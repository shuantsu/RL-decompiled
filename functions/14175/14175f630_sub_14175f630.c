/* sub_14175f630 @ 0x14175f630
 * 41 bytes, 1 blocks, 10 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_14175f630(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175f630_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175f630_3) == 12, "");

// 0x14175f630 sub_14175f630 (41 bytes)
// likely: the result (heuristic)
float sub_14175f630(float a1, float a2, float a3, struct s_14175f630_3 *a4)
{
    float v1, v2, v3;

    v1 = a2 - a4->f0x4_f32;
    v2 = a1 - a4->f0x0_f32;
    v3 = a3 - a4->f0x8_f32;
    return v1 * v1 + v2 * v2 + v3 * v3;
}
