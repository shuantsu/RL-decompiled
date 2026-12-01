/* sub_14123a070 @ 0x14123a070
 * source (likely, from 2 reporter calls): crypto\encode_decode\encoder_meth.c:650-652
 * 96 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a07b __chkstk
 *   0x14123a091 sub_1411ec580
 *   0x14123a0a7 sub_1411e1720
 *   0x14123a0b0 sub_141266370
 *   0x14123a0c5 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87558 "crypto\\encode_decode\\encoder_meth.c"
 * interface:
 *   signature: void sub_14123a070(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122ef60_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14123a070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a070_0) == 56, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14123a070 sub_14123a070 (96 bytes)
// likely: that there is no result (heuristic)
void sub_14123a070(struct s_14123a070_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411ec580(a1->f0x18_64, sub_14123b690);
        sub_1411e1720();
        sub_141266370((void *)a1 + 56);
        sub_1411e1720();
    }
    return;
}
