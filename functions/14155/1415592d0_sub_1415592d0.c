/* sub_1415592d0 @ 0x1415592d0
 * 100 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415592ec sub_1415609f0
 *   0x14155930a sub_141650600
 *   0x141559311 sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415592d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415592d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415592d0_0) == 72, "");

struct s_1415592d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415592d0_1) == 4, "");

struct s_1415609f0_2; /* likely: accessed elsewhere (types.h) */

// 0x1415592d0 sub_1415592d0 (100 bytes)
// likely: that there is no result (heuristic)
void sub_1415592d0(struct s_1415592d0_0 *a1, struct s_1415592d0_1 *a2, uint32_t a3, struct s_1415609f0_2 *a4)
{
    uint32_t v1, v2;
    uint8_t local_18[16];

    sub_1415609f0((void *)a1 + 64, a3, a4);
    v1 = a2->f0x0_32;
    v2 = a1->f0x40_64;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe3;
    a2->f0x0_32 = a2->f0x0_32 | 3;
    *(uint32_u *)local_18 = v2;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
    return;
}
