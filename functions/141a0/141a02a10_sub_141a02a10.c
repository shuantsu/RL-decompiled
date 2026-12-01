/* sub_141a02a10 @ 0x141a02a10
 * 79 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a02a39 sub_140ddc960
 *   0x141a02a4b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423dda78 g_1423dda78 read|write 8
 *   0x1423dda80 g_1423dda80 write 8
 * interface:
 *   signature: void sub_141a02a10()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a02a10 sub_141a02a10 (79 bytes)
// likely: that there is no result (heuristic)
void sub_141a02a10(void)
{
    uint64_t v1;
    void *v2;

    *(uint64_u *)&g_1423dda80 = 0;
    v1 = *(uint64_u *)&g_1423dda78;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423b8e90;
        if (v2 == NULL) {
            sub_140ddc960();
            v2 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v2, 4)(v2, v1) /* likely */;
        *(uint64_u *)&g_1423dda78 = 0;
    }
    return;
}
