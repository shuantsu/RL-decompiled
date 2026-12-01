/* sub_1417568b0 @ 0x1417568b0
 * 51 bytes, 6 blocks, 16 instructions; found by GapScan (Low confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417568b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417568b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417568b0_1) == 16, "");

struct s_1417568b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417568b0_0) == 16, "");

// 0x1417568b0 sub_1417568b0 (51 bytes)
// likely: the result (heuristic)
int32_t sub_1417568b0(struct s_1417568b0_0 *a1, struct s_1417568b0_1 *a2)
{
    if (f32_lessgreater(a2->f0x0_f32, a1->f0x0_f32)) {
        return 0;
    }
    if (!f32_lessgreater(a2->f0x4_f32, a1->f0x4_f32)) {
        if (!f32_lessgreater(a2->f0x8_f32, a1->f0x8_f32)) {
            if (!f32_lessgreater(a2->f0xc_f32, a1->f0xc_f32)) {
                return 1;
            }
        }
    }
    return 0;
}
