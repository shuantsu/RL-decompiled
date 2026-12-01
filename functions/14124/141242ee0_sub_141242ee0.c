/* sub_141242ee0 @ 0x141242ee0
 * source (likely, from 2 reporter calls): crypto\asn1\asn1_lib.c:364-366
 * 100 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141242eeb __chkstk
 *   0x141242f1b sub_1411e1720
 *   0x141242f39 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f893b0 "crypto\\asn1\\asn1_lib.c"
 * interface:
 *   signature: void sub_141242ee0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141242ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242ee0_0) == 20, "");

// 0x141242ee0 sub_141242ee0 (100 bytes)
// likely: that there is no result (heuristic)
void sub_141242ee0(struct s_141242ee0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 0x10) == 0) {
        sub_1411e1720();
    }
    if ((v1 & 0x80) == 0) {
        sub_1411e1720();
    }
    return;
}
