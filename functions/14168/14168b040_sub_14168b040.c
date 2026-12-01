/* sub_14168b040 @ 0x14168b040
 * 18 bytes, 1 blocks, 6 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14168b040(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14168b040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[84];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b040_32) == 132, "");

// 0x14168b040 sub_14168b040 (18 bytes)
// likely: that there is no result (heuristic)
void sub_14168b040(void *a1)
{
    *(uint32_u *)(*(uint64_u *)a1 + 128) = 0;
    *(uint32_u *)(*(uint64_u *)a1 + 40) = 0;
    return;
}
