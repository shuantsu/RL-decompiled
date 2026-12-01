/* sub_141945f90 @ 0x141945f90
 * 39 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141945f90(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141945f90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141945f90_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136092];
    uint64_t f0x213a8_64;
    uint64_t f0x213b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945f90_0) == 136120, "");

// 0x141945f90 sub_141945f90 (39 bytes)
// likely: that there is no result (heuristic)
void sub_141945f90(struct s_141945f90_0 *a1, float a2)
{
    a1->f0x8_32 = a1->f0x8_32 + 1;
    a1->f0x0_f32 = a2;
    a1->f0x4_f32 = 1.0f / a2;
    a1->f0x213b0_64 = a1->f0x213a8_64;
    return;
}
