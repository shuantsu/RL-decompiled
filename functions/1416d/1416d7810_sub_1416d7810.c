/* sub_1416d7810 @ 0x1416d7810
 * 105 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d7814 sub_1416d7880
 *   0x1416d7836 sub_1416e3730
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a87a0 g_1423a87a0 read|write 4
 *   0x1423a87a8 g_1423a87a8 write 8
 *   0x1423a8828 g_1423a8828 read 8
 *   0x1425367a1 g_1425367a1 read|write 1
 *   0x1425368b0 g_1425368b0 arg|stored
 * interface:
 *   signature: void sub_1416d7810()  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d7810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d7810_32) == 20, "");

// 0x1416d7810 sub_1416d7810 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1416d7810(void)
{
    uint32_t v1;
    struct s_1416d7810_32 *v2;

    sub_1416d7880();
    if (*(uint8_t *)&g_1425367a1 == 0) {
        sub_1416e3730(&g_1425368b0, 80) /* likely */;
        v1 = *(uint32_u *)&g_1423a87a0;
        v2 = *(ptr_u *)&g_1423a8828;
        *(ptr_u *)&g_1423a87a8 = (void *)&g_1425368b0;
        *(uint8_t *)&g_1425367a1 = 1;
        *(uint32_u *)&g_1423a87a0 = ((uint8_t)v2->f0x10_32 & 0x10) != 0 ? v1 | 0x200000 : v1 & 0xffdfffff;
    }
    return;
}
