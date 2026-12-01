/* sub_141324da0 @ 0x141324da0
 * source (likely, from 2 reporter calls): providers\implementations\signature\eddsa_sig.c
 * contains code of (likely; no name: none is this function's alone): eddsa_newctx (providers\implementations\signature\eddsa_sig.c)
 * 152 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141324da7 __chkstk
 *   0x141324db2 sub_14028edf0
 *   0x141324dda sub_1411e1a00
 *   0x141324de7 sub_1411f1920
 *   0x141324dfd sub_1411f1a40
 *   0x141324e0d sub_1411f1b40
 *   0x141324e22 sub_14122f1d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4110 "providers\\implementations\\signature\\eddsa_sig.c"
 *   0x141ff4140 "eddsa_newctx"
 * interface:
 *   signature: i64@rax sub_141324da0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141324da0 sub_141324da0 (152 bytes)
// likely: the result (heuristic)
void *sub_141324da0(struct s_14122f1d0_0 *a1)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (void *)sub_1411e1a00(288);
    if (v1 != NULL) {
        *(uint64_u *)v1 = sub_14122f1d0(a1);
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\signature\\eddsa_sig.c", (uint32_t)((uint64_t)v1 + 77), "eddsa_newctx");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
    return NULL;
}
