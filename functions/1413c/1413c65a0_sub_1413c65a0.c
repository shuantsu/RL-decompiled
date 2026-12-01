/* sub_1413c65a0 @ 0x1413c65a0
 * 48 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c65ab sub_1413797e0
 *   0x1413c65bc sub_1413c5c90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413c65a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c65a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c65a0_32) == 12, "");

// 0x1413c65a0 sub_1413c65a0 (48 bytes)
// likely: the result (heuristic)
int32_t sub_1413c65a0(void *a1)
{
    struct s_1413c65a0_32 *v1;

    v1 = (struct s_1413c65a0_32 *)sub_1413797e0(a1, 0x100000);
    sub_1413c5c90((void *)v1 + 64, 6);
    v1->f0xa_16 = v1->f0xa_16 & 0xefff;
    return 0xefff;
}
