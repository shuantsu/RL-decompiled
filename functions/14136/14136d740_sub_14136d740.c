/* sub_14136d740 @ 0x14136d740
 * 50 bytes, 1 blocks, 11 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14136d4b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14136d740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136d260_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14136d740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14136d740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d740_0) == 48, "");

struct s_14136d740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d740_32) == 641, "");

// 0x14136d740 sub_14136d740 (50 bytes)
// likely: that there is no result (heuristic)
void sub_14136d740(struct s_14136d740_0 *a1, void *a2)
{
    struct s_14136d740_32 *v1;

    v1 = (struct s_14136d740_32 *)a1->f0x28_64;
    *(uint128_u *)((void *)v1 + 48) = *(uint128_u *)a2;
    *(uint128_u *)((void *)v1 + 64) = *(uint128_u *)(a2 + 16);
    *(uint128_u *)((void *)v1 + 80) = *(uint128_u *)(a2 + 32);
    *(uint8_t *)(a1->f0x28_64 + 640) = 1;
    sub_14136d4b0((void *)a1 + 480, a2); return;
}
