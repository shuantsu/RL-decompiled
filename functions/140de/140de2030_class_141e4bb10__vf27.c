/* class_141e4bb10::vf27 @ 0x140de2030
 * name: class_141e4bb10::vf27 (vtable); C name class_141e4bb10__vf27
 * 107 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de203a __chkstk
 *   0x140de2079 sub_1403e40e0
 *   0x140de208e __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * class: class_141e4bb10 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: i32@rax class_141e4bb10__vf27(...)  [parameters proven; result likely]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140de2030 class_141e4bb10__vf27 (107 bytes)
// likely: the result (heuristic)
int32_t class_141e4bb10__vf27(/* ... */)
{
    uint64_t r9; // = r9 at entry
    uint8_t local_2018[8192];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    shadow_3 = r9;
    __chkstk();
    sub_1403e40e0(local_2018, 4096, 4095, &shadow_3, stack_arg_0);
    return 1;
}
