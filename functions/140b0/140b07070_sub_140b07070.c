/* sub_140b07070 @ 0x140b07070
 * 90 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b07084 (indirect)
 *   0x140b0709d (indirect)
 *   0x140b070ad (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b07070(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b07070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07070_1) == 209, "");

// 0x140b07070 sub_140b07070 (90 bytes)
// likely: the result (heuristic)
int32_t sub_140b07070(uint32_t a1, struct s_140b07070_1 *a2)
{
    if (a1 == 2) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 33)(a2) /* likely */ == 0 || (a2->f0xd0_8 & 4) != 0) {
        if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
            return 0;
        }
    }
    if ((uint32_t)VCALL(a2, 42)(a2) /* likely */ == 0) {
        return 1;
    }
    return 0;
}
