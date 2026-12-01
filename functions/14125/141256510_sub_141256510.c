/* sub_141256510 @ 0x141256510
 * source (likely, from 2 reporter calls): crypto\asn1\x_info.c:37-38
 * 97 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125651b __chkstk
 *   0x141256529 sub_1411e7f20
 *   0x141256532 sub_1412367f0
 *   0x14125653b sub_1412a3020
 *   0x141256551 sub_1411e1720
 *   0x141256566 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d630 "crypto\\asn1\\x_info.c"
 * interface:
 *   signature: void sub_141256510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141256510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1412a3020_0 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141256510_0) == 64, "");

struct s_1412a3020_0; /* likely: accessed elsewhere (types.h) */

// 0x141256510 sub_141256510 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141256510(struct s_141256510_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411e7f20(a1->f0x0_64);
        sub_1412367f0(a1->f0x8_64);
        sub_1412a3020(a1->f0x10_64);
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
