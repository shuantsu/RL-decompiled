/* sub_1417f3100 @ 0x1417f3100
 * 151 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423ac870 g_1423ac870 read|addr|indexed 4
 *   0x1423ac874 g_1423ac874 read|addr|indexed 4
 *   0x1423ac878 g_1423ac878 read|addr|indexed 4
 * interface:
 *   signature: void sub_1417f3100(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f3100_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f3100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3100_0) == 60, "");

struct s_1417f3100_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3100_2) == 12, "");

// 0x1417f3100 sub_1417f3100 (151 bytes)
// likely: that there is no result (heuristic)
void sub_1417f3100(struct s_1417f3100_0 *a1, uint32_t a2, struct s_1417f3100_2 *a3)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8;

    v1 = (uint64_t)a2 * 12;
    v2 = *(float_u *)(g_1423ac874 + v1);
    v3 = *(float_u *)(g_1423ac870 + v1);
    v4 = *(float_u *)(g_1423ac878 + v1);
    v5 = v4 * a1->f0x30_f32;
    v6 = v4 * a1->f0x38_f32;
    v7 = v2 * a1->f0x24_f32 + v3 * a1->f0x18_f32;
    v8 = v3 * a1->f0x20_f32 + v2 * a1->f0x2c_f32;
    a3->f0x4_f32 = v3 * a1->f0x1c_f32 + v2 * a1->f0x28_f32 + v4 * a1->f0x34_f32;
    a3->f0x0_f32 = v7 + v5;
    a3->f0x8_f32 = v8 + v6;
    return;
}
