/* sub_141788780 @ 0x141788780
 * 41 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141788780(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141788780_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788780_2) == 12, "");

struct s_141788780_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788780_0) == 12, "");

// 0x141788780 sub_141788780 (41 bytes)
// likely: the result (heuristic)
struct s_141788780_0 *sub_141788780(struct s_141788780_0 *a1, float a2, struct s_141788780_2 *a3)
{
    float v1, v2;

    v1 = a2 * a3->f0x4_f32;
    v2 = a2 * a3->f0x8_f32;
    a1->f0x0_f32 = a2 * a3->f0x0_f32;
    a1->f0x4_f32 = v1;
    a1->f0x8_f32 = v2;
    return a1;
}
