/* sub_1411f00b0 @ 0x1411f00b0
 * 70 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f00b7 __chkstk
 *   0x1411f00de sub_141247130
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411f00b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f00b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f00b0_0) == 60, "");

// 0x1411f00b0 sub_1411f00b0 (70 bytes)
// likely: the result (heuristic)
int32_t sub_1411f00b0(struct s_1411f00b0_0 *a1)
{
    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x2c_32 != 0) {
        if (a1->f0x28_32 != 0) {
            sub_141247130(a1->f0x38_32);
        }
        a1->f0x28_32 = 0;
        a1->f0x30_32 = 0;
    }
    return 1;
}
