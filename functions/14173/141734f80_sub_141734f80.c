/* sub_141734f80 @ 0x141734f80
 * 142 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141734fa0 sub_141731af0
 *   0x141734ff6 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab8f8 g_1423ab8f8 read 8
 * interface:
 *   signature: void sub_141734f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141734f80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141734f80_3) == 24, "");

// 0x141734f80 sub_141734f80 (142 bytes)
// likely: that there is no result (heuristic)
void sub_141734f80(uint64_t a1, uint64_t a2, uint64_t a3, struct s_141734f80_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint128_t local_28;
    uint64_t local_18;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423ab8f8;
    if (v1 != 0) {
        if (v1 != (uint64_t)sub_141734f80) {
            v2 = a6;
            v3 = a4->f0x10_64;
            v4 = a5;
            local_28 = *(uint128_u *)a4;
            local_18 = v3;
            ((fn_t)v1)(a1, a2, a3, &local_28, v4, v2) /* likely */;
        }
    }
    return;
}
