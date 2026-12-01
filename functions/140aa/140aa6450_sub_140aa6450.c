/* sub_140aa6450 @ 0x140aa6450
 * 15 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140aab940
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140aa6450(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140aa6450_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140aa6450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6450_0) == 64, "");

// 0x140aa6450 sub_140aa6450 (15 bytes)
// likely: that there is no result (heuristic)
void sub_140aa6450(struct s_140aa6450_0 *a1)
{
    sub_140aab940((void *)a1 + 8, a1->f0x10_32 - a1->f0x3c_32); return;
}
