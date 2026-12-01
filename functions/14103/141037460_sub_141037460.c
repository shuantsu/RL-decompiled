/* sub_141037460 @ 0x141037460
 * 54 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141037482 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141037460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141037460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037460_0) == 24, "");

// 0x141037460 sub_141037460 (54 bytes)
void sub_141037460(struct s_141037460_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        *(uint32_u *)a4 = 0xffffffff;
        return;
    }
    VCALL(v1, 55)(v1, a2, a3, a4, a1->f0x10_64) /* likely */;
    return;
}
