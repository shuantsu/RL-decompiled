/* sub_141236b60 @ 0x141236b60
 * source (likely, from 4 reporter calls): crypto\asn1\a_object.c:366-377
 * 165 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141236b6f __chkstk
 *   0x141236b98 sub_1411e1720
 *   0x141236bae sub_1411e1720
 *   0x141236bd2 sub_1411e1720
 *   0x141236bfa sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87058 "crypto\\asn1\\a_object.c"
 * interface:
 *   signature: void sub_141236b60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f1d60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141236b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141236b60_0) == 36, "");

// 0x141236b60 sub_141236b60 (165 bytes)
// likely: that there is no result (heuristic)
void sub_141236b60(struct s_141236b60_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = a1->f0x20_32;
    if (((uint8_t)v1 & 4) == 0) {
        v2 = v1;
    } else {
        sub_1411e1720();
        sub_1411e1720();
        v2 = a1->f0x20_32;
        a1->f0x8_64 = 0;
        a1->f0x0_64 = 0;
    }
    if ((v2 & 8) != 0) {
        sub_1411e1720();
        v2 = a1->f0x20_32;
        a1->f0x18_64 = 0;
        a1->f0x14_32 = 0;
    }
    if ((v2 & 1) != 0) {
        sub_1411e1720();
    }
    return;
}
