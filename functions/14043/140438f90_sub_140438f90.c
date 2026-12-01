/* sub_140438f90 @ 0x140438f90
 * 121 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140438fac sub_140a6f6b0
 *   0x140438fb9 sub_1417096b8
 *   0x140438fd3 sub_140324820
 *   0x140438ff2 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140438f90(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140438f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[80];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[96];
    uint64_t f0x1d0_64; /* struct s_140a6f6b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438f90_0) == 472, "");

struct s_140a6f6b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140438f90 sub_140438f90 (121 bytes)
// likely: that there is no result (heuristic)
void sub_140438f90(struct s_140438f90_0 *a1)
{
    struct s_140a6f6b0_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_140a6f6b0_0 *)a1->f0x1d0_64;
    if (v1 != NULL) {
        sub_140a6f6b0(v1);
        sub_14038f780();
    }
    a1->f0x168_64 = 0;
    v2 = a1->f0x160_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x160_64 = 0;
    }
    a1->f0x108_64 = 0;
    v3 = a1->f0x100_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x100_64 = 0;
    }
    return;
}
