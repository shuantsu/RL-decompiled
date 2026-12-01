/* sub_140c6bcc0 @ 0x140c6bcc0
 * 117 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6bce4 sub_14135f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140c6bcc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6bcc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bcc0_0) == 16, "");

// 0x140c6bcc0 sub_140c6bcc0 (117 bytes)
// likely: the result (heuristic)
int8_t sub_140c6bcc0(struct s_140c6bcc0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1;

    v1 = sub_14135f780((void *)a1 + 32, (a2 + 15) >> 4);
    if (v1 != -1) {
        *(uint64_u *)a3 = *(uint64_u *)(a1->f0x8_64 + (v1 >> 24 << 3));
        *(uint64_u *)a4 = (uint64_t)((uint32_t)v1 & 0xffffff) << 4;
        return 1;
    }
    return 0;
}
