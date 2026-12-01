/* sub_14119db30 @ 0x14119db30
 * 100 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119db3b __chkstk
 *   0x14119db51 sub_1411ec580
 *   0x14119db67 sub_1411ec580
 *   0x14119db74 sub_1411e7f20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14119db30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119db30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
    uint64_t f0x10_64; /* struct s_1411ec580_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119db30_0) == 52, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14119db30 sub_14119db30 (100 bytes)
// likely: that there is no result (heuristic)
void sub_14119db30(struct s_14119db30_0 *a1)
{
    struct s_1411ec580_0 *v1;
    uint64_t v2;

    __chkstk();
    sub_1411ec580(a1->f0x8_64, sub_14119f3c0);
    v1 = (struct s_1411ec580_0 *)a1->f0x10_64;
    a1->f0x8_64 = 0;
    sub_1411ec580(v1, sub_1411e7f20);
    v2 = a1->f0x20_64;
    a1->f0x10_64 = 0;
    sub_1411e7f20(v2);
    a1->f0x20_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x2c_64 = 0xffffffffffffffff;
    return;
}
