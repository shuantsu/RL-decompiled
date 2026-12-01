/* sub_141344790 @ 0x141344790
 * source (likely, from 1 reporter call): crypto\cmac\cmac.c:90
 * 131 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134479b __chkstk
 *   0x1413447a9 sub_1411f54b0
 *   0x1413447b7 sub_14000b700
 *   0x1413447c5 sub_14000b700
 *   0x1413447d3 sub_14000b700
 *   0x1413447e1 sub_14000b700
 *   0x1413447f3 sub_1411f5350
 *   0x141344808 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdca8 "crypto\\cmac\\cmac.c"
 * interface:
 *   signature: void sub_141344790(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413446d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141344790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f54b0_0 * */
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141344790_0) == 140, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141344790 sub_141344790 (131 bytes)
// likely: that there is no result (heuristic)
void sub_141344790(struct s_141344790_0 *a1)
{
    struct s_1411f54b0_0 *v1;

    if (a1 != NULL) {
        __chkstk();
        sub_1411f54b0(a1->f0x0_64);
        sub_14000b700((void *)a1 + 72, 32);
        sub_14000b700((void *)a1 + 8, 32);
        sub_14000b700((void *)a1 + 40, 32);
        sub_14000b700((void *)a1 + 104, 32);
        v1 = (struct s_1411f54b0_0 *)a1->f0x0_64;
        a1->f0x88_32 = 0xffffffff;
        sub_1411f5350(v1);
        sub_1411e1720();
    }
    return;
}
