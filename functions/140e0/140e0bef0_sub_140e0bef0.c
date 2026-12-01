/* sub_140e0bef0 @ 0x140e0bef0
 * 426 bytes, 15 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0bf32 sub_140375280
 *   0x140e0bf73 sub_1404a7e30
 *   0x140e0bfa5 sub_14038e7a0
 *   0x140e0bfbe (indirect)
 *   0x140e0bfe1 sub_14038f780
 *   0x140e0bff4 sub_140324820
 *   0x140e0c011 sub_1406b83d0
 *   0x140e0c01c sub_1402d35a0
 *   0x140e0c025 sub_140b6f5f0
 *   0x140e0c039 sub_140324820
 *   0x140e0c052 sub_140324820
 *   0x140e0c06b sub_140324820
 *   0x140e0c07d __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bae990 g_141bae990 stored
 * interface:
 *   signature: i32@rax sub_140e0bef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e0bef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0bef0_32) == 136, "");

// 0x140e0bef0 sub_140e0bef0 (426 bytes)
// likely: the result (heuristic)
int32_t sub_140e0bef0(struct s_1404c15c0_1 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v8;
    void *v3;
    uint32_t v5;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint8_t local_100[48];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];
    uint64_t local_38;

    sub_140375280(&local_1a8, a1, a2, 0);
    *(uint128_u *)local_198 = 0;
    local_188 = 0;
    local_178 = 0;
    *(uint128_u *)local_168 = 0;
    *(uint128_u *)local_158 = 0;
    local_148 = 0;
    local_138 = 0;
    local_128 = 0;
    local_118 = 0;
    local_108 = (uint64_t)&g_141bae990;
    sub_1404a7e30(local_100);
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    v1 = *(uint64_u *)(local_108 + 96);
    v2 = ((fn_t)v1)(&local_108, a1, local_198, *(uint64_u *)(sub_14038e7a0(local_b8, *(uint32_u *)local_1a0 != 0 ? local_1a8 : (uint64_t)&g_141a682c0) + 128)) /* likely */;
    v3 = (void *)local_38;
    if (v3 != NULL) {
        *(uint8_t *)v3 = 0;
        if (local_38 != (uint64_t)local_b8) {
            sub_14038f780();
        }
    }
    local_c8 = 0;
    v4 = local_d0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if ((uint32_t)v2 != 0) {
        v5 = (uint32_t)sub_1406b83d0(a1, a2, local_198, 0);
    } else {
        v5 = 0;
    }
    sub_1402d35a0(&local_118);
    sub_140b6f5f0(&local_128);
    *(uint64_u *)local_158 = 0;
    v6 = *(uint64_u *)&local_168[8];
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        *(uint64_u *)&local_168[8] = 0;
    }
    *(uint64_u *)&local_198[8] = 0;
    v7 = *(uint64_u *)local_198;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        *(uint64_u *)local_198 = 0;
    }
    *(uint64_u *)local_1a0 = 0;
    v8 = local_1a8;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return v5;
}
