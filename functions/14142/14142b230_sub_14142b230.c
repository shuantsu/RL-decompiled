/* sub_14142b230 @ 0x14142b230
 * 130 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142b250 sub_14142bf40
 *   0x14142b271 sub_14142bf40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142b230(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142bf40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14142b230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14142b230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142b230_1) == 16, "");

struct s_14142bf40_0; /* likely: accessed elsewhere (types.h) */

struct s_14142b230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142b230_32) == 32, "");

// 0x14142b230 sub_14142b230 (130 bytes)
// likely: that there is no result (heuristic)
void sub_14142b230(struct s_14142bf40_0 *a1, struct s_14142b230_1 *a2, uint32_t a3)
{
    struct s_14142b230_32 *v1, *v3;
    uint64_t v2;

    if (a3 == 0) {
        return;
    }
    v1 = (struct s_14142b230_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        a2->f0x8_64 = sub_14142bf40(a1, a3);
        return;
    }
    if (v1->f0x14_32 != a3 && v1->f0x0_64 != 0) {
        v2 = sub_14142bf40(a1, a3);
        v3 = (struct s_14142b230_32 *)a2->f0x8_64;
        *(uint128_u *)v2 = *(uint128_u *)v3;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)&v3->f0x10_32;
        v1 = (struct s_14142b230_32 *)a2->f0x8_64;
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0xffffffffffffffff;
        v1->f0x10_32 = 0xffffffff;
        v1->f0x18_64 = 0;
    }
    v1->f0x14_32 = a3;
    return;
}
