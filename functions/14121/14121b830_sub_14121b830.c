/* sub_14121b830 @ 0x14121b830
 * source (likely, from 1 reporter call): crypto\param_build.c:110
 * 85 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121b837 __chkstk
 *   0x14121b846 sub_1411ec540
 *   0x14121b85a sub_1411ec550
 *   0x14121b86f sub_1411e1720
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84910 "crypto\\param_build.c"
 * interface:
 *   signature: void sub_14121b830(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_14121b830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec550_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b830_0) == 24, "");

struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

// 0x14121b830 sub_14121b830 (85 bytes)
// likely: that there is no result (heuristic)
void sub_14121b830(struct s_14121b830_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a1->f0x10_64);
    if (v1 >= 1) {
        v2 = (uint32_t)v1;
        do {
            sub_1411ec550(a1->f0x10_64);
            sub_1411e1720();
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}
