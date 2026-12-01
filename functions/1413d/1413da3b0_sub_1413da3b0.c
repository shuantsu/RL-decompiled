/* sub_1413da3b0 @ 0x1413da3b0
 * 82 bytes, 4 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1413da3b0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135e0c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1413da3b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da3b0_0) == 24, "");

// 0x1413da3b0 sub_1413da3b0 (82 bytes)
// likely: the result (heuristic)
int8_t sub_1413da3b0(struct s_1413da3b0_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0x14_f32 * 0.0f + a1->f0x10_f32 + 0.0f;
    if (as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(a1->f0x4_f32 * 0.0f + a1->f0x0_f32 + 0.0f)) & 0x7fffffffffffffff)) > a2) {
        if (as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v1)) & 0x7fffffffffffffff)) > a2) {
            return 1;
        }
    }
    return 0;
}
