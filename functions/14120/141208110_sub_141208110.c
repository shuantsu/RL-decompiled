/* sub_141208110 @ 0x141208110
 * source (likely, from 2 reporter calls): crypto\pem\pem_lib.c:224-226
 * 68 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141208115 __chkstk
 * tail calls:
 *   sub_1411ee570
 *   sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 * interface:
 *   signature: void sub_141208110(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x141208110 sub_141208110 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141208110(struct s_1411eec60_0 *a1, uint8_t a2, uint64_t a3)
{
    __chkstk();
    if ((a2 & 1) == 0) {
        sub_1411e1720(); return;
    }
    sub_1411ee570(a1, a3, "crypto\\pem\\pem_lib.c", 224) /* likely */; return;
}
