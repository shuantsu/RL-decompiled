/* sub_140dc5da0 @ 0x140dc5da0
 * 217 bytes, 3 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc5dc7 ordinal_2 (import)
 *   0x140dc5de3 ordinal_2 (import)
 *   0x140dc5dff ordinal_2 (import)
 *   0x140dc5e1b ordinal_2 (import)
 *   0x140dc5e55 (indirect)
 *   0x140dc5e6e __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142510708 g_142510708 read 8
 * interface:
 *   signature: void sub_140dc5da0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc5da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5da0_0) == 52, "");

// 0x140dc5da0 sub_140dc5da0 (217 bytes)
// likely: that there is no result (heuristic)
void sub_140dc5da0(struct s_140dc5da0_0 *a1)
{
    void *v1;
    uint128_t local_28;

    local_28 = 0;
    a1->f0x24_32 = (uint32_t)sub_14119a4c5(0, &local_28) /* likely */ != 1167;
    a1->f0x28_32 = (uint32_t)sub_14119a4c5(1, &local_28) /* likely */ != 1167;
    a1->f0x2c_32 = (uint32_t)sub_14119a4c5(2, &local_28) /* likely */ != 1167;
    a1->f0x30_32 = (uint32_t)sub_14119a4c5(3, &local_28) /* likely */ != 1167;
    if (a1->f0x10_32 != 0) {
        v1 = *(ptr_u *)&g_142510708;
        VCALL(v1, 4)(v1, 4, sub_140dc5ef0, (void *)a1 + 56, 1) /* likely */;
    }
    a1->f0xc_32 = 1;
    a1->f0x8_32 = 0;
    return;
}
