/* sub_14072e370 @ 0x14072e370
 * 120 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072e3a8 sub_1404fbc20
 *   0x14072e3b9 sub_140702010
 *   0x14072e3cc sub_140702950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14072e370(i64 a0@rcx, v128 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072e370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e370_0) == 132, "");

// 0x14072e370 sub_14072e370 (120 bytes)
// likely: the result (heuristic)
int32_t sub_14072e370(struct s_14072e370_0 *a1, uint128_t a2)
{
    void *v1;
    int64_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (void *)a1 + 104;
    local_38 = 0;
    sub_1404fbc20(v1, local_28, a2, &local_38, 0);
    v2 = sub_140702010(v1, a2, local_28);
    sub_140702950(v1, a1->f0x80_32);
    return v2;
}
