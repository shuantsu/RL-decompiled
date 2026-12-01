/* sub_141397010 @ 0x141397010
 * 15 bytes, 1 blocks, 4 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_141397420
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141397010(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141397010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141397010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141397420_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141397010_0) == 32, "");

struct s_141397420_1; /* likely: accessed elsewhere (types.h) */

// 0x141397010 sub_141397010 (15 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_141397010(struct s_141397010_0 *a1, void *a2, uint32_t a3)
{
    sub_141397420(a1, a1->f0x18_64, a2, a3) /* likely */; return;
}
