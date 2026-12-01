/* sub_1410df3c0 @ 0x1410df3c0
 * 54 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410df3ec sub_1410ded90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1410df3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410df3c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410df3c0_0) == 8, "");

// 0x1410df3c0 sub_1410df3c0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1410df3c0(struct s_1410df3c0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    sub_1410ded90(a1, a2, a3, a4, a5, a6, a7, a1->f0x0_64);
    return;
}
