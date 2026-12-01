/* sub_140a6f2c0 @ 0x140a6f2c0
 * 11 bytes, 1 blocks, 3 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_140a6ec90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140a6f2c0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6f2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f2c0_0) == 32, "");

// 0x140a6f2c0 sub_140a6f2c0 (11 bytes)
// likely: that there is no result (heuristic)
void sub_140a6f2c0(struct s_140a6f2c0_0 *a1)
{
    a1->f0x18_64 = 0;
    sub_140a6ec90(a1); return;
}
