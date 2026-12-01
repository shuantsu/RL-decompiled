/* sub_1413c3ef0 @ 0x1413c3ef0
 * 39 bytes, 6 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413c3ef0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c3ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3ef0_0) == 24, "");

// 0x1413c3ef0 sub_1413c3ef0 (39 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1413c3ef0(struct s_1413c3ef0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)a3;
    if (v2 == 64) {
        VCALL(v1, 1)(v1, a2, a3, a4) /* likely */; return;
    }
    if (v2 == 128) {
        VCALL(v1, 2)(v1, a2, a3, a4) /* likely */; return;
    }
    return;
}
