/* sub_140357b70 @ 0x140357b70
 * 100 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140357bc9 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1423b0da0 g_1423b0da0 write 8
 *   0x1423b0dd0 g_1423b0dd0 write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 * interface:
 *   signature: void sub_140357b70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140357b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_140357b70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357b70_1) == 80, "");

struct s_140357b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140357b70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357b70_32) == 24, "");

// 0x140357b70 sub_140357b70 (100 bytes)
// likely: that there is no result (heuristic)
void sub_140357b70(uint64_t a1, struct s_140357b70_1 *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v4;
    struct s_140357b70_32 *v3;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint64_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 8;
    *(uint64_u *)&g_1423b0da0 = v2;
    *(uint64_u *)&g_1423b0dd8 = 0;
    v3 = (struct s_140357b70_32 *)a2->f0x48_64;
    while (v3->f0x0_64 != v2) {
        v3 = (struct s_140357b70_32 *)v3->f0x10_64;
    }
    v4 = v3->f0x8_64;
    *(uint64_u *)&g_1423b0dd0 = v4;
    if (a3 != 0) {
        VCALL(v2, 94)(v2, a3, v4, 0, 0, 0) /* likely */;
    }
    return;
}
