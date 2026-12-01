/* sub_141653e90 @ 0x141653e90
 * 7 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141653e90(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141653e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653e90_0) == 272, "");

// 0x141653e90 sub_141653e90 (7 bytes)
void sub_141653e90(struct s_141653e90_0 *a1, uint32_t a2)
{
    a1->f0x10c_32 = a2;
    return;
}
