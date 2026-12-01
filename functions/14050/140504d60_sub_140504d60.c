/* sub_140504d60 @ 0x140504d60
 * 128 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140504d70 (indirect)
 *   0x140504d7f (indirect)
 *   0x140504da7 (indirect)
 *   0x140504db8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140504d60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140504d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint8_t f0x200_8;
    uint8_t _pad_0x201[63];
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140504d60_32) == 580, "");

// 0x140504d60 sub_140504d60 (128 bytes)
// likely: the result (heuristic)
int32_t sub_140504d60(void *a1)
{
    struct s_140504d60_32 *v1;

    v1 = (struct s_140504d60_32 *)VCALL(a1, 123)(a1) /* likely */;
    if ((uint32_t)VCALL(a1, 126)(a1) /* likely */ > 3) {
        return 0;
    }
    if (v1 != NULL && v1->f0x200_8 == 27 && (int32_t)v1->f0x240_32 >= 1) {
        if (VCALL(a1, 124)(a1) /* likely */ != 0) {
            if (VCALL(a1, 125)(a1) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}
