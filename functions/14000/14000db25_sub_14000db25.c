/* sub_14000db25 @ 0x14000db25
 * 66 bytes, 1 blocks, 12 instructions; found by SharedTail (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14000db25(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000db25_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[48];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000db25_2) == 248, "");

struct s_14000db67_3; /* likely: accessed elsewhere (types.h) */

// 0x14000db25 sub_14000db25 (66 bytes)
// likely: that there is no result (heuristic)
void sub_14000db25(uint64_t a1, uint64_t a2, struct s_14000db25_2 *a3, struct s_14000db67_3 *a4)
{
    void *rax; // = rax at entry
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)(rax - 16);
    v2 = *(uint64_u *)(rax - 24);
    v3 = *(uint64_u *)(rax - 32);
    v4 = *(uint64_u *)(rax - 40);
    v5 = *(uint64_u *)(rax - 48);
    a3->f0x90_64 = *(uint64_u *)(rax - 8);
    a3->f0xa0_64 = v1;
    a3->f0xd8_64 = v2;
    a3->f0xe0_64 = v3;
    a3->f0xe8_64 = v4;
    a3->f0xf0_64 = v5;
    sub_14000db67(__noarg, __noarg, a3, a4); return;
}
