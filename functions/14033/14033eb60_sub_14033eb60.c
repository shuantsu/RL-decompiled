/* sub_14033eb60 @ 0x14033eb60
 * 69 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033eb7b (indirect)
 *   0x14033eb92 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14033eb60(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033eb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033eb60_0) == 84, "");

// 0x14033eb60 sub_14033eb60 (69 bytes)
// likely: that there is no result (heuristic)
void sub_14033eb60(struct s_14033eb60_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 16)(v1, a1, 0) /* likely */;
    }
    v2 = a1->f0x50_32;
    a1->f0xc_32 = 0;
    if (v2 != 0) {
        sub_140324820(a1->f0x38_64) /* likely */;
    }
    a1->f0x38_64 = 0;
    return;
}
