/* sub_14172f080 @ 0x14172f080
 * 118 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f094 QueryPerformanceFrequency (import)
 *   0x14172f0a1 QueryPerformanceCounter (import)
 *   0x14172f0b3 QueryPerformanceCounter (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x142537118 g_142537118 read|write|arg 8
 *   0x142537120 g_142537120 read|arg 8
 *   0x142537128 g_142537128 read|write 1
 * interface:
 *   signature: f32@xmm0 sub_14172f080()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14172f080 sub_14172f080 (118 bytes)
// likely: the result (heuristic)
float sub_14172f080(void)
{
    uint64_t v1;
    int64_t v2;
    float v3, v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint8_t *)&g_142537128 == 0) {
        QueryPerformanceFrequency(&g_142537120) /* likely */;
        QueryPerformanceCounter(&g_142537118) /* likely */;
        *(uint8_t *)&g_142537128 = 1;
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = shadow_0;
    v2 = v1 - *(uint64_u *)&g_142537118;
    *(uint64_u *)&g_142537118 = v1;
    v3 = (float)v2;
    if (v2 > -1) {
        v4 = v3;
    } else {
        v4 = v3 + 1.8446744e19f;
    }
    return v4 / (float)*(int64_u *)&g_142537120;
}
