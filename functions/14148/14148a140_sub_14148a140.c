/* sub_14148a140 @ 0x14148a140
 * 65 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14148a140(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148a140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148a140_0) == 720, "");

// 0x14148a140 sub_14148a140 (65 bytes)
// likely: that there is no result (heuristic)
void sub_14148a140(struct s_14148a140_0 *a1, float a2, float a3)
{
    int32_t v1, v2;

    a1->f0x2c8_f32 = a2;
    a1->f0x2cc_f32 = a3;
    v1 = f32_to_i32_trunc(a2 * 256.0f);
    a1->f0x2c0_32 = v1;
    a1->f0x2b8_32 = v1;
    v2 = f32_to_i32_trunc(a3 * 256.0f);
    a1->f0x2c4_32 = v2;
    a1->f0x2bc_32 = v2;
    return;
}
