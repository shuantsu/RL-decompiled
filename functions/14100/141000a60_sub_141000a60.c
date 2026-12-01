/* sub_141000a60 @ 0x141000a60
 * 13 bytes, 1 blocks, 3 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_141000b80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141000a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000a60_0) == 128, "");

// 0x141000a60 sub_141000a60 (13 bytes)
// likely: the result (heuristic)
int32_t sub_141000a60(struct s_141000a60_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    a1->f0x7c_32 = a1->f0x7c_32 | 1;
    return sub_141000b80((void *)a1 + 32, a2, a3, a4);
}
