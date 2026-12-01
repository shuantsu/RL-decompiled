/* sub_14125b520 @ 0x14125b520
 * 93 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125b527 __chkstk
 *   0x14125b541 sub_1412a1f20
 *   0x14125b54a sub_1412a1f00
 *   0x14125b56d sub_1411f9cb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8edc0 g_141f8edc0 addr
 * interface:
 *   signature: i64@rax sub_14125b520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14125b520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b520_0) == 16, "");

struct s_14125b520_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b520_16) == 200, "");

// 0x14125b520 sub_14125b520 (93 bytes)
// likely: the result (heuristic)
struct s_14125b520_16 *sub_14125b520(struct s_14125b520_0 *a1, void *a2, int64_t a3)
{
    struct s_14125b520_16 *v1;

    __chkstk();
    if (a1->f0x8_64 != (uint64_t)&g_141f8edc0) {
        v1 = (struct s_14125b520_16 *)sub_1412a1f00(0, a2, a3);
    } else {
        v1 = (struct s_14125b520_16 *)sub_1412a1f20(0, a2, a3);
    }
    if (v1 != NULL) {
        v1->f0xc0_64 = v1->f0xc0_64 + 1;
        sub_1411f9cb0(a1, *(uint32_u *)a1->f0x8_64, v1);
        return (struct s_14125b520_16 *)1;
    }
    return v1;
}
