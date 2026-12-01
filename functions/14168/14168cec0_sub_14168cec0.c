/* sub_14168cec0 @ 0x14168cec0
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168ceda (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168cec0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14168cec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[437];
    uint64_t f0x218_64; /* struct s_14168cec0_32 * */
    uint8_t _pad_0x220[72];
    uint64_t f0x268_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cec0_0) == 624, "");

struct s_14168cec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cec0_32) == 28, "");

// 0x14168cec0 sub_14168cec0 (38 bytes)
// likely: that there is no result (heuristic)
void sub_14168cec0(struct s_14168cec0_0 *a1)
{
    struct s_14168cec0_32 *v1;

    v1 = (struct s_14168cec0_32 *)a1->f0x218_64;
    if (a1->f0x62_8 != 0) {
        VCALL(&a1->f0x268_64, 2)(a1) /* likely */;
    }
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return;
}
