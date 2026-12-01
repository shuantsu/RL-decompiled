/* sub_14187f8c0 @ 0x14187f8c0
 * 71 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187f8ef sub_14187fa40
 *   0x14187f8fa (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14187f8c0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187f8c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f8c0_3) == 8, "");

// 0x14187f8c0 sub_14187f8c0 (71 bytes)
// likely: that there is no result (heuristic)
void sub_14187f8c0(uint32_t a1, uint64_t a2, uint64_t a3, struct s_14187f8c0_3 *a4)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1 == 0) {
        v1 = *(ptr_u *)a4->f0x0_64;
        v2 = sub_14187fa40(a4, a2, a3);
        ((fn_t)*(uint64_u *)v1)(a4->f0x0_64, v2) /* likely */;
    } else if (a1 == 1) {
        v3 = (void *)a4->f0x0_64;
        VCALL(v3, 2)(v3, a2, a3, a4) /* likely */; return;
    }
    return;
}
