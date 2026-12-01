/* sub_140c6a690 @ 0x140c6a690
 * 45 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6a6a5 (indirect)
 *   0x140c6a6b1 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c6a690(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6a690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135f700_0 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a690_0) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140c6a690 sub_140c6a690 (45 bytes)
// likely: that there is no result (heuristic)
void sub_140c6a690(struct s_140c6a690_0 *a1)
{
    void *v1;
    struct s_14135f700_0 *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = (struct s_14135f700_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return;
}
