/* sub_1404a9d10 @ 0x1404a9d10
 * 32 bytes, 1 blocks, 7 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141bab178 g_141bab178 stored
 *   0x141bab1b0 g_141bab1b0 addr|stored
 * interface:
 *   signature: void sub_1404a9d10(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a9d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9d10_32) == 8, "");

// 0x1404a9d10 sub_1404a9d10 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1404a9d10(void *a1)
{
    *(ptr_u *)(a1 - 72) = (void *)&g_141bab178;
    *(ptr_u *)(a1 + *(int32_u *)(*(uint64_u *)(a1 - 64) + 4) - 64) = (void *)&g_141bab1b0;
    return;
}
