/* sub_1417eec50 @ 0x1417eec50
 * 221 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eece0 sub_14081b280
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1417eec50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081b280_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1417eec50_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eec50_3) == 12, "");

struct s_1417eec50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eec50_1) == 12, "");

struct s_1417eec50_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eec50_0) == 16, "");

struct s_1417eec50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eec50_2) == 12, "");

// 0x1417eec50 sub_1417eec50 (221 bytes)
// likely: the result (heuristic)
struct s_1417eec50_0 *sub_1417eec50(struct s_1417eec50_0 *a1, struct s_1417eec50_1 *a2, struct s_1417eec50_2 *a3, struct s_1417eec50_3 *a4)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a4->f0x4_f32 - a2->f0x4_f32;
    v2 = a4->f0x8_f32 - a2->f0x8_f32;
    v3 = a3->f0x8_f32 - a2->f0x8_f32;
    v4 = a4->f0x0_f32 - a2->f0x0_f32;
    v5 = a3->f0x4_f32 - a2->f0x4_f32;
    v6 = a3->f0x0_f32 - a2->f0x0_f32;
    a1->f0x0_f32 = v2 * v5 - v1 * v3;
    a1->f0x4_f32 = v3 * v4 - v2 * v6;
    a1->f0x8_f32 = v1 * v6 - v5 * v4;
    sub_14081b280(a1);
    a1->f0xc_32 = as_u32(a2->f0x0_f32 * a1->f0x0_f32 + a1->f0x4_f32 * a2->f0x4_f32 + a1->f0x8_f32 * a2->f0x8_f32) ^ 0x80000000;
    return a1;
}
