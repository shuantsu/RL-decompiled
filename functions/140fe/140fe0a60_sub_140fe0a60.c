/* sub_140fe0a60 @ 0x140fe0a60
 * 56 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe0a76 sub_140fe0930
 *   0x140fe0a84 sub_140fe0930
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe0a60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe0a60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fe0a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe0a60_0) == 33, "");

// 0x140fe0a60 sub_140fe0a60 (56 bytes)
// likely: that there is no result (heuristic)
void sub_140fe0a60(struct s_140fe0a60_0 *a1, uint32_t a2)
{
    a1->f0x20_8 = 1;
    sub_140fe0930(__noarg, a2, a1);
    sub_140fe0930(a1, a2, (void *)a1 + 16);
    a1->f0x20_8 = 0;
    return;
}
