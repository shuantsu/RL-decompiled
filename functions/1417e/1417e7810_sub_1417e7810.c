/* sub_1417e7810 @ 0x1417e7810
 * 42 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e7828 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417e7810(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e7810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_1417e7810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7810_0) == 264, "");

struct s_1417e7810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_1417e7810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7810_32) == 56, "");

// 0x1417e7810 sub_1417e7810 (42 bytes)
// likely: that there is no result (heuristic)
void sub_1417e7810(struct s_1417e7810_0 *a1)
{
    struct s_1417e7810_32 *v1;

    v1 = (struct s_1417e7810_32 *)a1->f0x100_64;
    while (v1 != NULL) {
        VCALL(v1, 13)(v1) /* likely */;
        v1 = (struct s_1417e7810_32 *)v1->f0x30_64;
    }
    return;
}
