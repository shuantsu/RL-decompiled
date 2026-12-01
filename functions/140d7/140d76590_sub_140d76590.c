/* sub_140d76590 @ 0x140d76590
 * 517 bytes, 13 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d76626 sub_1402d3fe0
 *   0x140d76643 sub_140d88c50
 *   0x140d76675 EOS_EpicAccountId_ToString (import)
 *   0x140d76684 sub_140312940
 *   0x140d766b4 sub_140324c10
 *   0x140d766e0 memcpy (import)
 *   0x140d766f5 sub_140324820
 *   0x140d76742 sub_1402d3fe0
 *   0x140d7675f sub_140d88c50
 *   0x140d7676d sub_140324820
 *   0x140d7677a __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d76590(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d76590 sub_140d76590 (517 bytes)
// likely: that there is no result (heuristic)
void sub_140d76590(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint128_t local_d0;
    uint8_t local_c0[8];
    uint8_t local_b8[48];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48;

    *(uint128_u *)local_b8 = 0;
    *(uint128_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    *(uint128_u *)local_88 = 0;
    *(uint64_u *)local_78 = 0;
    if (a4 == 0) {
        local_68 = 0;
        local_58 = 0;
        local_48 = 0;
        EOS_EpicAccountId_ToString(a3, &local_68, &local_118, a4, 33) /* likely */;
        sub_140312940(&local_110, &local_68);
        v1 = *(uint32_u *)local_108;
        *(uint32_u *)&local_88[12] = v1;
        *(uint32_u *)&local_88[8] = v1;
        v2 = *(uint64_u *)local_88;
        if (v2 != 0 || v1 >= 1) {
            v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
            *(uint64_u *)local_88 = v3;
            v4 = *(uint32_u *)local_108;
            v2 = v3;
        } else {
            v4 = v1;
            v3 = 0;
        }
        if (v1 != 0) {
            memcpy(v3, v4 != 0 ? local_110 : (uint64_t)&g_141a682c0, (int64_t)v1 << 1) /* likely */;
        }
        *(uint64_u *)local_108 = 0;
        v5 = local_110;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        *(uint8_t *)local_78 = 11;
        local_118 = (uint64_t)&local_100;
        local_d0 = 0;
        *(uint64_u *)local_c0 = 0;
        local_100 = 0;
        local_f8 = *(uint128_u *)&local_b8[8];
        local_e8 = *(uint128_u *)&local_b8[24];
        local_d8 = 0;
        sub_1402d3fe0(&local_d0, local_88);
        *(uint8_t *)local_c0 = 11;
        *(uint8_t *)&local_c0[1] = *(uint8_t *)&local_78[1];
        sub_140d88c50(a1, &local_100, 0);
    } else {
        local_118 = (uint64_t)&local_100;
        local_d0 = 0;
        *(uint64_u *)local_c0 = 0;
        local_100 = 0;
        local_f8 = *(uint128_u *)&local_b8[8];
        local_e8 = *(uint128_u *)&local_b8[24];
        local_d8 = 0;
        sub_1402d3fe0(&local_d0, local_88);
        *(uint8_t *)local_c0 = 0;
        *(uint8_t *)&local_c0[1] = *(uint8_t *)&local_78[1];
        sub_140d88c50(a1, &local_100, a4);
        v2 = *(uint64_u *)local_88;
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
