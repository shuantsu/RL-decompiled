/* sub_140385c70 @ 0x140385c70
 * 58 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140385c70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c520_1 (likely: the first parameter of 5 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140385c70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140385c70_1) == 12, "");

struct s_140385c70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140385c70_0) == 12, "");

// 0x140385c70 sub_140385c70 (58 bytes)
// likely: the result (heuristic)
struct s_140385c70_0 *sub_140385c70(struct s_140385c70_0 *a1, struct s_140385c70_1 *a2)
{
    float v1, v2;

    v1 = a2->f0x8_f32 * 182.04445f;
    a1->f0x0_32 = f32_to_i32_trunc(a2->f0x4_f32 * 182.04445f);
    v2 = a2->f0x0_f32;
    a1->f0x4_32 = f32_to_i32_trunc(v1);
    a1->f0x8_32 = f32_to_i32_trunc(v2 * 182.04445f);
    return a1;
}
