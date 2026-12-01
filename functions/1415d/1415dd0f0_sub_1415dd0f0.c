/* sub_1415dd0f0 @ 0x1415dd0f0
 * 18 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1416426f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415dd0f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dd0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1416426f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd0f0_0) == 96, "");

struct s_1416426f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415dd0f0 sub_1415dd0f0 (18 bytes)
// likely: that there is no result (heuristic)
void sub_1415dd0f0(struct s_1415dd0f0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    sub_1416426f0(a1->f0x58_64, *(uint64_u *)*(uint64_u *)a3, a4); return;
}
