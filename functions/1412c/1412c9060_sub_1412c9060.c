/* sub_1412c9060 @ 0x1412c9060
 * 115 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c906b __chkstk
 *   0x1412c9090 sub_14127c960
 *   0x1412c90b4 sub_14127c1d0
 *   0x1412c90c3 sub_14127a4a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c9060(i64 a0@rcx (unused), i8 a1@rdx, i32 a2@r8, ...)  [parameters proven; result likely]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127a4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c9060 sub_1412c9060 (115 bytes)
// likely: the result (heuristic)
int32_t sub_1412c9060(uint64_t a1, uint64_t a2, uint32_t a3, ...)
{
    uint64_t r9; // = r9 at entry
    uint64_t v1, v3;
    struct s_14127a4a0_0 *v2;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint64_t stack_arg_0; // in the caller's frame: entry sp + 40
    uint64_t stack_arg_1; // in the caller's frame: entry sp + 48
    uint64_t stack_arg_2; // in the caller's frame: entry sp + 56
    uint64_t stack_arg_3; // in the caller's frame: entry sp + 64

    shadow_3 = r9;
    __chkstk();
    v1 = a3;
    v2 = (struct s_14127a4a0_0 *)sub_14127c960(a2, v1, stack_arg_1, stack_arg_2, stack_arg_3);
    if (v2 != NULL) {
        v3 = sub_14127c1d0(v2, &shadow_3);
        *(uint32_u *)stack_arg_0 = v3;
        sub_14127a4a0(v2);
        return 1;
    }
    *(uint32_u *)stack_arg_0 = (uint32_t)(uint64_t)v2;
    return 0;
}
