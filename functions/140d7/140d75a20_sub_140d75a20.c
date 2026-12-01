/* sub_140d75a20 @ 0x140d75a20
 * 113 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d75a68 EOS_EpicAccountId_ToString (import)
 *   0x140d75a76 sub_140312940
 *   0x140d75a86 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140d75a20(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140312940_0; /* likely: accessed elsewhere (types.h) */

// 0x140d75a20 sub_140d75a20 (113 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140312940_0 *sub_140d75a20(struct s_140312940_0 *a1, uint64_t a2)
{
    uint64_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18;

    local_48 = (uint64_t)a1;
    local_18 = 0;
    local_38 = 0;
    local_28 = 0;
    EOS_EpicAccountId_ToString(a2, &local_38, &local_48, a2, 33) /* likely */;
    sub_140312940(a1, &local_38);
    return a1;
}
