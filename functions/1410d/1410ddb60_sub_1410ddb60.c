/* sub_1410ddb60 @ 0x1410ddb60
 * 9 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1410dd9b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1410ddb60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ddb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ddb60_0) == 28, "");

// 0x1410ddb60 sub_1410ddb60 (9 bytes)
// likely: the result (heuristic)
int32_t sub_1410ddb60(struct s_1410ddb60_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    a1->f0x18_32 = a4;
    return sub_1410dd9b0(a1, a2, a3);
}
