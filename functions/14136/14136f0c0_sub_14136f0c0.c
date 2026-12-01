/* sub_14136f0c0 @ 0x14136f0c0
 * 92 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136f0f8 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14136f0c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136f0c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f0c0_0) == 20, "");

// 0x14136f0c0 sub_14136f0c0 (92 bytes)
// likely: that there is no result (heuristic)
void sub_14136f0c0(struct s_14136f0c0_0 *a1)
{
    uint32_t v1;
    struct s_14136f0c0_0 *v2;
    uint64_t v3;
    void *v4;

    v1 = 1;
    v2 = a1;
    v3 = 2;
    do {
        if ((a1->f0x10_32 & v1) == 0) goto continue_b4;
        v4 = (void *)v2->f0x0_64;
        if (v4 != NULL) {
            VCALL(v4, 1)(v4) /* likely */;
        }
    continue_b4:
        v1 = rol32(v1, 1);
        v2 = (void *)v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
