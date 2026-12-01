/* sub_1418198d0 @ 0x1418198d0
 * 63 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418198fa sub_14181f050
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418198d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418198d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418198d0_0) == 240, "");

struct s_14181f050_0; /* likely: accessed elsewhere (types.h) */

// 0x1418198d0 sub_1418198d0 (63 bytes)
// likely: that there is no result (heuristic)
void sub_1418198d0(struct s_1418198d0_0 *a1)
{
    void *v1;
    int64_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0xe0_64;
    v2 = a1->f0xe8_64 - (uint64_t)v1;
    if ((uint32_t)((uint64_t)v2 >> 3) != 0) {
        v3 = v2 >> 3;
        do {
            sub_14181f050(*(uint64_u *)v1);
            v1 = v1 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}
