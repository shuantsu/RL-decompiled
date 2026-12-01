/* sub_1402db540 @ 0x1402db540
 * 39 bytes, 5 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * interface:
 *   signature: void sub_1402db540(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402db540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db540_0) == 16, "");

struct s_1402db540_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402db540_1) == 12, "");

// 0x1402db540 sub_1402db540 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1402db540(struct s_1402db540_0 *a1, struct s_1402db540_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)v1;
    if (a2->f0x8_32 == 0) {
        VTCALL(v2, 4)(v1, &g_141a682c0) /* likely */; return;
    }
    VTCALL(v2, 4)(v1, a2->f0x0_64) /* likely */; return;
}
