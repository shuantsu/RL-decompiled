/* sub_1412c5310 @ 0x1412c5310
 * 71 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5317 __chkstk
 *   0x1412c5326 sub_1412678e0
 *   0x1412c533a sub_141214310
 * tail calls:
 *   sub_141276800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412c5310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c5310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1412678e0_0 * */
    uint64_t f0x80_64; /* struct s_141214310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5310_0) == 136, "");

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c5310 sub_1412c5310 (71 bytes)
// likely: that there is no result (heuristic)
void sub_1412c5310(struct s_1412c5310_0 *a1)
{
    struct s_141214310_0 *v1;

    __chkstk();
    sub_1412678e0(a1->f0x78_64);
    v1 = (struct s_141214310_0 *)a1->f0x80_64;
    a1->f0x78_64 = 0;
    sub_141214310(v1);
    a1->f0x80_64 = 0;
    sub_141276800(a1); return;
}
