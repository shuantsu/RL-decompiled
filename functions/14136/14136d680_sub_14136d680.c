/* sub_14136d680 @ 0x14136d680
 * 64 bytes, 1 blocks, 13 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14136d540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14136d680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136d1b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14136d680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14136d680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d680_0) == 48, "");

struct s_14136d680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d680_32) == 641, "");

// 0x14136d680 sub_14136d680 (64 bytes)
// likely: that there is no result (heuristic)
void sub_14136d680(struct s_14136d680_0 *a1, void *a2)
{
    struct s_14136d680_32 *v1;

    v1 = (struct s_14136d680_32 *)a1->f0x28_64;
    *(uint128_u *)((void *)v1 + 96) = *(uint128_u *)a2;
    *(uint128_u *)((void *)v1 + 112) = *(uint128_u *)(a2 + 16);
    *(uint128_u *)((void *)v1 + 128) = *(uint128_u *)(a2 + 32);
    *(uint128_u *)((void *)v1 + 144) = *(uint128_u *)(a2 + 48);
    *(uint8_t *)(a1->f0x28_64 + 640) = 1;
    sub_14136d540((void *)a1 + 504, a2); return;
}
