/* sub_140fa4b90 @ 0x140fa4b90
 * 27 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fa3dd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518358 g_142518358 arg
 * interface:
 *   signature: void sub_140fa4b90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa4b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4b90_0) == 88, "");

// 0x140fa4b90 sub_140fa4b90 (27 bytes)
void sub_140fa4b90(struct s_140fa4b90_0 *a1, void *a2)
{
    if (a1->f0x50_64 != 0) {
        return;
    }
    a1->f0x50_64 = (uint64_t)a2;
    sub_140fa3dd0(&g_142518358, a1); return;
}
