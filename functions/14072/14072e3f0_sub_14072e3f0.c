/* sub_14072e3f0 @ 0x14072e3f0
 * 240 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072e432 sub_14036fe80
 *   0x14072e443 sub_140565960
 *   0x14072e456 sub_14036db10
 *   0x14072e47d sub_14036fe80
 *   0x14072e491 sub_140565960
 *   0x14072e4a5 sub_14036db10
 *   0x14072e4be sub_140702220
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14072e3f0(i64 a0@rcx, v128 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072e3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e3f0_0) == 184, "");

// 0x14072e3f0 sub_14072e3f0 (240 bytes)
// likely: the result (heuristic)
int32_t sub_14072e3f0(struct s_14072e3f0_0 *a1, uint128_t a2)
{
    void *v1, *v3;
    int64_t v2;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0;
    v1 = (void *)a1 + 104;
    local_30 = 0;
    sub_14036fe80(v1, local_28, a2, &local_38, 0);
    v2 = sub_140565960(v1, a2, local_28);
    sub_14036db10(v1, a1->f0xb0_32);
    local_38 = 0;
    local_30 = 0;
    v3 = (void *)a1 + 128;
    sub_14036fe80(v3, local_28, a2, &local_38, 0);
    sub_140565960(v3, a2, local_28);
    sub_14036db10(v3, a1->f0xb4_32);
    shadow_0 = 0;
    sub_140702220((void *)a1 + 152, a2, &shadow_0);
    return v2;
}
