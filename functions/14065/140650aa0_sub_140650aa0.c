/* sub_140650aa0 @ 0x140650aa0
 * 43 bytes, 8 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140650aa0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140650aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650aa0_0) == 32, "");

// 0x140650aa0 sub_140650aa0 (43 bytes)
// likely: the result (heuristic)
float sub_140650aa0(struct s_140650aa0_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return as_f32(a1->f0x10_32);
    }
    if (a2 == 1) {
        return as_f32(a1->f0x18_32);
    }
    if (a2 == 2) {
        return as_f32(a1->f0x14_32);
    }
    if (a2 == 3) {
        return as_f32(a1->f0x1c_32);
    }
    return as_f32(a1->f0x10_32);
}
