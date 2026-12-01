/* sub_1406b89e0 @ 0x1406b89e0
 * 51 bytes, 7 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1406b89e0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b89e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2352];
    uint32_t f0x930_32;
    uint32_t f0x934_32;
    uint32_t f0x938_32;
    uint32_t f0x93c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b89e0_0) == 2368, "");

// 0x1406b89e0 sub_1406b89e0 (51 bytes)
// likely: the result (heuristic)
float sub_1406b89e0(struct s_1406b89e0_0 *a1, uint8_t a2)
{
    if (a2 == 2) {
        return as_f32(a1->f0x934_32);
    }
    if (a2 == 4) {
        return as_f32(a1->f0x938_32);
    }
    if (a2 == 7) {
        return as_f32(a1->f0x93c_32);
    }
    return as_f32(a1->f0x930_32);
}
