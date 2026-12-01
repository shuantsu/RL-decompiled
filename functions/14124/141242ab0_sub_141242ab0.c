/* sub_141242ab0 @ 0x141242ab0
 * 61 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141242ab7 __chkstk
 *   0x141242adb sub_1412436c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141242ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141242ab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242ab0_1) == 8, "");

// 0x141242ab0 sub_141242ab0 (61 bytes)
// likely: the result (heuristic)
int32_t sub_141242ab0(void *a1, struct s_141242ab0_1 *a2)
{
    __chkstk();
    if (a2 != NULL) {
        if (a2->f0x4_32 == 258) {
            return 0;
        }
        *(uint32_u *)a1 = (uint32_t)sub_1412436c0(a2);
    }
    return 1;
}
