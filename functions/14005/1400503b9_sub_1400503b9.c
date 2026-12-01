/* sub_1400503b9 @ 0x1400503b9
 * 15 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400503c5: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400503b9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rdx, rbp}; writes {rbp}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400503b9_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[117];
    uint32_t f0x75_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400503b9_1) == 121, "");

// 0x1400503b9 sub_1400503b9 (15 bytes)
void sub_1400503b9(uint64_t a1, struct s_1400503b9_1 *a2)
{
    void *rbp; // = rbp at entry
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)rbp;
    *(ptr_u *)rbp = v1;
    v2 = rbp - 8;
    *(uint64_u *)v2 = *(uint64_u *)(v1 - 8);
    *(uint64_u *)(rbp - 16) = *(uint64_u *)(v1 - 16);
    *(uint64_u *)(rbp - 24) = *(uint64_u *)(v1 - 24);
    *(uint64_u *)(rbp - 32) = *(uint64_u *)(v1 - 32);
    *(uint64_u *)(rbp - 40) = *(uint64_u *)(v1 - 40);
    *(uint64_u *)(rbp - 48) = *(uint64_u *)(v1 - 48);
    *(uint64_u *)(rbp - 56) = *(uint64_u *)(v1 - 56);
    *(uint64_u *)(rbp - 64) = *(uint64_u *)(v1 - 64);
    *(ptr_u *)(rbp - 72) = rbp;
    v3 = rbp - 0x8e94;
    *(ptr_u *)v3 = rbp;
    *(uint64_u *)(rbp - 0x8e9c) = *(uint64_u *)v2;
    *(ptr_u *)(rbp - 0x8ea4) = v3;
    a2->f0x75_32 = (uint32_t)(uint64_t)v3;
    return;
}
