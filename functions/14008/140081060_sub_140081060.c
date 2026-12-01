/* sub_140081060 @ 0x140081060
 * 222 bytes, 1 blocks, 59 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14008113c: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140081060(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58 (unused), i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbx, rdi, r8, r9, r10, r11, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140081060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140081060_32) == 40, "");

// 0x140081060 sub_140081060 (222 bytes)
// likely: that there is no result (heuristic)
void sub_140081060(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_140081060_32 *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = (r11 << 13) | (r10 >> 51);
    v2 = r12 + v1;
    v3 = (a1 << 13) | (rbx >> 51);
    v4 = a3 + v3;
    v5 = ((r13 + add_carry_u64(r12, v1)) << 13) | (v2 >> 51);
    v6 = r14 + v5;
    v7 = (r10 & 0x7ffffffffffff) + (((a4 + add_carry_u64(a3, v3)) << 13) | (v4 >> 51));
    v8 = (rbx & 0x7ffffffffffff) + (((r15 + add_carry_u64(r14, v5)) << 13) | (v6 >> 51)) * 19;
    rdi->f0x0_64 = v8 & 0x7ffffffffffff;
    rdi->f0x8_64 = (v4 & 0x7ffffffffffff) + (v8 >> 51);
    rdi->f0x10_64 = v7 & 0x7ffffffffffff;
    rdi->f0x18_64 = (v2 & 0x7ffffffffffff) + (v7 >> 51);
    rdi->f0x20_64 = v6 & 0x7ffffffffffff;
    return;
}
