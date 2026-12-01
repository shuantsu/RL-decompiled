/* sub_140c10ed0 @ 0x140c10ed0
 * 69 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c10ef5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c10ed0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c10ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10ed0_0) == 24, "");

// 0x140c10ed0 sub_140c10ed0 (69 bytes)
// likely: the result (heuristic)
int32_t sub_140c10ed0(struct s_140c10ed0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    shadow_0 = 0;
    if ((uint32_t)VCALL(v1, 12)(v1, a2, a3, &shadow_0, a1) /* likely */ == 0 || shadow_0 != (uint32_t)a3) {
        return 0;
    }
    return 1;
}
