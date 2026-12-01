/* sub_14073b720 @ 0x14073b720
 * 64 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073b736 sub_14065d6c0
 *   0x14073b749 sub_14036db10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14073b720(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073b720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073b720_0) == 132, "");

// 0x14073b720 sub_14073b720 (64 bytes)
// likely: the result (heuristic)
int32_t sub_14073b720(struct s_14073b720_0 *a1, int32_t a2, uint128_t a3)
{
    void *v1;
    int64_t v2;

    v1 = (void *)a1 + 104;
    v2 = sub_14065d6c0(v1, (uint32_t)a2, a3);
    sub_14036db10(v1, a1->f0x80_32);
    return v2;
}
