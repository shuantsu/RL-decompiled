/* sub_1416e4770 @ 0x1416e4770
 * 177 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e4798 (indirect)
 *   0x1416e47bb (indirect)
 *   0x1416e47e6 (indirect)
 * tail calls:
 *   sub_1416df970
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416e4770(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e4770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3776];
    uint64_t f0xec0_64;
    uint64_t f0xec8_64;
    uint8_t _pad_0xed0[16];
    uint8_t f0xee0_8;
    uint8_t f0xee1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e4770_0) == 3810, "");

// 0x1416e4770 sub_1416e4770 (177 bytes)
// likely: that there is no result (heuristic)
void sub_1416e4770(struct s_1416e4770_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 3016;
    v2 = 65;
    do {
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v1) /* likely */;
        *(uint64_u *)v1 = 0;
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    if (a1->f0xee1_8 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0xec8_64) /* likely */;
        a1->f0xec8_64 = 0;
        a1->f0xee1_8 = 0;
    }
    a1->f0xec8_64 = 0;
    if (a1->f0xee0_8 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0xec0_64) /* likely */;
        a1->f0xec0_64 = 0;
        a1->f0xee0_8 = 0;
    }
    a1->f0xec0_64 = 0;
    sub_1416df970((void *)a1 + 2024); return;
}
