/* sub_141295f20 @ 0x141295f20
 * source (likely, from 1 reporter call): crypto\ffc\ffc_params.c:34
 * 116 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141295f27 __chkstk
 *   0x141295f35 sub_141214310
 *   0x141295f3e sub_141214310
 *   0x141295f47 sub_141214310
 *   0x141295f50 sub_141214310
 *   0x141295f66 sub_1411e1720
 *   0x141295f74 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb65f8 "crypto\\ffc\\ffc_params.c"
 * interface:
 *   signature: void sub_141295f20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141295f20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141295f20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214310_0 * */
    uint64_t f0x8_64; /* struct s_141214310_0 * */
    uint64_t f0x10_64; /* struct s_141214310_0 * */
    uint64_t f0x18_64; /* struct s_141214310_0 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141295f20_0) == 68, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141295f20 sub_141295f20 (116 bytes)
// likely: that there is no result (heuristic)
void sub_141295f20(struct s_141295f20_0 *a1)
{
    __chkstk();
    sub_141214310(a1->f0x0_64);
    sub_141214310(a1->f0x8_64);
    sub_141214310(a1->f0x10_64);
    sub_141214310(a1->f0x18_64);
    sub_1411e1720();
    memset(a1, 0, 88) /* likely */;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x40_32 = 3;
    return;
}
