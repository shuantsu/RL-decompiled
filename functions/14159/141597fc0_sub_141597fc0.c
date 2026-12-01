/* sub_141597fc0 @ 0x141597fc0
 * 36 bytes, 6 blocks, 13 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141597fc0(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141597fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141597fc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597fc0_0) == 104, "");

struct s_141597fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597fc0_32) == 110, "");

struct s_141597fc0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141597fc0_16) == 105, "");

// 0x141597fc0 sub_141597fc0 (36 bytes)
// likely: the result (heuristic)
struct s_141597fc0_16 *sub_141597fc0(struct s_141597fc0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_141597fc0_32 *v1;
    struct s_141597fc0_16 *v2;

    v1 = (struct s_141597fc0_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
    } else {
        v2 = NULL;
    }
    if (a3 == 0) {
        v2->f0x68_8 = v2->f0x68_8 & 0xfe;
        return v2;
    }
    v2->f0x68_8 = v2->f0x68_8 | 1;
    return v2;
}
