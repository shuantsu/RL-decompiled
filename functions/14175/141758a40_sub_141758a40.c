/* sub_141758a40 @ 0x141758a40
 * 184 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141758adc atan2f (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142557900 g_142557900 write 4
 *   0x142557904 g_142557904 write 4
 *   0x142557908 g_142557908 write 4
 * interface:
 *   signature: f32@xmm0 sub_141758a40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141757d10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141758a40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758a40_0) == 16, "");

// 0x141758a40 sub_141758a40 (184 bytes)
// likely: the result (heuristic)
float sub_141758a40(struct s_141758a40_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x8_f32;
    v3 = v2 * v2;
    v4 = v2 * a1->f0x4_f32;
    v5 = a1->f0xc_f32;
    v6 = v5 * v1;
    v7 = v1 * a1->f0x4_f32 - v2 * v5;
    v8 = v1 * v1;
    v9 = v7 + v7;
    v10 = v6 + v6 + (v4 + v4);
    *(float_u *)&g_142557900 = v9;
    *(float_u *)&g_142557908 = v10;
    v11 = 1.0f - (v8 + v8 + (v3 + v3));
    *(float_u *)&g_142557904 = v11;
    v12 = v11 * v11 + v9 * v9;
    v13 = as_f32((uint32_t)atan2f(v10, f32_sqrt(v12), insert128(0x3f800000, as_u32(v12), 0, 32)) /* likely */) * 57.295776f;
    return v13;
}
