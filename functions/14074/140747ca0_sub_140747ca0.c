/* sub_140747ca0 @ 0x140747ca0
 * 75 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140747cc8 sub_140324820
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140747ca0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140747ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747ca0_0) == 280, "");

// 0x140747ca0 sub_140747ca0 (75 bytes)
// likely: that there is no result (heuristic)
void sub_140747ca0(struct s_140747ca0_0 *a1)
{
    void *v1, *v2;

    a1->f0x110_64 = 0;
    v1 = (void *)a1->f0x100_64;
    while (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        sub_140324820(v1) /* likely */;
        v1 = v2;
    }
    a1->f0x100_64 = 0;
    return;
}
