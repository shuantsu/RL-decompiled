/* sub_14126c930 @ 0x14126c930
 * 38 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126c937 __chkstk
 *   0x14126c942 sub_1411ecae0
 * tail calls:
 *   sub_1411ecad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14126c930(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126c930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c930_0) == 36, "");

// 0x14126c930 sub_14126c930 (38 bytes)
// likely: the result (heuristic)
int8_t sub_14126c930(struct s_14126c930_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411ecae0();
    return sub_1411ecad0((uint32_t)v1, a1->f0x20_32);
}
