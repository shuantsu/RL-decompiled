/* sub_141321530 @ 0x141321530
 * source (likely, from 4 reporter calls): providers\implementations\signature\dsa_sig.c:112
 * contains code of (likely; no name: none is this function's alone): dsa_newctx (providers\implementations\signature\dsa_sig.c)
 * 229 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141321540 __chkstk
 *   0x14132154e sub_14028edf0
 *   0x14132156d sub_1411e1a00
 *   0x141321581 sub_14122f1d0
 *   0x1413215a2 sub_1411edbf0
 *   0x1413215be sub_1411e1720
 *   0x1413215c5 sub_1411f1920
 *   0x1413215db sub_1411f1a40
 *   0x1413215eb sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3448 "providers\\implementations\\signature\\dsa_sig.c"
 *   0x141ff3478 "dsa_newctx"
 * interface:
 *   signature: i64@rax sub_141321530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141321530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321530_32) == 28, "");

// 0x141321530 sub_141321530 (229 bytes)
// likely: the result (heuristic)
uint64_t sub_141321530(struct s_14122f1d0_0 *a1, void *a2)
{
    struct s_141321530_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = (struct s_141321530_32 *)sub_1411e1a00(376);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14122f1d0(a1);
    v1->f0x18_32 = v1->f0x18_32 | 1;
    v1->f0x0_64 = v2;
    if (a2 != NULL) {
        v3 = sub_1411edbf0(a2, "providers\\implementations\\signature\\dsa_sig.c", 112) /* likely */;
        v1->f0x8_64 = v3;
        if (v3 == 0) {
            sub_1411e1720();
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\dsa_sig.c", 115, "dsa_newctx");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            v1 = NULL;
        }
    }
    return (uint64_t)v1;
}
