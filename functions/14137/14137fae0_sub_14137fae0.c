/* sub_14137fae0 @ 0x14137fae0
 * 118 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137fb03 sub_1402cf3b0
 *   0x14137fb2b __stdio_common_vsnprintf_s (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137fae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14137fae0 sub_14137fae0 (118 bytes)
// likely: the result (heuristic)
uint64_t sub_14137fae0(void *a1, uint64_t a2, uint64_t a3, ...)
{
    uint64_t r9; // = r9 at entry
    int32_t v1, v2;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_3 = r9;
    v1 = (uint32_t)__stdio_common_vsnprintf_s(*(uint64_u *)sub_1402cf3b0(), a1, a2, 0xffffffffffffffff, a3, 0, &shadow_3) /* likely */;
    v2 = v1 < 0 ? -1 : v1;
    if (v2 != -1) {
        return v2;
    }
    *(uint8_t *)(a1 + a2 - 1) = 0;
    return a2 - 1;
}
