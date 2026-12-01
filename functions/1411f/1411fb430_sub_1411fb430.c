/* sub_1411fb430 @ 0x1411fb430
 * 82 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb435 __chkstk
 *   0x1411fb44c sub_14124eaf0
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411fb430(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb430_0) == 104, "");

// 0x1411fb430 sub_1411fb430 (82 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fb430(struct s_1411fb430_0 *a1)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x60_64 != 0) {
        return (uint32_t)sub_14124eaf0(a1, 4) /* likely */ == 0;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1 + 128);
        if (v2 != 0) {
            return ((fn_t)v2)(a1) /* likely */;
        }
    }
    return 0;
}
