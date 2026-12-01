/* sub_14168b0f0 @ 0x14168b0f0
 * 49 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168b102 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168b0f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168b0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b0f0_0) == 40, "");

// 0x14168b0f0 sub_14168b0f0 (49 bytes)
// likely: that there is no result (heuristic)
void sub_14168b0f0(struct s_14168b0f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        a1->f0x8_64 = v1;
        a1->f0x24_32 = v1;
        return;
    }
    VTCALL(v1, 10)(a1) /* likely */;
    a1->f0x8_64 = 0;
    a1->f0x24_32 = 0;
    return;
}
