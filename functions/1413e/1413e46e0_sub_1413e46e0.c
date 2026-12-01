/* sub_1413e46e0 @ 0x1413e46e0
 * 45 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e46f0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413e46e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e46e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413e46e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[56];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e46e0_0) == 124, "");

// 0x1413e46e0 sub_1413e46e0 (45 bytes)
// likely: the result (heuristic)
int8_t sub_1413e46e0(struct s_1413e46e0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    if ((uint32_t)VCALL(v1, 3)(v1) /* likely */ == 0 || a1->f0x78_32 == 0) {
        return 1;
    }
    return 0;
}
