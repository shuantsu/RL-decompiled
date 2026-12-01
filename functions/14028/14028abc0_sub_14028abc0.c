/* sub_14028abc0 @ 0x14028abc0
 * 41 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14028abc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028abc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028abc0_0) == 256, "");

struct s_14028abc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028abc0_1) == 256, "");

// 0x14028abc0 sub_14028abc0 (41 bytes)
// likely: the result (heuristic)
float sub_14028abc0(struct s_14028abc0_0 *a1, struct s_14028abc0_1 *a2)
{
    return f32_min_x86(10.0f, f32_max_x86(-10.0f, a1->f0xfc_f32 * a2->f0xfc_f32));
}
