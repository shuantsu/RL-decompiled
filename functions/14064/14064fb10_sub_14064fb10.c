/* sub_14064fb10 @ 0x14064fb10
 * 127 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064fb50 sub_14036fe80
 *   0x14064fb61 sub_140565960
 *   0x14064fb6f sub_14036db10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14064fb10(i64 a0@rcx, v128 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14064fb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064fb10_0) == 12, "");

// 0x14064fb10 sub_14064fb10 (127 bytes)
// likely: the result (heuristic)
int32_t sub_14064fb10(struct s_14064fb10_0 *a1, uint128_t a2)
{
    void *v1;
    int64_t v2;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];

    v1 = (void *)a1 + 16;
    local_38 = 0;
    local_30 = 0;
    sub_14036fe80(v1, local_28, a2, &local_38, 0);
    v2 = sub_140565960(v1, a2, local_28);
    sub_14036db10(v1, 0.0f);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return v2;
}
