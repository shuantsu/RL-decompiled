/* sub_1411e5650 @ 0x1411e5650
 * source (likely, from 4 reporter calls): crypto\x509\x509_vpm.c:104-107
 * 151 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e565f __chkstk
 *   0x1411e5675 sub_1411ec580
 *   0x1411e5685 sub_1411ec580
 *   0x1411e569b sub_1411e1720
 *   0x1411e56b1 sub_1411e1720
 *   0x1411e56c7 sub_1411e1720
 *   0x1411e56dc sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64d90 "crypto\\x509\\x509_vpm.c"
 * interface:
 *   signature: void sub_1411e5650(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5650_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411e5650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1411ec580_0 * */
    uint64_t f0x30_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5650_0) == 96, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e5650 sub_1411e5650 (151 bytes)
// likely: that there is no result (heuristic)
void sub_1411e5650(struct s_1411e5650_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411ec580(a1->f0x28_64, sub_141236b60);
        sub_1411ec580(a1->f0x30_64, sub_1411e5e20);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
