/* sub_1402c6d90 @ 0x1402c6d90
 * 149 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c6d9b sub_1402c6990
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402c6d90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c34c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1402c6d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6d90_0) == 104, "");

// 0x1402c6d90 sub_1402c6d90 (149 bytes)
// likely: that there is no result (heuristic)
void sub_1402c6d90(struct s_1402c6d90_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    sub_1402c6990(a1, 0);
    v1 = (void *)a1->f0x60_64;
    *(uint128_u *)(v1 + 336) = *(uint128_u *)(v1 + 96);
    *(uint128_u *)(v1 + 352) = *(uint128_u *)(v1 + 112);
    *(uint128_u *)(v1 + 368) = *(uint128_u *)(v1 + 128);
    v2 = (void *)a1->f0x40_64;
    v3 = (void *)a1->f0x60_64;
    v4 = v3 + 816;
    *(uint128_u *)v4 = *(uint128_u *)(v2 + 16);
    v5 = v3 + 832;
    *(uint128_u *)v5 = *(uint128_u *)(v2 + 32);
    v6 = v3 + 848;
    *(uint128_u *)v6 = *(uint128_u *)(v2 + 48);
    v7 = (void *)a1->f0x60_64;
    *(uint128_u *)(v7 + 576) = *(uint128_u *)v4;
    *(uint128_u *)(v7 + 592) = *(uint128_u *)v5;
    *(uint128_u *)(v7 + 608) = *(uint128_u *)v6;
    return;
}
