/* sub_1416eb5f0 @ 0x1416eb5f0
 * 131 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eb614 SleepEx (import)
 *   0x1416eb637 ordinal_7 (import)
 *   0x1416eb641 ordinal_111 (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416eb5f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416eb5f0 sub_1416eb5f0 (131 bytes)
// likely: the result (heuristic)
int8_t sub_1416eb5f0(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    shadow_2 = 4;
    SleepEx(0, 0) /* likely */;
    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be30)(a1, 0xffff, 4103, &shadow_1, &shadow_2) /* likely */ == 0) {
        v1 = shadow_1;
    } else {
        v1 = ((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
    }
    if ((uint32_t)v1 == 0 || (uint32_t)v1 == 0x2748) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = v1;
    }
    return v2;
}
