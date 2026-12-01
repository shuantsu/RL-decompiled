/* sub_140463ed0 @ 0x140463ed0
 * 72 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140463f0a sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b87df0 u"%i-%02i-%02i %02i:%02i:%02i"
 * interface:
 *   signature: i64@rax sub_140463ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140463ed0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140463ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140463ed0_0) == 132, "");

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140463ed0 sub_140463ed0 (72 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140463ed0(struct s_140463ed0_0 *a1, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%i-%02i-%02i %02i:%02i:%02i", a1->f0x68_32, a1->f0x6c_32, a1->f0x70_32, a1->f0x78_32, a1->f0x7c_32, a1->f0x80_32) /* likely */;
    return a2;
}
