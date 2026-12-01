/* sub_14119b920 @ 0x14119b920
 * 71 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119b927 __chkstk
 *   0x14119b941 sub_1411a0420
 *   0x14119b955 sub_14119d9a0
 * tail calls:
 *   sub_14119bd50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14119b920(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119b920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14119b920_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b920_0) == 72, "");

struct s_14119b920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b920_32) == 56, "");

// 0x14119b920 sub_14119b920 (71 bytes)
// likely: the result (heuristic)
int32_t sub_14119b920(struct s_14119b920_0 *a1)
{
    __chkstk();
    if (a1->f0x30_64 == 0) {
        a1->f0x38_32 = 0;
        a1->f0x44_32 = 0;
        sub_1411a0420(a1);
        a1->f0x30_64 = *(uint64_u *)(a1->f0x8_64 + 48);
        sub_14119d9a0(a1);
    }
    return sub_14119bd50(a1);
}
