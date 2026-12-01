/* sub_141322570 @ 0x141322570
 * source (likely, from 4 reporter calls): providers\implementations\signature\rsa_sig.c:183-185
 * contains code of (likely; no name: none is this function's alone): rsa_newctx (providers\implementations\signature\rsa_sig.c:185)
 * 253 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141322580 __chkstk
 *   0x141322590 sub_14028edf0
 *   0x1413225c1 sub_1411e1a00
 *   0x1413225e3 sub_1411edbf0
 *   0x1413225f3 sub_14122f1d0
 *   0x141322623 sub_1411e1720
 *   0x141322628 sub_1411f1920
 *   0x141322640 sub_1411f1a40
 *   0x141322651 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff39c8 "rsa_newctx"
 * interface:
 *   signature: i64@rax sub_141322570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141322570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[144];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141322570_32) == 184, "");

// 0x141322570 sub_141322570 (253 bytes)
// likely: the result (heuristic)
uint64_t sub_141322570(struct s_14122f1d0_0 *a1, void *a2)
{
    struct s_141322570_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = (struct s_141322570_32 *)sub_1411e1a00(192);
    if (v1 != NULL) {
        if (a2 == NULL) {
            v2 = 0;
        } else {
            v2 = sub_1411edbf0(a2, "providers\\implementations\\signature\\rsa_sig.c", 183) /* likely */;
            if (v2 == 0) goto L_b6;
        }
        v3 = sub_14122f1d0(a1);
        v1->f0x1c_32 = v1->f0x1c_32 | 1;
        v1->f0x0_64 = v3;
        v1->f0x8_64 = v2;
        v1->f0xb0_64 = 0xfffffffffffffffe;
        return (uint64_t)v1;
    }
L_b6:
    sub_1411e1720();
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 185, "rsa_newctx");
    sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    return 0;
}
