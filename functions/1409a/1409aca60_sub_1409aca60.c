/* sub_1409aca60 @ 0x1409aca60
 * 290 bytes, 5 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409aca74 sub_140560eb0
 *   0x1409aca80 sub_140560eb0
 *   0x1409aca8c sub_140560eb0
 *   0x1409aca98 sub_140560eb0
 *   0x1409acaa4 sub_140560eb0
 *   0x1409acab0 sub_140560eb0
 *   0x1409acabc sub_140560eb0
 *   0x1409acac8 sub_1409ac1e0
 *   0x1409acad4 sub_1409ac1e0
 *   0x1409acae3 sub_1409ac460
 *   0x1409acaee sub_140560eb0
 *   0x1409acafa sub_140560eb0
 *   0x1409acb06 sub_140560eb0
 *   0x1409acb12 sub_140560eb0
 *   0x1409acb1e sub_140560eb0
 *   0x1409acb2a sub_140560eb0
 *   0x1409acb36 sub_140560eb0
 *   0x1409acb4b sub_140512fe0
 *   0x1409acb5a sub_140491950
 *   0x1409acb6f sub_14046ae80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409aca60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1409aca60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409aca60_0) == 20, "");

// 0x1409aca60 sub_1409aca60 (290 bytes)
// likely: the result (heuristic)
struct s_1409aca60_0 *sub_1409aca60(struct s_1409aca60_0 *a1, void *a2)
{
    sub_140560eb0(a1, a2 + 36) /* likely */;
    sub_140560eb0(a1, a2 + 42) /* likely */;
    sub_140560eb0(a1, a2 + 48) /* likely */;
    sub_140560eb0(a1, a2 + 60) /* likely */;
    sub_140560eb0(a1, a2 + 66) /* likely */;
    sub_140560eb0(a1, a2 + 72) /* likely */;
    sub_140560eb0(a1, a2 + 78) /* likely */;
    sub_1409ac1e0(a1, a2 + 96);
    sub_1409ac1e0(a1, a2 + 112);
    sub_1409ac460(a1, a2 + 128);
    sub_140560eb0(a1, a2) /* likely */;
    sub_140560eb0(a1, a2 + 6) /* likely */;
    sub_140560eb0(a1, a2 + 12) /* likely */;
    sub_140560eb0(a1, a2 + 18) /* likely */;
    sub_140560eb0(a1, a2 + 24) /* likely */;
    sub_140560eb0(a1, a2 + 30) /* likely */;
    sub_140560eb0(a1, a2 + 54) /* likely */;
    if ((int32_t)a1->f0x10_32 >= 29) {
        sub_140512fe0(a1, a2 + 144) /* likely */;
        sub_140491950(a1, a2 + 288) /* likely */;
    }
    if ((int32_t)a1->f0x10_32 >= 30) {
        sub_14046ae80(a1, a2 + 416) /* likely */;
    }
    return a1;
}
