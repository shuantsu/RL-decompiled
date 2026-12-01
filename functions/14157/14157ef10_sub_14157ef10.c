/* sub_14157ef10 @ 0x14157ef10
 * 31 bytes, 1 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14157ef10(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157ef10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157ef10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef10_0) == 48, "");

struct s_14157ef10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157ef10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef10_32) == 136, "");

struct s_14157ef10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef10_33) == 72, "");

// 0x14157ef10 sub_14157ef10 (31 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_14157ef10(struct s_14157ef10_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14157ef10_33 *v1;
    void *v2;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = (void *)v1->f0x40_64;
    VCALL(v2, 9)(v2, v1, a2, a3) /* likely */; return;
}
