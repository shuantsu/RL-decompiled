/* sub_1403c8e10 @ 0x1403c8e10
 * 101 bytes, 9 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c8e23 (indirect)
 *   0x1403c8e35 (indirect)
 *   0x1403c8e47 (indirect)
 *   0x1403c8e54 PostQuitMessage (import)
 *   0x1403c8e6e ExitProcess (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e64 g_1423b8e64 read|write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1403c8e10()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403c8e10 sub_1403c8e10 (101 bytes)
// likely: the result (heuristic)
int32_t sub_1403c8e10(void)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)&g_1422b1420;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = *(ptr_u *)&g_1423b8e70;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    v3 = *(ptr_u *)&g_1423b8e68;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8e64 != 0) {
        ExitProcess(0) /* likely */;
        __trap("bp");
    }
    PostQuitMessage(0) /* likely */;
    *(uint32_u *)&g_1423b8e64 = 1;
    return 1;
}
