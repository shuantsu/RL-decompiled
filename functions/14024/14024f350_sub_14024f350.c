/* sub_14024f350 @ 0x14024f350
 * 176 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14024f382 sub_1402d7bd0
 *   0x14024f3aa sub_140324c10
 * tail calls:
 *   atexit
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e46330 g_141e46330 stored
 *   0x142384710 g_142384710 write|addr|stored 8
 *   0x142384718 g_142384718 write 8
 *   0x142384720 g_142384720 write 8
 *   0x1423b8e54 g_1423b8e54 read 4
 *   0x1424fdb38 g_1424fdb38 read|write 8
 *   0x1424fdb40 g_1424fdb40 read|write 4
 *   0x1424fdb44 g_1424fdb44 read|write 4
 * interface:
 *   signature: void sub_14024f350()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024f350 sub_14024f350 (176 bytes)
// likely: that there is no result (heuristic)
void sub_14024f350(void)
{
    int32_t v1, v2, v3;
    void *v4;
    uint64_t v5;

    if (*(uint32_u *)&g_1423b8e54 == 0) {
        v1 = *(uint32_u *)&g_1424fdb44;
        v2 = *(uint32_u *)&g_1424fdb40;
        v3 = v2 + 1;
        *(uint32_u *)&g_1424fdb40 = v3;
        if (v3 <= v1) {
            v4 = *(ptr_u *)&g_1424fdb38;
        } else {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 8);
            v4 = *(ptr_u *)&g_1424fdb38;
            *(uint32_u *)&g_1424fdb44 = v5;
            if (v4 != NULL || (int32_t)v5 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v5 << 3), 8) /* likely */;
                *(ptr_u *)&g_1424fdb38 = v4;
            }
        }
        *(ptr_u *)(v4 + ((int64_t)v2 << 3)) = (void *)&g_142384710;
    }
    *(ptr_u *)&g_142384710 = (void *)&g_141e46330;
    *(uint64_u *)&g_142384718 = 0;
    *(uint64_u *)&g_142384720 = 0;
    atexit(sub_141a49420); return;
}
