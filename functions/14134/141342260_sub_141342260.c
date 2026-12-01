/* sub_141342260 @ 0x141342260
 * 111 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134226b __chkstk
 *   0x141342295 sub_1412dedf0
 *   0x1413422ab sub_1412db720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141342260(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141342260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[600];
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342260_0) == 704, "");

// 0x141342260 sub_141342260 (111 bytes)
// likely: the result (heuristic)
int32_t sub_141342260(struct s_141342260_0 *a1, void *a2, uint64_t a3)
{
    void *v1;

    __chkstk();
    v1 = (void *)a1 + 704;
    a1->f0x2b8_64 = (uint64_t)v1;
    sub_1412dedf0(a2, (uint32_t)(a3 << 3), v1);
    sub_1412db720((void *)a1 + 248, v1, sub_1412de380);
    a1->f0x54_32 = a1->f0x54_32 | 4;
    a1->f0x2b0_64 = 0;
    return 1;
}
