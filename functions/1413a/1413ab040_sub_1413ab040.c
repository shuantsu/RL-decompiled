/* sub_1413ab040 @ 0x1413ab040
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14144c680
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413ab040(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ab040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14144c680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab040_0) == 16, "");

struct s_14144c680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413ab040 sub_1413ab040 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1413ab040(struct s_1413ab040_0 *a1, void *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    sub_14144c680(a1->f0x8_64, a2, r8, r9) /* likely */; return;
}
