/* sub_141234080 @ 0x141234080
 * source (likely, from 3 reporter calls): crypto\engine\eng_dyn.c:144-147
 * 117 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123408b __chkstk
 *   0x141234099 DSO_free
 *   0x1412340af sub_1411e1720
 *   0x1412340c5 sub_1411e1720
 *   0x1412340d5 sub_1411ec580
 *   0x1412340ea sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86988 "crypto\\engine\\eng_dyn.c"
 * interface:
 *   signature: void sub_141234080(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141234080_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141262230_0 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141234080_1) == 88, "");

struct s_141262230_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141234080 sub_141234080 (117 bytes)
// likely: that there is no result (heuristic)
void sub_141234080(uint64_t a1, struct s_141234080_1 *a2)
{
    if (a2 != NULL) {
        __chkstk();
        DSO_free(a2->f0x0_64);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411ec580(a2->f0x50_64, sub_141234870);
        sub_1411e1720();
    }
    return;
}
