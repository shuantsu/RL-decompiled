/* sub_14027b420 @ 0x14027b420
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027b436 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14027b420(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027b420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14027b420_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b420_0) == 24, "");

struct s_14027b420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027b420_32) == 104, "");

// 0x14027b420 sub_14027b420 (31 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_14027b420(struct s_14027b420_0 *a1, uint64_t a2)
{
    struct s_14027b420_32 *v1;

    v1 = (struct s_14027b420_32 *)a1->f0x10_64;
    ((fn_t)v1->f0x60_64)(a2, v1, a1->f0x8_64) /* likely */;
    return 0;
}
