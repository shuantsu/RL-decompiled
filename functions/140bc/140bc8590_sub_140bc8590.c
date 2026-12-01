/* sub_140bc8590 @ 0x140bc8590
 * 41 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc85af sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d6fb08 u"%*s%s"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * interface:
 *   signature: void sub_140bc8590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc8590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1403963c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc8590_0) == 40, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc8590 sub_140bc8590 (41 bytes)
// likely: that there is no result (heuristic)
void sub_140bc8590(struct s_140bc8590_0 *a1, uint64_t a2)
{
    sub_1403963c0(a1->f0x20_64, u"%*s%s", a1->f0x18_32, &g_141a682c0, a2) /* likely */;
    return;
}
