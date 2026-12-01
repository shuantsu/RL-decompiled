/* sub_1411148b0 @ 0x1411148b0
 * 36 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411148b0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411146f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411148b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411148b0_0) == 20, "");

// 0x1411148b0 sub_1411148b0 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1411148b0(struct s_1411148b0_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    a1->f0xc_32 = v1;
    a1->f0x10_32 = 0;
    a1->f0x8_f32 = f32_max_x86(a4, 0.0f);
    return;
}
