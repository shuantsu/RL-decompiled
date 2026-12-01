/* sub_14167ffd0 @ 0x14167ffd0
 * 92 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141680000 sub_141650600
 *   0x141680007 sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14167ffd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167ffd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167ffd0_0) == 32, "");

struct s_14167ffd0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167ffd0_2) == 4, "");

// 0x14167ffd0 sub_14167ffd0 (92 bytes)
// likely: that there is no result (heuristic)
void sub_14167ffd0(struct s_14167ffd0_0 *a1, uint32_t a2, struct s_14167ffd0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = a3->f0x0_32;
    v2 = *(uint64_u *)(a1->f0x18_64 + ((uint64_t)a2 << 3));
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a3);
        } else {
            sub_141650600(a3);
        }
    }
    a3->f0x0_32 = a3->f0x0_32 & 0xffffffe4;
    a3->f0x0_32 = a3->f0x0_32 | 4;
    *(uint64_u *)local_28 = v2;
    *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)local_28;
    return;
}
