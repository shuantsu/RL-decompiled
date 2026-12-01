/* sub_141743a60 @ 0x141743a60
 * 29 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141743a60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141743a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_141743a60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743a60_0) == 104, "");

struct s_141743a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743a60_32) == 24, "");

// 0x141743a60 sub_141743a60 (29 bytes)
void sub_141743a60(struct s_141743a60_0 *a1, uint64_t a2)
{
    if (a1->f0x58_64 != 0) {
        *(uint64_u *)(a1->f0x60_64 + 16) = a2;
        a1->f0x60_64 = a2;
        return;
    }
    a1->f0x58_64 = a2;
    a1->f0x60_64 = a2;
    return;
}
