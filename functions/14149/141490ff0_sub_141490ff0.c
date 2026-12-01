/* sub_141490ff0 @ 0x141490ff0
 * 167 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141491012 sub_14148eaa0
 *   0x14149101b sub_141479870
 *   0x141491060 sub_1414799c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141490ff0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141490ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[32];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141490ff0_0) == 149, "");

// 0x141490ff0 sub_141490ff0 (167 bytes)
// likely: the result (heuristic)
int32_t sub_141490ff0(struct s_141490ff0_0 *a1)
{
    void *v1;
    uint64_t v2, v7;
    uint8_t v3;
    uint128_t v4;
    uint32_t v5, v6;

    sub_14148eaa0(a1) /* likely */;
    v1 = (void *)a1 + 80;
    v2 = sub_141479870(v1);
    v3 = (a1->f0x94_8 >> 2) & 1;
    v4 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = a1->f0x70_32;
    v6 = 0;
    for (;;) {
        v7 = v5;
        if (v7 >= a1->f0x58_64 || (int32_t)v5 < 0) break;
        if (v3 == 0) {
            if ((uint8_t)sub_1414799c0(v1, v5, v4) == 0) break;
        }
        if (v7 >= a1->f0x58_64) {
            v6 = v7;
        } else {
            v5 = v5 + 1;
            v6 = v7;
        }
    }
    return v6;
}
