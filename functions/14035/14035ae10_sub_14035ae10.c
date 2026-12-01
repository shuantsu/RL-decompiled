/* sub_14035ae10 @ 0x14035ae10
 * 31 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14035ae10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035ae10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14035ae10_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ae10_1) == 48, "");

struct s_14035ae10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ae10_32) == 160, "");

// 0x14035ae10 sub_14035ae10 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14035ae10(uint64_t a1, struct s_14035ae10_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint16_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 2;
    a2->f0x28_64 = v2 + *(uint64_u *)(a2->f0x18_64 + 152);
    return;
}
