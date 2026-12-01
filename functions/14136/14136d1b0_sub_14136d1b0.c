/* sub_14136d1b0 @ 0x14136d1b0
 * 142 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136d1ce sub_14136db70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f300 g_14251f300 addr
 * interface:
 *   signature: void sub_14136d1b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136d1b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14136d1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14136d1b0_32 * */
    uint8_t _pad_0x30[456];
    uint64_t f0x1f8_64; /* pointer */
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d1b0_0) == 520, "");

struct s_14136d1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d1b0_32) == 641, "");

// 0x14136d1b0 sub_14136d1b0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_14136d1b0(struct s_14136d1b0_0 *a1)
{
    void *v1;
    struct s_14136d1b0_32 *v2;

    sub_14136db70((void *)a1 + 504, a1->f0x200_64 - 1);
    if (a1->f0x200_64 == 0) {
        v1 = (void *)&g_14251f300;
    } else {
        v1 = (void *)(a1->f0x1f8_64 - 64 + (a1->f0x200_64 << 6));
    }
    v2 = (struct s_14136d1b0_32 *)a1->f0x28_64;
    *(uint128_u *)((void *)v2 + 96) = *(uint128_u *)v1;
    *(uint128_u *)((void *)v2 + 112) = *(uint128_u *)(v1 + 16);
    *(uint128_u *)((void *)v2 + 128) = *(uint128_u *)(v1 + 32);
    *(uint128_u *)((void *)v2 + 144) = *(uint128_u *)(v1 + 48);
    *(uint8_t *)(a1->f0x28_64 + 640) = 1;
    return;
}
