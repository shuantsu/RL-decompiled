/* sub_1411bfc20 @ 0x1411bfc20
 * 104 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bfc2b __chkstk
 *   0x1411bfc44 sub_1411d70e0
 *   0x1411bfc55 sub_1411c6860
 *   0x1411bfc5d sub_1411d6e70
 *   0x1411bfc70 sub_1411d70e0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411bfc20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bfc20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* struct s_1411bfc20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfc20_0) == 1216, "");

struct s_1411bfc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfc20_32) == 288, "");

struct s_1411bfc20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c6860_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfc20_33) == 16, "");

struct s_1411c6860_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bfc20 sub_1411bfc20 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1411bfc20(struct s_1411bfc20_0 *a1)
{
    struct s_1411bfc20_33 *v1;

    __chkstk();
    v1 = (struct s_1411bfc20_33 *)sub_1411d70e0(*(uint64_u *)(a1->f0x4b8_64 + 280));
    while (v1 != NULL) {
        sub_1411c6860(v1->f0x8_64);
        sub_1411d6e70(v1) /* likely */;
        v1 = (struct s_1411bfc20_33 *)sub_1411d70e0(*(uint64_u *)(a1->f0x4b8_64 + 280));
    }
    return;
}
