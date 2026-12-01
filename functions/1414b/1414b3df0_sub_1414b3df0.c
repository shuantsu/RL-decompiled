/* sub_1414b3df0 @ 0x1414b3df0
 * registered (likely) as "valueOf" in the table at 0x142017420 (8 entries)
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141522140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414b3df0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b3df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522140_0 * */
    uint64_t f0x10_64; /* struct s_141522140_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3df0_0) == 24, "");

struct s_141522140_1; /* likely: accessed elsewhere (types.h) */

struct s_141522140_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b3df0 sub_1414b3df0 (13 bytes)
// likely: that there is no result (heuristic)
void sub_1414b3df0(struct s_1414b3df0_0 *a1)
{
    sub_141522140(a1->f0x8_64, a1->f0x10_64); return;
}
