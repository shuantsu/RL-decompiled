/* sub_14064fa00 @ 0x14064fa00
 * 120 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064fa39 sub_14036fb00
 *   0x14064fa4a sub_14064b4e0
 *   0x14064fa58 sub_14064d450
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14064fa00(i64 a0@rcx, v128 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14064fa00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064fa00_0) == 12, "");

// 0x14064fa00 sub_14064fa00 (120 bytes)
// likely: the result (heuristic)
int32_t sub_14064fa00(struct s_14064fa00_0 *a1, uint128_t a2)
{
    void *v1;
    int64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (void *)a1 + 16;
    shadow_0 = 0;
    sub_14036fb00(v1, shadow_2, a2, &shadow_0, 0);
    v2 = sub_14064b4e0(v1, a2, shadow_2);
    sub_14064d450(v1, 0.0f);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return v2;
}
