/* sub_1417aa510 @ 0x1417aa510
 * 89 bytes, 1 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1417aa510(i64 a0@rcx, v128 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417aa510_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa510_0) == 52, "");

// 0x1417aa510 sub_1417aa510 (89 bytes)
// likely: the result (heuristic)
float sub_1417aa510(struct s_1417aa510_0 *a1, uint128_t a2)
{
    float v1, v3, v4, v6;
    uint128_t v2;
    void *v5;

    v1 = as_f32((uint32_t)a2) * a1->f0xc_f32;
    v2 = v_shuffle32x4(a2, a2, 0, 0, 4, 4);
    v3 = as_f32((uint32_t)v2) * a1->f0x4_f32;
    a1->f0x0_f32 = as_f32((uint32_t)v2) * a1->f0x0_f32;
    v4 = as_f32((uint32_t)v2) * a1->f0x8_f32;
    a1->f0x4_f32 = v3;
    a1->f0xc_f32 = v1;
    a1->f0x8_f32 = v4;
    v5 = (void *)a1 + 16;
    *(uint128_u *)v5 = v_fmul32x4(*(uint128_u *)v5, v2);
    v6 = as_f32((uint32_t)v2) * a1->f0x20_f32;
    a1->f0x20_f32 = v6;
    a1->f0x30_f32 = as_f32((uint32_t)v2) * a1->f0x30_f32;
    return v6;
}
