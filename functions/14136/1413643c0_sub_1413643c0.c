/* sub_1413643c0 @ 0x1413643c0
 * 232 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413643c0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413643c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413643c0_0) == 32, "");

// 0x1413643c0 sub_1413643c0 (232 bytes)
// likely: the result (heuristic)
struct s_1413643c0_0 *sub_1413643c0(struct s_1413643c0_0 *a1, float a2, float a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x14_f32;
    v3 = a1->f0x10_f32;
    v4 = a1->f0x0_f32;
    v5 = v4 * 0.0f;
    v6 = v1 * 0.0f;
    v7 = v2 * 0.0f;
    a1->f0x0_f32 = v4 * a2 + v6;
    v8 = v3 * 0.0f;
    a1->f0x18_32 = 0;
    a1->f0x8_32 = 0;
    a1->f0x4_f32 = v1 * a3 + v5;
    a1->f0x14_f32 = v2 * a3 + v8;
    a1->f0x10_f32 = v3 * a2 + v7;
    a1->f0xc_f32 = v5 + v6 + a1->f0xc_f32;
    a1->f0x1c_f32 = v8 + v7 + a1->f0x1c_f32;
    return a1;
}
