/* sub_141269610 @ 0x141269610
 * source (likely, from 1 reporter call): crypto\dsa\dsa_pmeth.c:202
 * contains code of (likely; no name: none is this function's alone): pkey_dsa_ctrl_str (crypto\dsa\dsa_pmeth.c:202)
 * 280 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141269620 __chkstk
 *   0x14126963b strcmp (import)
 *   0x141269647 atoi (import)
 *   0x141269670 strcmp (import)
 *   0x14126967c atoi (import)
 *   0x1412696a5 strcmp (import)
 *   0x1412696b1 sub_1411f9a40
 *   0x1412696bb sub_1411f1920
 *   0x1412696d3 sub_1411f1a40
 *   0x1412696e2 sub_1411f1b40
 * tail calls:
 *   sub_1412bfa50
 *   sub_1412bfb30
 *   sub_1412bfaf0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cb98 "dsa_paramgen_bits"
 *   0x141f8cbb0 "dsa_paramgen_q_bits"
 *   0x141f8cbc8 "dsa_paramgen_md"
 *   0x141f94ee0 "crypto\\dsa\\dsa_pmeth.c"
 *   0x141f94f08 "pkey_dsa_ctrl_str"
 * interface:
 *   signature: i64@rax sub_141269610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141218370_0; /* likely: accessed elsewhere (types.h) */

// 0x141269610 sub_141269610 (280 bytes)
// likely: the result (heuristic)
uint64_t sub_141269610(struct s_141218370_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)strcmp(a2, "dsa_paramgen_bits") /* likely */ == 0) {
        return sub_1412bfa50(a1, (uint32_t)atoi(a3) /* likely */);
    }
    if ((uint32_t)strcmp(a2, "dsa_paramgen_q_bits") /* likely */ == 0) {
        return sub_1412bfb30(a1, (uint32_t)atoi(a3) /* likely */);
    }
    if ((uint32_t)strcmp(a2, "dsa_paramgen_md") /* likely */ != 0) {
        return 0xfffffffe;
    }
    v1 = sub_1411f9a40(a3);
    if (v1 != 0) {
        return sub_1412bfaf0(a1, v1);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dsa\\dsa_pmeth.c", 202, "pkey_dsa_ctrl_str");
    sub_1411f1b40(10, 106, 0) /* likely */;
    return 0;
}
