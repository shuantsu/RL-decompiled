/* sub_1415f43a0 @ 0x1415f43a0
 * 15 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14146e9a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415f43a0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f43a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14146e9a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f43a0_0) == 104, "");

struct s_14146e9a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f43a0 sub_1415f43a0 (15 bytes)
// likely: that there is no result (heuristic)
void sub_1415f43a0(struct s_1415f43a0_0 *a1, uint64_t a2, int32_t a3, int32_t a4)
{
    sub_14146e9a0(a1->f0x60_64, (int64_t)a3, (int64_t)a4); return;
}
