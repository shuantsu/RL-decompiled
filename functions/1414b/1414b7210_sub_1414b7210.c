/* sub_1414b7210 @ 0x1414b7210
 * registered (likely) as "valueOf" in the table at 0x1420174f0 (4 entries)
 * 27 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141522040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414b7210(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b7210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7210_0) == 24, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b7210 sub_1414b7210 (27 bytes)
// likely: that there is no result (heuristic)
void sub_1414b7210(struct s_1414b7210_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    sub_141522040(a1->f0x8_64, v1 == NULL ? 0 : (uint64_t)v1 - 32); return;
}
