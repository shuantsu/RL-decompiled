/* sub_141080400 @ 0x141080400
 * 19 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141080400(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141080400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141080400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080400_32) == 40, "");

struct s_141080400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141080400_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080400_33) == 16, "");

struct s_141080400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[58];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080400_34) == 59, "");

// 0x141080400 sub_141080400 (19 bytes)
// likely: the result (heuristic)
int8_t sub_141080400(void *a1)
{
    return *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1 - 24) + 32) + 8) + 58) & 7;
}
