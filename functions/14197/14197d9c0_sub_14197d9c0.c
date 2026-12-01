/* sub_14197d9c0 @ 0x14197d9c0
 * 48 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14195e3d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14197d9c0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14197d9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[368];
    uint64_t f0x180_64; /* struct s_14197d9c0_32 * */
    uint64_t f0x188_64; /* struct s_14197d9c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d9c0_0) == 400, "");

struct s_14197d9c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d9c0_32) == 16, "");

// 0x14197d9c0 sub_14197d9c0 (48 bytes)
// likely: that there is no result (heuristic)
void sub_14197d9c0(struct s_14197d9c0_0 *a1)
{
    *(uint64_u *)(a1->f0x180_64 + 8) = a1->f0x188_64;
    *(uint64_u *)a1->f0x188_64 = a1->f0x180_64;
    a1->f0x188_64 = (uint64_t)&a1->f0x180_64;
    a1->f0x180_64 = (uint64_t)&a1->f0x180_64;
    sub_14195e3d0(a1->f0x8_64, (void *)a1 - 32); return;
}
