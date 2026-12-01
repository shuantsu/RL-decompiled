/* sub_141237870 @ 0x141237870
 * 78 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123787b __chkstk
 *   0x141237892 sub_141202ca0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141237870(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237870_1) == 220, "");

// 0x141237870 sub_141237870 (78 bytes)
// likely: the result (heuristic)
uint64_t sub_141237870(uint64_t a1, struct s_141237870_1 *a2, uint8_t a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_141202ca0(a2, 0xffffffff, 0) /* likely */;
    if ((uint32_t)v1 != 1 || (a3 & 4) != 0 || (a2->f0xd8_32 & 0x2000) == 0) {
        v1 = 3;
    }
    return v1;
}
