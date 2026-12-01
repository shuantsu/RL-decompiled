/* sub_141276780 @ 0x141276780
 * 115 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141276787 __chkstk
 *   0x141276792 sub_1412147b0
 *   0x14127679b sub_1412147b0
 *   0x1412767a4 sub_1412147b0
 *   0x1412767d4 sub_141214310
 *   0x1412767dd sub_141214310
 *   0x1412767e6 sub_141214310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141276780(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141276780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141214310_0 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_141214310_0 * */
    uint64_t f0x68_64; /* struct s_141214310_0 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276780_0) == 116, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141276780 sub_141276780 (115 bytes)
// likely: the result (heuristic)
int32_t sub_141276780(struct s_141276780_0 *a1)
{
    struct s_141214310_0 *v1;
    struct s_141214310_0 *v2;

    __chkstk();
    a1->f0x40_64 = sub_1412147b0();
    a1->f0x60_64 = sub_1412147b0();
    v1 = (struct s_141214310_0 *)sub_1412147b0();
    v2 = (struct s_141214310_0 *)a1->f0x40_64;
    a1->f0x68_64 = (uint64_t)v1;
    if (v2 == NULL || a1->f0x60_64 == 0 || v1 == NULL) {
        sub_141214310(v2);
        sub_141214310(a1->f0x60_64);
        sub_141214310(a1->f0x68_64);
        return 0;
    }
    a1->f0x70_32 = 0;
    return 1;
}
