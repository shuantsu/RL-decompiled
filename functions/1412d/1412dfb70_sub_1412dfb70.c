/* sub_1412dfb70 @ 0x1412dfb70
 * 48 bytes, 2 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dfb75 __chkstk
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412dfb70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007626d_3; /* likely: accessed elsewhere (types.h) */

struct s_14007626d_1; /* likely: accessed elsewhere (types.h) */

struct s_1412dfb70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dfb70_2) == 276, "");

// 0x1412dfb70 sub_1412dfb70 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1412dfb70(struct s_14007626d_1 *a1, struct s_14007626d_3 *a2, struct s_1412dfb70_2 *a3)
{
    __chkstk();
    sub_14007626d(a3->f0x110_32, a1, a3, a2); return;
}
