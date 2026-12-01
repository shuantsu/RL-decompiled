/* sub_140398600 @ 0x140398600
 * 43 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039860c sub_1403984d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140398600(f32 a0@xmm0)  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398600_32) == 908, "");

// 0x140398600 sub_140398600 (43 bytes)
// likely: that there is no result (heuristic)
void sub_140398600(float a1)
{
    *(float_u *)(sub_1403984d0() + 904) = a1;
    return;
}
