/* sub_141556e10 @ 0x141556e10
 * 116 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141556e28 (indirect)
 *   0x141556e5e sub_141650600
 *   0x141556e71 sub_141650390
 * tail calls:
 *   sub_141622880
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141556e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141556e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556e10_0) == 8, "");

struct s_141556e10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556e10_1) == 4, "");

// 0x141556e10 sub_141556e10 (116 bytes)
// likely: that there is no result (heuristic)
void sub_141556e10(struct s_141556e10_0 *a1, struct s_141556e10_1 *a2)
{
    uint32_t v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(uint8_t *)VCALL(a1, 41)(a1, shadow_0) /* likely */ != 0) {
        sub_141622880(a2, a1); return;
    }
    v1 = a2->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) != 0) {
            sub_141650600(a2);
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
            return;
        }
        sub_141650390(a2);
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
    return;
}
