/* sub_14097e270 @ 0x14097e270
 * 64 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097e280 sub_14096d590
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14097e270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097e270_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097e270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[460];
    uint8_t f0x2c8_8;
    uint8_t _pad_0x2c9[191];
    uint8_t f0x388_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e270_0) == 905, "");

// 0x14097e270 sub_14097e270 (64 bytes)
// likely: that there is no result (heuristic)
void sub_14097e270(struct s_14097e270_0 *a1)
{
    uint8_t v1;

    if ((uint32_t)sub_14096d590(a1, (void *)a1 + 848) != 0) {
        v1 = a1->f0x2c8_8 & 2;
        a1->f0x388_8 = 1;
        if (v1 == 0) {
            a1->f0x388_8 = 3;
        }
        a1->f0xf8_32 = a1->f0xf8_32 | 0x200000;
    }
    return;
}
