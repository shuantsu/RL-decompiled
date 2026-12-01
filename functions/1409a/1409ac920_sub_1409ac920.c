/* sub_1409ac920 @ 0x1409ac920
 * 314 bytes, 5 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ac930 sub_1409aca60
 *   0x1409ac93f sub_1409ac460
 *   0x1409ac94e sub_140a89910
 *   0x1409ac95d sub_140560eb0
 *   0x1409ac96c sub_140560eb0
 *   0x1409ac97b sub_140560eb0
 *   0x1409ac98a sub_140560eb0
 *   0x1409ac999 sub_140560eb0
 *   0x1409ac9a8 sub_140560eb0
 *   0x1409ac9b7 sub_140560eb0
 *   0x1409ac9c6 sub_140560eb0
 *   0x1409ac9d5 sub_140560eb0
 *   0x1409ac9e4 sub_140560eb0
 *   0x1409ac9f3 sub_140560fb0
 *   0x1409aca02 sub_140560fb0
 *   0x1409aca11 sub_140560fb0
 *   0x1409aca1d sub_14043b9a0
 *   0x1409aca32 sub_140513130
 *   0x1409aca47 sub_140491a10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409ac920(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1409ac920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ac920_0) == 20, "");

// 0x1409ac920 sub_1409ac920 (314 bytes)
// likely: the result (heuristic)
struct s_1409ac920_0 *sub_1409ac920(struct s_1409ac920_0 *a1, void *a2)
{
    sub_1409aca60(a1, a2);
    sub_1409ac460(a1, a2 + 424);
    sub_140a89910(a1, a2 + 440) /* likely */;
    sub_140560eb0(a1, a2 + 488) /* likely */;
    sub_140560eb0(a1, a2 + 494) /* likely */;
    sub_140560eb0(a1, a2 + 500) /* likely */;
    sub_140560eb0(a1, a2 + 506) /* likely */;
    sub_140560eb0(a1, a2 + 518) /* likely */;
    sub_140560eb0(a1, a2 + 512) /* likely */;
    sub_140560eb0(a1, a2 + 524) /* likely */;
    sub_140560eb0(a1, a2 + 530) /* likely */;
    sub_140560eb0(a1, a2 + 536) /* likely */;
    sub_140560eb0(a1, a2 + 542) /* likely */;
    sub_140560fb0(a1, a2 + 548) /* likely */;
    sub_140560fb0(a1, a2 + 554) /* likely */;
    sub_140560fb0(a1, a2 + 560) /* likely */;
    sub_14043b9a0(a1, a2 + 84) /* likely */;
    if ((int32_t)a1->f0x10_32 >= 14) {
        sub_140513130(a1, a2 + 566) /* likely */;
    }
    if ((int32_t)a1->f0x10_32 >= 19) {
        sub_140491a10(a1, a2 + 578) /* likely */;
    }
    return a1;
}
