/* sub_14125c610 @ 0x14125c610
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c615 __chkstk
 * tail calls:
 *   sub_141239800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14125c610(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125c610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141239800_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c610_0) == 40, "");

struct s_141239800_0; /* likely: accessed elsewhere (types.h) */

// 0x14125c610 sub_14125c610 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14125c610(struct s_14125c610_0 *a1)
{
    __chkstk();
    sub_141239800(a1->f0x20_64); return;
}
