/* sub_140fb1430 @ 0x140fb1430
 * 140 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb1450 QueryPerformanceCounter (import)
 *   0x140fb1487 QueryPerformanceCounter (import)
 *   0x140fb14aa Sleep (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142518a2c g_142518a2c read 4
 * interface:
 *   signature: void sub_140fb1430(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fb1430 sub_140fb1430 (140 bytes)
// likely: that there is no result (heuristic)
void sub_140fb1430(void *a1)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)a1 == 0) {
        return;
    }
    shadow_0 = 0;
    shadow_1 = 0;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    shadow_0 = shadow_0 + f64_to_i64_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_142518a2c)) * 0.01);
    if (*(uint32_u *)a1 != 0) {
        do {
            pause();
            QueryPerformanceCounter(&shadow_1) /* likely */;
        } while ((int64_t)shadow_1 <= (int64_t)shadow_0 && *(uint32_u *)a1 != 0);
    }
    while (*(uint32_u *)a1 != 0) {
        Sleep(1) /* likely */;
    }
    return;
}
