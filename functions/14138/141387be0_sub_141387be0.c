/* sub_141387be0 @ 0x141387be0
 * 95 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141387be0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141387be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17224];
    uint64_t f0x4348_64; /* struct s_141387be0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387be0_0) == 17232, "");

struct s_141387be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387be0_1) == 44, "");

struct s_141387be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387be0_32) == 44, "");

// 0x141387be0 sub_141387be0 (95 bytes)
// likely: that there is no result (heuristic)
void sub_141387be0(struct s_141387be0_0 *a1, struct s_141387be0_1 *a2)
{
    struct s_141387be0_32 *v1;
    uint32_t v2;
    uint8_t local_10[4];

    v1 = (struct s_141387be0_32 *)a1->f0x4348_64;
    if (v1 != NULL) {
        *(uint128_u *)a2 = *(uint128_u *)v1;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)v1 + 16);
        a2->f0x20_64 = v1->f0x20_64;
        a2->f0x28_32 = v1->f0x28_32;
        return;
    }
    *(uint16_u *)local_10 = (uint16_t)(uint64_t)v1;
    v2 = *(uint32_u *)local_10;
    *(uint128_u *)a2 = __undef128();
    *(uint128_u *)((void *)a2 + 16) = __undef128();
    a2->f0x20_64 = __undef64();
    a2->f0x28_32 = v2;
    return;
}
