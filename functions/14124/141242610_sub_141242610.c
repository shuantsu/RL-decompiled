/* sub_141242610 @ 0x141242610
 * source (likely, from 1 reporter call): crypto\x509\pcy_cache.c:184
 * 73 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124261b __chkstk
 *   0x141242629 sub_1412998e0
 *   0x141242639 sub_1411ec580
 *   0x14124264e sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89370 "crypto\\x509\\pcy_cache.c"
 * interface:
 *   signature: void sub_141242610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141242610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412998e0_0 * */
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242610_0) == 16, "");

struct s_1412998e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141242610 sub_141242610 (73 bytes)
// likely: that there is no result (heuristic)
void sub_141242610(struct s_141242610_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1412998e0(a1->f0x0_64);
        sub_1411ec580(a1->f0x8_64, sub_1412998e0);
        sub_1411e1720();
    }
    return;
}
