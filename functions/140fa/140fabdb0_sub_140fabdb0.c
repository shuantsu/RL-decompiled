/* sub_140fabdb0 @ 0x140fabdb0
 * 21 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fabdb0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fabdb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fabdb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabdb0_0) == 24, "");

struct s_140fabdb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabdb0_32) == 448, "");

// 0x140fabdb0 sub_140fabdb0 (21 bytes)
// likely: that there is no result (heuristic)
void sub_140fabdb0(struct s_140fabdb0_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x10_64 + 440);
    VCALL(v1, 31)(v1) /* likely */; return;
}
