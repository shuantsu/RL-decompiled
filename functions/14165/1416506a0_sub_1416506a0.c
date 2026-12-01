/* sub_1416506a0 @ 0x1416506a0
 * 21 bytes, 3 blocks, 6 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1416508a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1416506a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416506a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[405];
    uint64_t f0x1a0_64; /* struct s_1416508a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416506a0_0) == 424, "");

struct s_1416508a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416506a0 sub_1416506a0 (21 bytes)
// likely: the result (heuristic)
int8_t sub_1416506a0(struct s_1416506a0_0 *a1, uint64_t a2)
{
    if (a1->f0xa_8 != 0) {
        return 0;
    }
    return sub_1416508a0(a1->f0x1a0_64, a2);
}
