/* sub_141732350 @ 0x141732350
 * 144 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141732370 sub_141731af0
 *   0x1417323c8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a9a78 g_1423a9a78 read 8
 * interface:
 *   signature: void sub_141732350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141732350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141732350_1) == 24, "");

// 0x141732350 sub_141732350 (144 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_141732350(uint64_t a1, struct s_141732350_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4;
    uint128_t local_28;
    uint64_t local_18;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423a9a78;
    if (v1 != 0) {
        if (v1 != (uint64_t)sub_141732350) {
            v2 = a6;
            v3 = a2->f0x10_64;
            v4 = a5;
            local_28 = *(uint128_u *)a2;
            local_18 = v3;
            ((fn_t)v1)(a1, &local_28, a3, a4, v4, v2) /* likely */;
        }
    }
    return;
}
