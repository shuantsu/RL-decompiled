/* sub_1417bdd50 @ 0x1417bdd50
 * 86 bytes, 1 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417bdd50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bdd50_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bdd50_3) == 12, "");

struct s_1417bdd50_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bdd50_0) == 8, "");

struct s_1417bdd50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bdd50_1) == 12, "");

struct s_1417bdd50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bdd50_2) == 12, "");

// 0x1417bdd50 sub_1417bdd50 (86 bytes)
// likely: the result (heuristic)
struct s_1417bdd50_0 *sub_1417bdd50(struct s_1417bdd50_0 *a1, struct s_1417bdd50_1 *a2, struct s_1417bdd50_2 *a3, struct s_1417bdd50_3 *a4)
{
    float v1, v2, v3, v4;

    v1 = a4->f0x4_f32;
    v2 = a4->f0x0_f32;
    v3 = a4->f0x8_f32;
    v4 = v1 * a3->f0x4_f32 + v2 * a3->f0x0_f32 + v3 * a3->f0x8_f32;
    a1->f0x0_f32 = v1 * a2->f0x4_f32 + v2 * a2->f0x0_f32 + v3 * a2->f0x8_f32;
    a1->f0x4_f32 = v4;
    return a1;
}
