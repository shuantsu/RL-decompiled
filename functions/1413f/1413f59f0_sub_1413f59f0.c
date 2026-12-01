/* sub_1413f59f0 @ 0x1413f59f0
 * 14 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141468af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413f59f0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f59f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141468af0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f59f0_0) == 56, "");

struct s_141468af0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f59f0 sub_1413f59f0 (14 bytes)
void sub_1413f59f0(struct s_1413f59f0_0 *a1)
{
    struct s_141468af0_0 *v1;

    v1 = (struct s_141468af0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_141468af0(v1); return;
    }
    return;
}
