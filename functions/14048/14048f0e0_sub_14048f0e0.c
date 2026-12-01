/* sub_14048f0e0 @ 0x14048f0e0
 * 96 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048f0fb sub_140324820
 *   0x14048f109 sub_140498250
 *   0x14048f118 sub_140324820
 *   0x14048f12d sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14048f0e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14048f0e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f0e0_0) == 76, "");

// 0x14048f0e0 sub_14048f0e0 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14048f0e0(struct s_14048f0e0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x48_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x40_64 = 0;
    }
    sub_140498250(a1, 0);
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_64 = 0;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
