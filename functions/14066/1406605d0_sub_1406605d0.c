/* sub_1406605d0 @ 0x1406605d0
 * 114 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406605f5 sub_14065d6c0
 *   0x140660603 sub_14036db10
 *   0x140660611 sub_14065d6c0
 *   0x14066061d sub_14036db10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1406605d0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406605d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406605d0_0) == 12, "");

// 0x1406605d0 sub_1406605d0 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1406605d0(struct s_1406605d0_0 *a1, int32_t a2, uint128_t a3)
{
    void *v1, *v3;
    int64_t v2;

    v1 = (void *)a1 + 48;
    v2 = sub_14065d6c0(v1, (uint32_t)a2, a3);
    sub_14036db10(v1, 0.0f);
    v3 = (void *)a1 + 16;
    sub_14065d6c0(v3, (uint32_t)a2, a3);
    sub_14036db10(v3, 0.0f);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return v2;
}
