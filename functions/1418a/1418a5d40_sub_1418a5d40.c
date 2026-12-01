/* sub_1418a5d40 @ 0x1418a5d40
 * 17 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1418a8db0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418a5d40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a5d40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5d40_2) == 32, "");

struct s_1418a8db0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418a5d40 sub_1418a5d40 (17 bytes)
// likely: that there is no result (heuristic)
void sub_1418a5d40(void *a1, struct s_1418a8db0_1 *a2, struct s_1418a5d40_2 *a3)
{
    sub_1418a8db0(a1 - 128, a2, a3->f0x18_32, a3->f0x1c_32); return;
}
