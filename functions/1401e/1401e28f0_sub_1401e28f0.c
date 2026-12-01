/* sub_1401e28f0 @ 0x1401e28f0
 * 289 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de6d0, unwind sub_1419de6e0
 * calls:
 *   0x1401e291f sub_1402d7bd0
 *   0x1401e2947 sub_140324c10
 * tail calls:
 *   atexit
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8c288 g_141d8c288 stored
 *   0x142300480 g_142300480 write|addr|stored 8
 *   0x142300488 g_142300488 write 8
 *   0x142300490 g_142300490 write 8
 *   0x142300498 g_142300498 write 8
 *   0x1423004a0 g_1423004a0 write 8
 *   0x1423004b8 g_1423004b8 write 8
 *   0x1423004c0 g_1423004c0 write 8
 *   0x1423004c8 g_1423004c8 write 8
 *   0x1423004d8 g_1423004d8 write 8
 *   0x1423004e0 g_1423004e0 write 4
 *   0x1423004e8 g_1423004e8 write 8
 *   0x1423004f0 g_1423004f0 write 8
 *   0x142300508 g_142300508 write 8
 *   0x142300510 g_142300510 write 8
 *   0x142300518 g_142300518 write 8
 *   (6 more)
 * interface:
 *   signature: void sub_1401e28f0()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e28f0 sub_1401e28f0 (289 bytes)
// likely: that there is no result (heuristic)
void sub_1401e28f0(void)
{
    int32_t v1, v2, v3;
    void *v4;
    uint64_t v5;

    if (*(uint32_u *)&g_1423b8e54 == 0) {
        v1 = *(uint32_u *)&g_1424fdb40;
        v2 = v1 + 1;
        *(uint32_u *)&g_1424fdb40 = v2;
        v3 = *(uint32_u *)&g_1424fdb44;
        if (v2 <= v3) {
            v4 = *(ptr_u *)&g_1424fdb38;
        } else {
            v5 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
            *(uint32_u *)&g_1424fdb44 = v5;
            v4 = *(ptr_u *)&g_1424fdb38;
            if (v4 != NULL || (int32_t)v5 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v5 << 3), 8) /* likely */;
                *(ptr_u *)&g_1424fdb38 = v4;
            }
        }
        *(ptr_u *)(v4 + ((int64_t)v1 << 3)) = (void *)&g_142300480;
    }
    *(ptr_u *)&g_142300480 = (void *)&g_141d8c288;
    *(uint64_u *)&g_142300488 = 0;
    *(uint64_u *)&g_142300490 = 0;
    *(uint64_u *)&g_142300498 = 0;
    *(uint64_u *)&g_1423004a0 = 0;
    *(uint64_u *)&g_1423004b8 = 0;
    *(uint64_u *)&g_1423004c0 = 0;
    *(uint64_u *)&g_1423004c8 = 0;
    *(uint64_u *)&g_1423004d8 = 0;
    *(uint32_u *)&g_1423004e0 = 0;
    *(uint64_u *)&g_1423004e8 = 0;
    *(uint64_u *)&g_1423004f0 = 0;
    *(uint64_u *)&g_142300508 = 0;
    *(uint64_u *)&g_142300510 = 0;
    *(uint64_u *)&g_142300518 = 0;
    *(uint64_u *)&g_142300528 = 0;
    *(uint32_u *)&g_142300530 = 0;
    atexit(sub_141a20a50); return;
}
