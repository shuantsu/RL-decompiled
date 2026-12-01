/* sub_14145dea0 @ 0x14145dea0
 * 250 bytes, 1 blocks, 55 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142015540 g_142015540 read|addr|indexed 1
 * interface:
 *   signature: void sub_14145dea0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14145a620_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14145dea0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145dea0_2) == 8, "");

struct class_142015528; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x8c_32, f0x90_32, f0x94_32, f0x9c_32 */

// 0x14145dea0 sub_14145dea0 (250 bytes)
// likely: that there is no result (heuristic)
void sub_14145dea0(uint64_t a1, struct class_142015528 *a2, struct s_14145dea0_2 *a3)
{
    float v1, v2, v5, v6;
    uint64_t v3, v4;

    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_f32;
    v3 = ((uint64_t)*(uint8_t *)(g_142015540 + ((a2->f0x70_f32 > v1 ? (uint32_t)4 : 0) | (uint64_t)(v2 > a2->f0x7c_f32 ? (uint32_t)2 : 0) | (a2->f0x74_f32 > v2 ? (uint32_t)8 : 0) | (v1 > a2->f0x78_f32))) + 5) << 5;
    v4 = v3 + (uint64_t)a2;
    a3->f0x0_f32 = v2 * *(float_u *)(v4 + 4) + v1 * *(float_u *)v4 + *(float_u *)(v4 + 12);
    a3->f0x4_f32 = v2 * *(float_u *)(v4 + 20) + v1 * *(float_u *)(v4 + 16) + *(float_u *)(v4 + 28);
    v5 = a3->f0x0_f32;
    v6 = a3->f0x4_f32;
    a3->f0x0_f32 = v6 * a2->f0x84_f32 + v5 * a2->f0x80_f32 + a2->f0x8c_f32;
    a3->f0x4_f32 = v6 * a2->f0x94_f32 + v5 * a2->f0x90_f32 + a2->f0x9c_f32;
    return;
}
