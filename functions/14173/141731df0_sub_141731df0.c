/* sub_141731df0 @ 0x141731df0
 * 134 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141731e10 sub_141731af0
 *   0x141731e5e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a99a8 g_1423a99a8 read 8
 * interface:
 *   signature: void sub_141731df0(i64 a0@rcx (likely), i64 a1@rdx (likely), i64 a2@r8 (likely), i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141731df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731df0_32) == 24, "");

// 0x141731df0 sub_141731df0 (134 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_141731df0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_141731df0_32 *v2;
    uint128_t local_28;
    uint64_t local_18;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423a99a8;
    if (v1 != 0) {
        if (v1 != (uint64_t)sub_141731df0) {
            v2 = (struct s_141731df0_32 *)a5;
            v3 = v2->f0x10_64;
            local_28 = *(uint128_u *)v2;
            local_18 = v3;
            ((fn_t)v1)(a1, a2, a3, a4, &local_28) /* likely */;
        }
    }
    return;
}
