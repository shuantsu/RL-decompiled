/* sub_14122e240 @ 0x14122e240
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_meth.c:653
 * 89 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e24b __chkstk
 *   0x14122e263 (indirect)
 *   0x14122e270 sub_1411ec580
 *   0x14122e279 sub_141266370
 *   0x14122e28e sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85b40 "crypto\\encode_decode\\decoder_meth.c"
 * interface:
 *   signature: void sub_14122e240(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122e240_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14122e240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122e240_0) == 56, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14122e240 sub_14122e240 (89 bytes)
// likely: that there is no result (heuristic)
void sub_14122e240(struct s_14122e240_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            ((fn_t)v1)(a1->f0x30_64) /* likely */;
        }
        sub_1411ec580(a1->f0x18_64, sub_14122f9f0);
        sub_141266370((void *)a1 + 56);
        sub_1411e1720();
    }
    return;
}
