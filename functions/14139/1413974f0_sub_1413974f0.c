/* sub_1413974f0 @ 0x1413974f0
 * 134 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413974fb QueryPerformanceCounter (import)
 *   0x141397515 (indirect)
 *   0x14139753a QueryPerformanceFrequency (import)
 *   0x14139755e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425204f0 g_1425204f0 read 8
 *   0x1425204f8 g_1425204f8 read|write 8
 * interface:
 *   signature: i64@rax sub_1413974f0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413974f0 sub_1413974f0 (134 bytes)
// likely: the result (heuristic)
uint64_t sub_1413974f0(void)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = *(ptr_u *)&g_1425204f0;
    if (v1 == NULL) {
        v2 = shadow_0;
    } else {
        v2 = VCALL(v1, 2)(v1, shadow_0) /* likely */;
        v1 = *(ptr_u *)&g_1425204f0;
    }
    v3 = *(uint64_u *)&g_1425204f8;
    if (v3 == 0) {
        QueryPerformanceFrequency(&shadow_1, __noarg, v3) /* likely */;
        v3 = shadow_1;
        v1 = *(ptr_u *)&g_1425204f0;
        *(uint64_u *)&g_1425204f8 = v3;
    }
    if (v1 != NULL) {
        v3 = VCALL(v1, 3)(v1, v3) /* likely */;
    }
    return v2 * 0xf4240 / v3;
}
