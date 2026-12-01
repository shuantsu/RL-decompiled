/* sub_1403747c0 @ 0x1403747c0
 * 366 bytes, 1 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1403747c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403747c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403747c0_1) == 12, "");

struct s_1403747c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403747c0_2) == 12, "");

struct s_1403747c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403747c0_0) == 16, "");

// 0x1403747c0 sub_1403747c0 (366 bytes)
// likely: the result (heuristic)
struct s_1403747c0_1 *sub_1403747c0(struct s_1403747c0_0 *a1, struct s_1403747c0_1 *a2, struct s_1403747c0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a3->f0x0_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    v4 = a3->f0x8_f32;
    v5 = a1->f0xc_f32;
    v6 = v5 + v5;
    v7 = a1->f0x8_f32;
    v8 = a3->f0x4_f32;
    v9 = v5 * v5 - (v3 * v3 + v2 * v2 + v7 * v7);
    v10 = v1 * v2 + v8 * v3 + v4 * v7;
    v11 = v10 + v10;
    a2->f0x0_f32 = (v4 * v3 - v8 * v7) * v6 + v9 * v1 + v11 * v2;
    a2->f0x4_f32 = (v1 * v7 - v4 * v2) * v6 + v9 * v8 + v11 * v3;
    a2->f0x8_f32 = (v8 * v2 - v1 * v3) * v6 + v9 * v4 + v11 * v7;
    return a2;
}
