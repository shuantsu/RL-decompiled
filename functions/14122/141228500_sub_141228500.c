/* sub_141228500 @ 0x141228500
 * 126 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122850b __chkstk
 *   0x14122851a sub_14126f2d0
 *   0x141228554 EC_POINT_mul
 *   0x14122855e sub_14126f020
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141228500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1412264b0_0 * */
    uint64_t f0x20_64; /* struct s_1412264b0_1 * */
    uint64_t f0x28_64; /* struct s_1412141c0_1 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228500_0) == 112, "");

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412264b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141228500 sub_141228500 (126 bytes)
// likely: that there is no result (heuristic)
void sub_141228500(struct s_141228500_0 *a1)
{
    struct s_14126f020_0 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_14126f020_0 *)sub_14126f2d0(a1->f0x58_64);
    if (v1 == NULL) {
        return;
    }
    v2 = EC_POINT_mul(a1->f0x18_64, a1->f0x20_64, a1->f0x28_64, 0, 0, v1);
    sub_14126f020(v1);
    if ((uint32_t)v2 == 1) {
        a1->f0x68_64 = a1->f0x68_64 + 1;
    }
    return;
}
