/* sub_14054b3d0 @ 0x14054b3d0
 * 107 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054b40e sub_1403963c0
 *   0x14054b41d (indirect)
 * tail calls:
 *   sub_1403e5aa0
 *   sub_1403e5830
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141beeb00 u"Rendering thread exception:\r\n%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2070 g_1422c2070 read 4
 *   0x1423b0df0 g_1423b0df0 write 2
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e34 g_1423b8e34 write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f6fa0 g_1424f6fa0 read 8
 *   0x1424f6fa8 g_1424f6fa8 read 4
 * interface:
 *   signature: void sub_14054b3d0()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14054b3d0 sub_14054b3d0 (107 bytes)
// likely: that there is no result (heuristic)
void sub_14054b3d0(void)
{
    uint32_t v1;
    struct s_1403963c0_0 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint32_u *)&g_1422c2070;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_1423b8e68;
        v3 = *(uint32_u *)&g_1424f6fa8 != v1 ? *(uint64_u *)&g_1424f6fa0 : (uint64_t)&g_141a682c0;
        *(uint16_u *)&g_1423b0df0 = v1;
        *(uint32_u *)&g_1423b8e34 = v1;
        sub_1403963c0(v2, u"Rendering thread exception:\r\n%s", v3) /* likely */;
    }
    v4 = *(ptr_u *)&g_1422b1420;
    VCALL(v4, 7)(v4) /* likely */;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        sub_1403e5830(); return;
    }
    sub_1403e5aa0(); return;
}
