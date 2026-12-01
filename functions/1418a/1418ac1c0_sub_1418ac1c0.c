/* sub_1418ac1c0 @ 0x1418ac1c0
 * 99 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ac1f9 sub_1418abd60
 * tail calls:
 *   sub_1418ac080
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418ac1c0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ac1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac1c0_0) == 56, "");

// 0x1418ac1c0 sub_1418ac1c0 (99 bytes)
// likely: that there is no result (heuristic)
void sub_1418ac1c0(struct s_1418ac1c0_0 *a1, uint128_t a2)
{
    uint64_t r9; // = r9 at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint32_t v1, v2, v3;

    v1 = (uint32_t)((a1->f0x30_64 - a1->f0x28_64) >> 3);
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            sub_1418abd60(a1, a2, v2, r9) /* likely */;
            v3 = v2 + 1;
            if (v3 < v1) {
                v2 = v3;
                r9 = __clobbered_r9;
            } else {
                rdx = __clobbered_rdx;
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
                break;
            }
        }
    }
    sub_1418ac080(a1, rdx, r8, r9) /* likely */; return;
}
