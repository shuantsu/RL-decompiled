/* sub_1400cd170 @ 0x1400cd170
 * 153 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cd1b4 (indirect)
 *   0x1400cd1c0 (indirect)
 *   0x1400cd1d2 (indirect)
 *   0x1400cd1f7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1400cd170(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cd170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cd170_0) == 33, "");

// 0x1400cd170 sub_1400cd170 (153 bytes)
// likely: the result (heuristic)
int32_t sub_1400cd170(struct s_1400cd170_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    int32_t v2;
    uint8_t local_28[8];

    if (a3 == 0 || a1->f0x20_8 != 0) {
        v1 = 0;
    } else {
        VCALL(a1, 33)(a1, a2, local_28, 0xffffffff, a4, 1, 0) /* likely */;
        if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ == 0) {
            v1 = 1;
        } else {
            v2 = (uint32_t)VCALL(a1, 15)(a1) /* likely */;
            VCALL(a2, 35)(a2, a4, 0, 0, v2 > 0 ? v2 : -1, 1) /* likely */;
            v1 = 1;
        }
    }
    return v1;
}
