/* sub_14135ce00 @ 0x14135ce00
 * 14 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14135cd40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14135ce00(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135ce00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135cd40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135ce00_0) == 24, "");

struct s_14135cd40_0; /* likely: accessed elsewhere (types.h) */

// 0x14135ce00 sub_14135ce00 (14 bytes)
void sub_14135ce00(struct s_14135ce00_0 *a1)
{
    struct s_14135cd40_0 *v1;

    v1 = (struct s_14135cd40_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_14135cd40(v1); return;
    }
    return;
}
