/* sub_141080500 @ 0x141080500
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141000530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141080500(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141080500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141000530_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080500_32) == 40, "");

struct s_141000530_0; /* likely: accessed elsewhere (types.h) */

// 0x141080500 sub_141080500 (13 bytes)
// likely: that there is no result (heuristic)
void sub_141080500(void *a1)
{
    sub_141000530(*(uint64_u *)(*(uint64_u *)(a1 - 24) + 32)); return;
}
