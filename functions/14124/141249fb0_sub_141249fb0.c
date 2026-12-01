/* sub_141249fb0 @ 0x141249fb0
 * source (likely, from 2 reporter calls): crypto\provider_core.c:276-277
 * 82 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141249fb7 __chkstk
 *   0x141249fd2 sub_1411e1720
 *   0x141249fe8 sub_1411e1720
 * tail calls:
 *   sub_1411ec580
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 * interface:
 *   signature: void sub_141249fb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141249fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141249fb0_0) == 32, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141249fb0 sub_141249fb0 (82 bytes)
// likely: that there is no result (heuristic)
void sub_141249fb0(struct s_141249fb0_0 *a1)
{
    __chkstk();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411ec580(a1->f0x18_64, sub_1412492a0); return;
}
