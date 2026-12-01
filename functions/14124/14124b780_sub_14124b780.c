/* sub_14124b780 @ 0x14124b780
 * source (likely, from 1 reporter call): crypto\evp\evp_fetch.c:496
 * contains code of (likely; no name: none is this function's alone): evp_set_default_properties_int (crypto\evp\evp_fetch.c:496)
 * 170 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b795 __chkstk
 *   0x14124b7b1 sub_141262a00
 *   0x14124b7be sub_1411f1920
 *   0x14124b7d6 sub_1411f1a40
 *   0x14124b7e6 sub_1411f1b40
 *   0x14124b7fb evp_set_parsed_default_properties
 *   0x14124b807 sub_141262d40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a620 "crypto\\evp\\evp_fetch.c"
 *   0x141f8a690 "evp_set_default_properties_int"
 * interface:
 *   signature: i32@rax sub_14124b780(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14124b780 sub_14124b780 (170 bytes)
// likely: the result (heuristic)
int32_t sub_14124b780(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;

    __chkstk();
    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_141262a00(a1, a2, 1);
        if (v1 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_fetch.c", 496, "evp_set_default_properties_int");
            sub_1411f1b40((uint32_t)((uint64_t)v1 + 6), 210, 0) /* likely */;
            return 0;
        }
    }
    if ((uint32_t)evp_set_parsed_default_properties(a1, v1, a3, a4) != 0) {
        return 1;
    }
    sub_141262d40(v1) /* likely */;
    return 0;
}
