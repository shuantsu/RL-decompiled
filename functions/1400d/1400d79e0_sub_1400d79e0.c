/* sub_1400d79e0 @ 0x1400d79e0
 * 74 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d7a13 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d79e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d79e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d79e0_0) == 73, "");

// 0x1400d79e0 sub_1400d79e0 (74 bytes)
// likely: that there is no result (heuristic)
void sub_1400d79e0(struct s_1400d79e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        a1->f0x40_64 = 0;
        VCALL(a1, 6)(a1, a1->f0x38_64, v1, 0, 1) /* likely */;
    }
    a1->f0x38_64 = a2;
    a1->f0x40_64 = a3;
    a1->f0x48_8 = 1;
    return;
}
