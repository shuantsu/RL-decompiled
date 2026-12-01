/* sub_1402dcbc0 @ 0x1402dcbc0
 * 497 bytes, 4 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dcc1d sub_1403943e0
 *   0x1402dcc31 memcpy (import)
 *   0x1402dcc3a sub_14038f0d0
 *   0x1402dcc44 sub_14038f3c0
 *   0x1402dccaa sub_14039bd50
 *   0x1402dccb9 sub_14039bd50
 *   0x1402dccc2 sub_140392670
 *   0x1402dccd2 sub_140393bd0
 *   0x1402dccdc sub_14038f0d0
 *   0x1402dcce7 sub_14038f3c0
 *   0x1402dcd4e sub_14039bd50
 *   0x1402dcd65 sub_14039bd50
 *   0x1402dcd6f sub_140392670
 *   0x1402dcd7c sub_140393bd0
 *   0x1402dcd87 sub_14038f3c0
 *   0x1402dcd91 sub_14038f3c0
 *   0x1402dcda0 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402dcbc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140393bd0_1; /* likely: accessed elsewhere (types.h) */

// 0x1402dcbc0 sub_1402dcbc0 (497 bytes)
// likely: that there is no result (heuristic)
void sub_1402dcbc0(void *a1, int32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_140393bd0_1 *v1;
    uint8_t local_268[208];
    uint8_t local_198[208];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_140393bd0_1 *)a5;
    local_c8 = 0;
    local_b8 = 0;
    local_a8 = 0;
    local_98 = 0;
    if (a2 < 65) {
        memcpy(&local_c8, a1, (int64_t)a2) /* likely */;
    } else {
        sub_1403943e0(a1, (uint32_t)a2, &local_c8);
    }
    sub_14038f0d0(local_198);
    sub_14038f3c0(local_198);
    local_88 = local_c8 ^ u128(0x3636363636363636, 0x3636363636363636);
    local_78 = local_b8 ^ u128(0x3636363636363636, 0x3636363636363636);
    local_68 = local_a8 ^ u128(0x3636363636363636, 0x3636363636363636);
    local_58 = local_98 ^ u128(0x3636363636363636, 0x3636363636363636);
    sub_14039bd50(local_198, &local_88, 64);
    sub_14039bd50(local_198, a3, a4);
    sub_140392670(local_198);
    sub_140393bd0(local_198, local_48);
    sub_14038f0d0(local_268);
    sub_14038f3c0(local_268);
    local_88 = local_c8 ^ u128(0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c);
    local_78 = local_b8 ^ u128(0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c);
    local_68 = local_a8 ^ u128(0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c);
    local_58 = local_98 ^ u128(0x5c5c5c5c5c5c5c5c, 0x5c5c5c5c5c5c5c5c);
    sub_14039bd50(local_268, &local_88, 64);
    sub_14039bd50(local_268, local_48, 20);
    sub_140392670(local_268);
    sub_140393bd0(local_268, v1);
    sub_14038f3c0(local_268);
    sub_14038f3c0(local_198);
    return;
}
