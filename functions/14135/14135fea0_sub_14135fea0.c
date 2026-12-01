/* sub_14135fea0 @ 0x14135fea0
 * 84 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135fec7 sub_14135fea0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14135fea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135fea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135fea0_0 * */
    uint64_t f0x8_64; /* struct s_14135fea0_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14135fea0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fea0_0) == 40, "");

// 0x14135fea0 sub_14135fea0 (84 bytes)
// likely: that there is no result (heuristic)
void sub_14135fea0(struct s_14135fea0_0 *a1, struct s_14135fea0_0 *a2)
{
    while (a1 != NULL) {
        sub_14135fea0(a1->f0x18_64, a2) /* likely */;
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_64 = (uint64_t)a2;
        *(ptr_u *)(a2->f0x0_64 + 8) = a1;
        a2->f0x0_64 = (uint64_t)a1;
        a1 = (struct s_14135fea0_0 *)a1->f0x20_64;
    }
    return;
}
