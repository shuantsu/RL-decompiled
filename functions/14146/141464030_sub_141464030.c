/* sub_141464030 @ 0x141464030
 * 18 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141464030(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464030_32) == 12, "");

// 0x141464030 sub_141464030 (18 bytes)
// likely: the result (heuristic)
int32_t sub_141464030(uint64_t a1, uint64_t a2, void *a3)
{
    return *(uint32_u *)(*(uint64_u *)a3 + 8) == 5 ? (uint32_t)2 : 0;
}
