/* sub_141746490 @ 0x141746490
 * 132 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417464b3 (indirect)
 * tail calls:
 *   sub_141746bc0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425574a0 g_1425574a0 read|write 1
 *   0x1425574a8 g_1425574a8 read|write 8
 *   0x1425574b0 g_1425574b0 write 8
 *   0x1425574b8 g_1425574b8 write 4
 *   0x1425574bc g_1425574bc read|write 4
 *   0x1425574c0 g_1425574c0 read|addr|indexed 8
 *   0x1425574c8 g_1425574c8 read|addr|indexed 4
 *   0x1425574d0 g_1425574d0 read|addr|indexed 8
 *   0x1425574d8 g_1425574d8 read|addr|indexed 8
 * interface:
 *   signature: void sub_141746490()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141746490 sub_141746490 (132 bytes)
// likely: that there is no result (heuristic)
void sub_141746490(void)
{
    void *v1, *v7;
    uint32_t v2, v5;
    int32_t v3;
    uint64_t v4, v6;

    if (*(uint8_t *)&g_1425574a0 != 0) {
        v1 = *(ptr_u *)&g_1425574a8;
        *(uint8_t *)&g_1425574a0 = 0;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1) /* likely */;
            *(uint64_u *)&g_1425574a8 = 0;
        }
    }
    v2 = *(uint32_u *)&g_1425574bc;
    if (v2 != 0) {
        v3 = v2 - 1;
        *(uint32_u *)&g_1425574bc = v3;
        if (v2 != 1) {
            v4 = (int64_t)v3 << 5;
            v5 = *(uint32_u *)(g_1425574c8 + v4);
            v6 = *(uint64_u *)(g_1425574d8 + v4);
            v7 = *(ptr_u *)(g_1425574d0 + v4);
            *(uint64_u *)&g_1425574b0 = *(uint64_u *)(g_1425574c0 + v4);
            *(uint32_u *)&g_1425574b8 = v5;
            sub_141746bc0(v7, v6); return;
        }
    }
    return;
}
