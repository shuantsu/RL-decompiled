/* sub_141202540 @ 0x141202540
 * source (likely, from 2 reporter calls): crypto\ct\ct_log.c:143
 * 85 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120254b __chkstk
 *   0x141202565 sub_1411e1720
 *   0x141202575 sub_1411ec580
 *   0x14120258a sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81cd0 "crypto\\ct\\ct_log.c"
 * interface:
 *   signature: void sub_141202540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141202540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202540_0) == 24, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141202540 sub_141202540 (85 bytes)
// likely: that there is no result (heuristic)
void sub_141202540(struct s_141202540_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        sub_1411ec580(a1->f0x10_64, sub_141202780);
        sub_1411e1720();
    }
    return;
}
