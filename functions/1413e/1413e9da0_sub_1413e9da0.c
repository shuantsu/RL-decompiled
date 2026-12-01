/* sub_1413e9da0 @ 0x1413e9da0
 * 132 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e9dd2 (indirect)
 *   0x1413e9de6 (indirect)
 *   0x1413e9e0d sub_1413ea160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d228 "MovieImpl::GotoLabeledFrame('%s') unknown label"
 * interface:
 *   signature: i8@rax sub_1413e9da0(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e9da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9da0_0) == 280, "");

// 0x1413e9da0 sub_1413e9da0 (132 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int8_t sub_1413e9da0(struct s_1413e9da0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0xffffffff;
    v1 = (void *)a1->f0x110_64;
    if ((uint8_t)VCALL(v1, 13)(v1, a2, &shadow_0, 0) /* likely */ == 0) {
        sub_1413ea160((void *)a1 + 24, "MovieImpl::GotoLabeledFrame('%s') unknown label", a2) /* likely */;
        return 0;
    }
    VCALL(a1, 111)(a1, shadow_0 + a3) /* likely */;
    return 1;
}
