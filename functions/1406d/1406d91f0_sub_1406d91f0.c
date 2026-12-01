/* sub_1406d91f0 @ 0x1406d91f0
 * 282 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d922f QueryPerformanceCounter (import)
 *   0x1406d924f sub_1402d9050
 *   0x1406d9274 wcslen (import)
 *   0x1406d929f sub_140324c10
 *   0x1406d92bd memcpy (import)
 *   0x1406d92ce sub_1402d59c0
 *   0x1406d92e7 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x1424fd6f0 g_1424fd6f0 read|write 8
 *   0x1424fd6f8 g_1424fd6f8 read|write 4
 * interface:
 *   signature: void sub_1406d91f0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d5a90_0; /* likely: accessed elsewhere (types.h) */

// 0x1406d91f0 sub_1406d91f0 (282 bytes)
// likely: that there is no result (heuristic)
void sub_1406d91f0(void *a1)
{
    uint32_t v1;
    double v2;
    struct s_1402d5a90_0 *v3;
    uint128_t v4;
    uint64_t v5, v6, v7;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)&g_1424fd6f8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fd6f8 = v1 | 1;
        *(uint64_u *)&g_1424fd6f0 = *(uint64_u *)&g_1423d18b0;
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v2 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v3 = (struct s_1402d5a90_0 *)sub_1402d9050();
    v4 = v_fconvert64to32x2((uint128_t)as_u64(v2 - *(double_u *)&g_1424fd6f0));
    if (a1 == NULL || *(uint16_u *)a1 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)wcslen(a1) /* likely */ + 1;
    }
    local_38 = 0;
    *(uint32_u *)local_30 = v5;
    *(uint32_u *)&local_30[4] = v5;
    if ((int32_t)v5 < 1) {
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_38 = v6;
        v5 = *(uint32_u *)local_30;
    }
    if ((uint32_t)v5 != 0) {
        memcpy(v6, a1, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    sub_1402d59c0(v3, &local_38, v4) /* likely */;
    *(uint64_u *)local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    *(double_u *)&g_1424fd6f0 = v2;
    return;
}
