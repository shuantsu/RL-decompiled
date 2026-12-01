/* sub_141392d40 @ 0x141392d40
 * 47 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141392d51 sub_14137b5a0
 * tail calls:
 *   sub_14137b5a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141392d40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141392d40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14137b5a0_0 * */
    uint64_t f0x8_64; /* struct s_14137b5a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392d40_0) == 16, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141392d40 sub_141392d40 (47 bytes)
// likely: that there is no result (heuristic)
void sub_141392d40(struct s_141392d40_0 *a1)
{
    struct s_14137b5a0_0 *v1;
    struct s_14137b5a0_0 *v2;

    v1 = (struct s_14137b5a0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    v2 = (struct s_14137b5a0_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    sub_14137b5a0(v2); return;
}
