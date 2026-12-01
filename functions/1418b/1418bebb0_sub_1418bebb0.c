/* sub_1418bebb0 @ 0x1418bebb0
 * 24 bytes, 2 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141932290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418bebb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bebb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418bebb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bebb0_1) == 480, "");

struct s_141932290_0; /* likely: accessed elsewhere (types.h) */

struct s_141932290_3; /* likely: accessed elsewhere (types.h) */

struct s_1418bebb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bebb0_32) == 256, "");

// 0x1418bebb0 sub_1418bebb0 (24 bytes)
// likely: that there is no result (heuristic)
void sub_1418bebb0(struct s_141932290_0 *a1, struct s_1418bebb0_1 *a2, uint64_t a3, struct s_141932290_3 *a4)
{
    if (*(uint32_u *)(a2->f0x1d8_64 + 252) != 255) {
        sub_141932290(a1, a2, a3, a4); return;
    }
    return;
}
