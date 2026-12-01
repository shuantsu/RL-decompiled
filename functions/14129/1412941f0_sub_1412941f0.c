/* sub_1412941f0 @ 0x1412941f0
 * 72 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141294200 __chkstk
 *   0x14129420f sub_1411f7690
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412941f0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412941f0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412941f0_16) == 24, "");

// 0x1412941f0 sub_1412941f0 (72 bytes)
// likely: the result (heuristic)
struct s_1412941f0_16 *sub_1412941f0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1412941f0_16 *v1;

    __chkstk();
    v1 = (struct s_1412941f0_16 *)sub_1411f7690();
    if (v1 != NULL) {
        v1->f0x0_32 = a1;
        v1->f0x4_32 = a2;
        v1->f0x8_32 = a3;
        v1->f0x14_32 = 2;
    }
    return v1;
}
