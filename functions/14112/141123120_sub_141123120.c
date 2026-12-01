/* sub_141123120 @ 0x141123120
 * 109 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112312f __chkstk
 *   0x141123161 sub_141164840
 *   0x14112316b OutputDebugStringA (import)
 *   0x141123180 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: void sub_141123120(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141164940_3; /* likely: accessed elsewhere (types.h) */

// 0x141123120 sub_141123120 (109 bytes)
// likely: that there is no result (heuristic)
void sub_141123120(int32_t a1, uint64_t a2, uint64_t a3, struct s_141164940_3 *a4)
{
    uint8_t local_1018[4096];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    if (a1 <= 1) {
        shadow_3 = (uint64_t)a4;
        __chkstk();
        sub_141164840(local_1018, 4096, a4, stack_arg_0);
        OutputDebugStringA(local_1018) /* likely */;
    }
    return;
}
