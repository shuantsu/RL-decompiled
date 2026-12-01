/* sub_140dd6340 @ 0x140dd6340
 * 94 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd6361 sub_1402cf3b0
 *   0x140dd638b __stdio_common_vsprintf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140dd6340(i64 a0@rcx (likely), i64 a1@rdx (likely), ...)  [parameters likely; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dd6340 sub_140dd6340 (94 bytes)
// likely: the result; parameter a1, a2 (heuristic)
int32_t sub_140dd6340(void *a1, void *a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    int32_t v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = sub_1402cf3b0();
    v2 = (uint32_t)__stdio_common_vsprintf(*(uint64_u *)v1 | 1, a1, 0xffffffffffffffff, a2, 0, &shadow_2) /* likely */;
    return v2 < 0 ? -1 : v2;
}
