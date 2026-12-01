/* sub_1408cc740 @ 0x1408cc740
 * 51 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1408cc740(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408cc740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408cc740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[356];
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc740_0) == 368, "");

// 0x1408cc740 sub_1408cc740 (51 bytes)
// likely: the result (heuristic)
float sub_1408cc740(struct s_1408cc740_0 *a1, float a2, float a3)
{
    float v1;

    v1 = a1->f0x168_f32;
    if (f32_unordered(v1, a2) || f32_lessgreater(v1, a2)) {
        a1->f0x168_f32 = a2;
        a1->f0x16c_f32 = as_f32(as_u32(a2 - a1->f0x164_f32) & 0x7fffffff) * a3;
    }
    return v1;
}
