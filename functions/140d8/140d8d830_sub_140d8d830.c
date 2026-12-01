/* sub_140d8d830 @ 0x140d8d830
 * 204 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8d853 EOS_ProductUserId_IsValid (import)
 *   0x140d8d88d EOS_ProductUserId_ToString (import)
 *   0x140d8d89d sub_140312940
 *   0x140d8d8ab sub_140d8bd80
 *   0x140d8d8df sub_140324820
 *   0x140d8d8ef __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140d8d830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d8d830 sub_140d8d830 (204 bytes)
// likely: the result (heuristic)
int32_t sub_140d8d830(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint128_t local_50;
    uint128_t local_40;
    uint8_t local_30;

    if ((uint32_t)EOS_ProductUserId_IsValid(a2) /* likely */ == 1) {
        local_50 = 0;
        local_40 = 0;
        local_30 = 0;
        local_68 = 33;
        EOS_ProductUserId_ToString(a2, &local_50, &local_68) /* likely */;
        sub_140312940(&local_60, &local_50);
        v1 = sub_140d8bd80(a1 + 96, &local_60);
        if (v1 != 0) {
            *(uint128_u *)a3 = *(uint128_u *)v1;
            *(uint128_u *)(a3 + 16) = *(uint128_u *)(v1 + 16);
            v2 = 1;
        } else {
            v2 = 0;
        }
        local_58 = 0;
        v3 = local_60;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        v4 = v2;
    } else {
        v4 = 0;
    }
    return v4;
}
