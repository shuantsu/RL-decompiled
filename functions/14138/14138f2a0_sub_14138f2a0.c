/* sub_14138f2a0 @ 0x14138f2a0
 * 13 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14138f2a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8, r9}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138f2a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f2a0_0) == 33, "");

// 0x14138f2a0 sub_14138f2a0 (13 bytes)
void sub_14138f2a0(struct s_14138f2a0_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    a1->f0x10_64 = a2;
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x20_8 = a4;
    return;
}
