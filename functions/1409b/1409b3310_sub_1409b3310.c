/* sub_1409b3310 @ 0x1409b3310
 * 81 bytes, 7 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b3329 sub_1409b0c90
 *   0x1409b333d (indirect)
 *   0x1409b334c sub_141721930
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424fff10 g_1424fff10 read|write 8
 *   0x1424fff20 g_1424fff20 read 8
 * interface:
 *   signature: void sub_1409b3310()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b3310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b0c90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3310_32) == 528, "");

struct s_1409b0c90_0; /* likely: accessed elsewhere (types.h) */

// 0x1409b3310 sub_1409b3310 (81 bytes)
// likely: that there is no result (heuristic)
void sub_1409b3310(void)
{
    struct s_1409b3310_32 *v1;
    void *v2, *v3;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        sub_1409b0c90(v1->f0x208_64, 0);
    }
    v2 = *(ptr_u *)&g_1424fff20;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2) /* likely */;
    }
    v3 = *(ptr_u *)&g_1424fff10;
    if (v3 != NULL) {
        sub_141721930(v3);
        *(uint64_u *)&g_1424fff10 = 0;
    }
    return;
}
