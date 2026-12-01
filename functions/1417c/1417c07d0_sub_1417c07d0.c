/* sub_1417c07d0 @ 0x1417c07d0
 * 229 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c07fe (indirect)
 *   0x1417c0822 GetCurrentThread (import)
 *   0x1417c0840 (indirect)
 *   0x1417c086b GetCurrentThreadId (import)
 *   0x1417c089d (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b8d8 g_14255b8d8 read 8
 *   0x14255b8e0 g_14255b8e0 read 8
 *   0x14255b900 g_14255b900 read 8
 *   0x14255b910 g_14255b910 read 8
 * interface:
 *   signature: void sub_1417c07d0(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417c07d0 sub_1417c07d0 (229 bytes)
// likely: that there is no result (heuristic)
void sub_1417c07d0(void *a1, uint16_t a2, uint16_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v5, v6;
    uint8_t local_48[24];
    uint8_t local_30[28];
    uint32_t local_14;
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    if (*(uint64_u *)&g_14255b8e0 == 0) {
        return;
    }
    if ((uint8_t)((fn_t)*(uint64_u *)&g_14255b910)(*(uint64_u *)&g_14255b8d8) /* likely */ == 0) {
        return;
    }
    *(uint32_u *)shadow_3 = 0;
    if (*(uint64_u *)a1 == 0) {
        v1 = 0;
    } else {
        v2 = GetCurrentThread() /* likely */;
        v3 = ((fn_t)*(uint64_u *)a1)(v2, 0, local_30, 40, local_48) /* likely */;
        v1 = (uint32_t)v3 == 0 ? local_14 : 0;
    }
    *(uint8_t *)shadow_3 = v1;
    *(uint16_u *)&shadow_3[2] = a3;
    cpuid(1, 0, (void *)0, &v4, &v5, &v6);
    *(uint8_t *)&shadow_3[1] = (uint8_t)(v4 >> 24);
    v7 = GetCurrentThreadId(v5, v6) /* likely */;
    if (*(uint64_u *)&g_14255b8e0 != 0) {
        ((fn_t)*(uint64_u *)&g_14255b900)(*(uint64_u *)&g_14255b8d8, a2, (uint32_t)v7, *(uint32_u *)shadow_3, 1) /* likely */;
    }
    return;
}
