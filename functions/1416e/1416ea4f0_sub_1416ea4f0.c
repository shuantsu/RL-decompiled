/* sub_1416ea4f0 @ 0x1416ea4f0
 * 186 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ea528 sub_1416ebac0
 *   0x1416ea56f ordinal_7 (import)
 *   0x1416ea59e ordinal_21 (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425369f0 g_1425369f0 read|write 4
 * interface:
 *   signature: void sub_1416ea4f0(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ea4f0 sub_1416ea4f0 (186 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_1416ea4f0(uint64_t a1)
{
    uint32_t v1;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint32_u *)&g_1425369f0;
    shadow_2 = 0x4020;
    shadow_1 = 0;
    shadow_3 = 4;
    if (v1 != 0) {
        if (v1 == 2) {
            return;
        }
    } else {
        if ((uint8_t)sub_1416ebac0(v1 + 6, 0, v1 + 2, v1 + 3) != 0) {
            *(uint32_u *)&g_1425369f0 = 2;
            return;
        }
        *(uint32_u *)&g_1425369f0 = 1;
    }
    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be30)(a1, 0xffff, 4097, &shadow_1, &shadow_3) /* likely */ == 0) {
        if ((int32_t)shadow_1 > (int32_t)shadow_2) {
            return;
        }
    }
    ((fn_t)*(uint64_u *)&g_141a4be90)(a1, 0xffff, 4097, &shadow_2, 4) /* likely */;
    return;
}
