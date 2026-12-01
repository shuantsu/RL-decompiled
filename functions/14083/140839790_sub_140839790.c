/* sub_140839790 @ 0x140839790
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408397ab sub_141716d90
 * tail calls:
 *   sub_14170ee00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140839790(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140839790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839790_0) == 24, "");

struct s_141716d90_0; /* likely: accessed elsewhere (types.h) */

// 0x140839790 sub_140839790 (52 bytes)
// likely: that there is no result (heuristic)
void sub_140839790(struct s_140839790_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_141716d90(*(uint64_u *)a1->f0x0_64, *(uint64_u *)v1);
    }
    sub_14170ee00(a1->f0x0_64, a1->f0x8_64, 0); return;
}
