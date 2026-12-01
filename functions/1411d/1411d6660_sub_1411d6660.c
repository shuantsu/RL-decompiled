/* sub_1411d6660 @ 0x1411d6660
 * source (likely, from 3 reporter calls): ssl\ssl_conf.c:1007-1010
 * 157 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d666f __chkstk
 *   0x1411d66a0 sub_1411e1720
 *   0x1411d66c0 sub_1411e1720
 *   0x1411d66d3 sub_1411ec580
 *   0x1411d66e8 sub_1411e1720
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63ce0 "ssl\\ssl_conf.c"
 * interface:
 *   signature: void sub_1411d6660(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411d6530_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411d6660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    uint64_t f0xa8_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6660_0) == 176, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d6660 sub_1411d6660 (157 bytes)
// likely: that there is no result (heuristic)
void sub_1411d6660(struct s_1411d6660_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = 9;
        do {
            sub_1411e1720();
            v1 = v1 - 1;
        } while (v1 != 0);
        sub_1411e1720();
        sub_1411ec580(a1->f0xa8_64, sub_1411ff1d0);
        sub_1411e1720();
    }
    return;
}
