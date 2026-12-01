/* sub_141099cb0 @ 0x141099cb0
 * 66 bytes, 7 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141099cc9 sub_140fdf5f0
 *   0x141099ce2 sub_141008c40
 * tail calls:
 *   sub_141005d10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141099cb0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141099cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141099cb0_0) == 44, "");

// 0x141099cb0 sub_141099cb0 (66 bytes)
// likely: the result (heuristic)
uint64_t sub_141099cb0(struct s_141099cb0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a1->f0x10_32 == 0) {
        return 1;
    }
    if (a1->f0x28_32 != 1) {
        return 1;
    }
    v1 = sub_140fdf5f0((void *)a1 + 40, a2);
    if ((uint32_t)v1 != 0) {
        if (a3 != 0) {
            return sub_141005d10((uint32_t)v1);
        }
        sub_141008c40((uint32_t)v1);
    }
    return 1;
}
