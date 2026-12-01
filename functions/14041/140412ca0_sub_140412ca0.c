/* sub_140412ca0 @ 0x140412ca0
 * 46 bytes, 8 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140412ca0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140412ca0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412ca0_0) == 12, "");

struct s_140412ca0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140412ca0_1) == 12, "");

// 0x140412ca0 sub_140412ca0 (46 bytes)
// likely: the result (heuristic)
int32_t sub_140412ca0(struct s_140412ca0_0 *a1, struct s_140412ca0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x0_f32;
    v2 = a2->f0x0_f32;
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        return 1;
    }
    v3 = a1->f0x4_f32;
    v4 = a2->f0x4_f32;
    if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
        v5 = a1->f0x8_f32;
        v6 = a2->f0x8_f32;
        if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
            return 0;
        }
    }
    return 1;
}
