/* sub_1403a23b0 @ 0x1403a23b0
 * 359 bytes, 5 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a24f1 sub_1402d50b0
 *   0x1403a2501 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b6957c g_141b6957c stored
 *   0x141b69580 g_141b69580 stored
 *   0x141b69584 g_141b69584 stored
 *   0x141b69588 g_141b69588 stored
 *   0x141b6958c g_141b6958c stored
 *   0x141b69590 g_141b69590 stored
 *   0x141b69594 g_141b69594 stored
 *   0x141b69598 g_141b69598 stored
 *   0x141b6959c g_141b6959c stored
 *   0x141b695a0 g_141b695a0 stored
 *   0x141b695a4 g_141b695a4 stored
 * interface:
 *   signature: i64@rax sub_1403a23b0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d50b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a23b0 sub_1403a23b0 (359 bytes)
// likely: the result (heuristic)
struct s_1402d50b0_0 *sub_1403a23b0(int32_t a1, struct s_1402d50b0_0 *a2)
{
    int64_t v1, v4, v7;
    bool v2;
    int32_t v3, v6;
    uint64_t v5;
    uint8_t local_b8[32];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_38[30];
    uint16_t local_1a;

    v1 = a1;
    local_98 = (uint64_t)&g_141b6957c;
    local_90 = (uint64_t)&g_141b69580;
    local_88 = (uint64_t)&g_141b69584;
    local_80 = (uint64_t)&g_141b69588;
    local_78 = (uint64_t)&g_141b6958c;
    local_70 = (uint64_t)&g_141b69590;
    local_68 = (uint64_t)&g_141b69594;
    local_60 = (uint64_t)&g_141b69598;
    local_58 = (uint64_t)&g_141b6959c;
    local_50 = (uint64_t)&g_141b695a0;
    local_48 = (uint64_t)&g_141b695a4;
    local_1a = 0;
    v2 = a1 > -1;
    v3 = 15;
    v4 = v2 ? v1 : -v1;
    v5 = (uint64_t)&local_1a;
    for (;;) {
        v6 = v3 - 1;
        v5 = v5 - 2;
        v7 = v4 / 10;
        *(uint16_u *)v5 = *(uint16_u *)*(uint64_u *)(local_b8 + ((v4 % 10) << 3) + 32);
        if (v7 != 0) {
            v3 = v6;
            v4 = v7;
        } else {
            break;
        }
    }
    if (!v2) {
        *(uint16_u *)(local_b8 + ((int64_t)v3 << 1) + 124) = 45;
        v6 = v3 - 2;
    }
    return (struct s_1402d50b0_0 *)sub_1402d50b0(a2, local_38 + ((int64_t)v6 << 1));
}
