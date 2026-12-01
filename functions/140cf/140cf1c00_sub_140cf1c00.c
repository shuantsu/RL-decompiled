/* sub_140cf1c00 @ 0x140cf1c00
 * 95 bytes, 7 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf1c1e sub_14038f5c0
 *   0x140cf1c30 class_141dfda58::class_141dfda58
 *   0x140cf1c40 sub_140cece30
 * tail calls:
 *   sub_140cf2790
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14250b8e4 g_14250b8e4 read|write 4
 *   0x14250b8e8 g_14250b8e8 read|write 8
 * interface:
 *   signature: void sub_140cf1c00()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda58; /* likely: a class, its layout is in types.h */

struct s_140cf2790_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf1c00 sub_140cf1c00 (95 bytes)
// likely: that there is no result (heuristic)
void sub_140cf1c00(void)
{
    struct class_141dfda58 *v1;

    if (*(uint32_u *)&g_14250b8e4 != 0) {
        sub_140cf2790(*(uint64_u *)&g_14250b8e8); return;
    }
    v1 = *(ptr_u *)&g_14250b8e8;
    if (v1 == NULL) {
        v1 = (struct class_141dfda58 *)sub_14038f5c0(832) /* likely */;
        if (v1 != NULL) {
            v1 = (struct class_141dfda58 *)class_141dfda58__ctor(v1);
        }
        *(ptr_u *)&g_14250b8e8 = v1;
    }
    sub_140cece30(v1);
    *(uint32_u *)&g_14250b8e4 = 1;
    sub_140cf2790(*(uint64_u *)&g_14250b8e8); return;
}
