/* sub_1409e3130 @ 0x1409e3130
 * 253 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e313a __chkstk
 *   0x1409e31a8 sub_1403e40e0
 *   0x1409e31fc sub_1409e20a0
 *   0x1409e320c __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1409e3130(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e20a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1409e20a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409e3130 sub_1409e3130 (253 bytes)
// likely: that there is no result (heuristic)
void sub_1409e3130(struct s_1409e20a0_0 *a1, uint64_t a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint128_t local_2088;
    uint128_t local_2078;
    uint64_t local_2068;
    uint8_t local_2058[8192];
    uint8_t stack_arg_2[8]; // in the caller's frame: entry sp + 56
    uint8_t stack_arg_3[8]; // in the caller's frame: entry sp + 64

    __chkstk();
    v1 = a5;
    v2 = a6;
    sub_1403e40e0(local_2058, 4096, 4095, stack_arg_2, stack_arg_3);
    local_2068 = 0;
    local_2088 = 0;
    local_2078 = 0;
    sub_1409e20a0(a1, 0, v1, v2, a2, a3, a4, 0, local_2058, &local_2088);
    return;
}
