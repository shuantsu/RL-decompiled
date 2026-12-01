/* sub_1411bd9c0 @ 0x1411bd9c0
 * 70 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd9c7 __chkstk
 *   0x1411bd9ec memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411bd9c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411bd9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd9c0_0) == 900, "");

// 0x1411bd9c0 sub_1411bd9c0 (70 bytes)
// likely: the result (heuristic)
int32_t sub_1411bd9c0(struct s_1411bd9c0_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        memset((void *)a1 + 784, 0, 120) /* likely */;
        a1->f0x380_32 = 1024;
        return 1;
    }
    return 0;
}
