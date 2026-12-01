/* sub_141122860 @ 0x141122860
 * 377 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141122905 sub_141121ea0
 *   0x1411229b0 sub_141120520
 *   0x1411229c9 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423984c0 g_1423984c0 addr
 * interface:
 *   signature: i64@rax sub_141122860(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141122860_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141122860_3) == 88, "");

// 0x141122860 sub_141122860 (377 bytes)
// likely: the result (heuristic)
uint64_t sub_141122860(uint32_t a1, int32_t a2, void *a3, struct s_141122860_3 *a4)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v10, v11;
    bool v9;
    uint8_t local_c7[7];
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;

    if (((uint8_t)((uint32_t)0x3b00 >> ((uint8_t)a1 & 0x1f)) & 1) == 0) {
        return 0xffffffffffffffff;
    }
    if (a2 > 4) {
        return 0xffffffffffffffff;
    }
    if (a4 != NULL) {
        v1 = *(uint128_u *)((void *)a4 + 16);
        local_88 = *(uint128_u *)a4;
        v2 = *(uint128_u *)((void *)a4 + 32);
        local_78 = v1;
        v3 = *(uint128_u *)((void *)a4 + 48);
        local_68 = v2;
        v4 = *(uint128_u *)((void *)a4 + 64);
        local_58 = v3;
        v5 = a4->f0x50_64;
        local_48 = v4;
        local_38 = v5;
        sub_141121ea0(&local_88);
        v6 = (uint64_t)&local_88;
    } else {
        v6 = (uint64_t)&g_1423984c0;
    }
    if (*(uint32_u *)(v6 + 8) != 0) {
        v7 = *(int32_u *)(v6 + 12);
        a3 = (void *)((int64_t)a3 >= (int64_t)v7 ? v7 : (uint64_t)a3);
    }
    v8 = (uint64_t)&local_c0[7] & 0xfffffffffffffff0;
    local_a0 = 0;
    local_98 = 0;
    *(uint64_u *)local_c0 = v8;
    v9 = (uint64_t)local_c7 <= v8;
    if (v9) {
        *(uint64_u *)local_c0 = 0;
        local_a8 = 0;
        v10 = 0;
    } else {
        local_a8 = (uint64_t)local_c7 - v8;
        v10 = v8;
    }
    local_b0 = v10;
    local_b8 = v9 ? 0 : v8;
    v11 = sub_141120520(a1, 0, (int64_t)a3 < 1 ? 0x20000000 : (uint64_t)a3, 0, a2, v6, 0, 0, local_c0);
    return v11;
}
