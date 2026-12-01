/* sub_14091af00 @ 0x14091af00
 * 42 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091af1a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14091af00(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091af00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091af00_0) == 56, "");

// 0x14091af00 sub_14091af00 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14091af00(struct s_14091af00_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
        a1->f0x30_64 = 0;
    }
    return;
}
