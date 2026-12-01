/* sub_14173dc20 @ 0x14173dc20
 * 60 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14173dc20(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14173d350_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14173dc20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173dc20_0) == 92, "");

// 0x14173dc20 sub_14173dc20 (60 bytes)
// likely: that there is no result (heuristic)
void sub_14173dc20(struct s_14173dc20_0 *a1, float a2)
{
    float v1;

    if (f32_lessgreater(a2, 0.0f)) {
        a1->f0x50_f32 = a2;
    }
    v1 = (float)(int64_t)(uint64_t)a1->f0x1c_32 * a1->f0x50_f32;
    a1->f0x54_f32 = 60000.0f / v1;
    a1->f0x58_f32 = v1 * 1.6666667e-5f;
    return;
}
