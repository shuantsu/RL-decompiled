/* sub_1411a0240 @ 0x1411a0240
 * source (likely, from 3 reporter calls): ssl\statem\extensions_cust.c:327-330
 * 157 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a024b __chkstk
 *   0x1411a028c sub_1411e1720
 *   0x1411a02a2 sub_1411e1720
 * tail calls:
 *   sub_1411e1720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f57430 "ssl\\statem\\extensions_cust.c"
 * interface:
 *   signature: void sub_1411a0240(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119fe30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411a0240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0240_0) == 16, "");

// 0x1411a0240 sub_1411a0240 (157 bytes)
// likely: that there is no result (heuristic)
void sub_1411a0240(struct s_1411a0240_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    __chkstk();
    v1 = (void *)a1->f0x0_64;
    if (a1->f0x8_64 == 0) {
        sub_1411e1720(); return;
    }
    v2 = v1 + 32;
    v3 = 0;
    do {
        if (*(uint64_u *)(v2 - 16) == (uint64_t)sub_14119fde0) {
            sub_1411e1720();
            sub_1411e1720();
        }
        v3 = v3 + 1;
        v2 = v2 + 56;
    } while (v3 < a1->f0x8_64);
    sub_1411e1720(); return;
}
