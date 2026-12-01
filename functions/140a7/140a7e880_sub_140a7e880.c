/* sub_140a7e880 @ 0x140a7e880
 * 63 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7e8ad (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a7e880(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a121b0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a7e880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e880_0) == 356, "");

// 0x140a7e880 sub_140a7e880 (63 bytes)
// likely: that there is no result (heuristic)
void sub_140a7e880(struct s_140a7e880_0 *a1)
{
    void *v1;

    while (a1->f0x160_32 != 0) {
        v1 = *(ptr_u *)a1->f0x158_64;
        VCALL(v1, 1)(v1) /* likely */;
    }
    return;
}
