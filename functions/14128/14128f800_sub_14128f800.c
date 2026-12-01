/* sub_14128f800 @ 0x14128f800
 * source (likely, from 1 reporter call): crypto\evp\e_aria.c:507
 * 68 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128f807 __chkstk
 *   0x14128f812 sub_140278d80
 *   0x14128f834 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa75e8 "crypto\\evp\\e_aria.c"
 * interface:
 *   signature: i32@rax sub_14128f800(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128f800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f800_32) == 736, "");

// 0x14128f800 sub_14128f800 (68 bytes)
// likely: the result (heuristic)
int32_t sub_14128f800(struct s_140278d80_0 *a1)
{
    __chkstk();
    if (*(uint64_u *)(sub_140278d80(a1) + 728) != (uint64_t)a1 + 40) {
        sub_1411e1720();
    }
    return 1;
}
