/* sub_1413cbcf0 @ 0x1413cbcf0
 * 47 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cbd03 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413cbcf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cbcf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cbcf0_0) == 128, "");

// 0x1413cbcf0 sub_1413cbcf0 (47 bytes)
// likely: the result (heuristic)
void *sub_1413cbcf0(struct s_1413cbcf0_0 *a1)
{
    if (a1->f0x78_64 != 0) {
        if ((uint8_t)VCALL(a1, 79)(a1) /* likely */ == 0) {
            return (void *)a1->f0x78_64;
        }
    }
    return NULL;
}
