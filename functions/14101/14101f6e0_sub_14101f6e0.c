/* sub_14101f6e0 @ 0x14101f6e0
 * 164 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101f72e sub_140faf190
 *   0x14101f767 sub_140fa4050
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i64@rax sub_14101f6e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101f6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f6e0_0) == 48, "");

// 0x14101f6e0 sub_14101f6e0 (164 bytes)
// likely: the result (heuristic)
void *sub_14101f6e0(struct s_14101f6e0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v6;
    uint128_t v2, v4, v7;
    void *v3;
    uint32_t v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x28_64;
    v2 = *(uint128_u *)(a3 + 16);
    v3 = *(ptr_u *)&g_pGameSyncMgr;
    local_38 = *(uint128_u *)a3;
    shadow_0 = 0;
    v4 = *(uint128_u *)(a3 + 32);
    local_28 = v2;
    local_18 = v4;
    sub_140faf190(v3, v1, &local_38, &shadow_0, 0);
    v5 = shadow_0;
    *(uint32_u *)a2 = 0;
    v6 = a1->f0x8_64;
    shadow_2 = v5;
    if (v6 != 0) {
        v7 = shadow_2;
        shadow_1 = a1->f0x18_32;
        sub_140fa4050((void *)a1 + 8, v7, &shadow_1, a2);
        a1->f0x18_32 = shadow_1;
    }
    return a2;
}
