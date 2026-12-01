/* sub_1418a6800 @ 0x1418a6800
 * 71 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a6811 sub_141862e20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418a6800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a6800_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6800_1) == 16, "");

struct s_1418a6800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6800_0) == 16, "");

// 0x1418a6800 sub_1418a6800 (71 bytes)
// likely: the result (heuristic)
struct s_1418a6800_1 *sub_1418a6800(struct s_1418a6800_0 *a1, struct s_1418a6800_1 *a2)
{
    uint128_t v1;
    uint8_t local_18[16];

    v1 = *(uint128_u *)sub_141862e20(local_18, a1->f0xc_32);
    a2->f0x0_32 = v1;
    a2->f0x8_32 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
    a2->f0x4_32 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    a2->f0xc_32 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    return a2;
}
