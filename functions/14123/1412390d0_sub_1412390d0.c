/* sub_1412390d0 @ 0x1412390d0
 * source (likely, from 1 reporter call): crypto\evp\p_legacy.c:72
 * contains code of (likely; no name: none is this function's alone): evp_pkey_get0_EC_KEY_int (crypto\evp\p_legacy.c:72)
 * 97 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412390d7 __chkstk
 *   0x1412390e2 sub_1411fa870
 *   0x1412390ee sub_1411f1920
 *   0x141239106 sub_1411f1a40
 *   0x141239117 sub_1411f1b40
 * tail calls:
 *   sub_1411fc570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87450 "crypto\\evp\\p_legacy.c"
 *   0x141f87468 "evp_pkey_get0_EC_KEY_int"
 * interface:
 *   signature: i64@rax sub_1412390d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fc570_0; /* likely: accessed elsewhere (types.h) */

// 0x1412390d0 sub_1412390d0 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_1412390d0(struct s_1411fc570_0 *a1)
{
    __chkstk();
    if ((uint32_t)sub_1411fa870(a1) == 408) {
        return sub_1411fc570(a1);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\p_legacy.c", 72, "evp_pkey_get0_EC_KEY_int");
    sub_1411f1b40(6, 142, 0) /* likely */;
    return 0;
}
