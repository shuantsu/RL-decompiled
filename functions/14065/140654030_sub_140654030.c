/* sub_140654030 @ 0x140654030
 * 69 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140654030(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140654030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[904];
    uint64_t f0x390_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654030_0) == 920, "");

// 0x140654030 sub_140654030 (69 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_140654030(struct s_140654030_0 *a1, int32_t a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    return VCALL(a1, 231)(a1, *(uint16_u *)(*(uint64_u *)((a5 != 1 ? (uint32_t)56 : 72) + (uint64_t)((int64_t)a2 * 152) + a1->f0x390_64) + (int64_t)a3 * 24 + 16), a4, a4) /* likely */;
}
