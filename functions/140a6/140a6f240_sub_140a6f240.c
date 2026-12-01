/* sub_140a6f240 @ 0x140a6f240
 * 48 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6f24d sub_140a7e910
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a6f240(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6f240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f240_0) == 8, "");

// 0x140a6f240 sub_140a6f240 (48 bytes)
// likely: that there is no result (heuristic)
void sub_140a6f240(struct s_140a6f240_0 *a1)
{
    void *v1;

    sub_140a7e910(a1);
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1) /* likely */; return;
}
