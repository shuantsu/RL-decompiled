/* sub_1412a49a0 @ 0x1412a49a0
 * source (likely, from 1 reporter call): crypto\conf\conf_def.c:202
 * contains code of (likely; no name: none is this function's alone): parsebool (crypto\conf\conf_def.c:202)
 * 197 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a49ab __chkstk
 *   0x1412a49c0 sub_14122e040
 *   0x1412a49d7 sub_14122e040
 *   0x1412a49ea sub_14122e040
 *   0x1412a49fd sub_14122e040
 *   0x1412a4a06 sub_1411f1920
 *   0x1412a4a1e sub_1411f1a40
 *   0x1412a4a2d sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47730 "false"
 *   0x141f65a7c "true"
 *   0x141fba1e8 "crypto\\conf\\conf_def.c"
 *   0x141fba20c "on"
 *   0x141fba210 "off"
 *   0x141fba218 "parsebool"
 * interface:
 *   signature: i32@rax sub_1412a49a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a49a0 sub_1412a49a0 (197 bytes)
// likely: the result (heuristic)
int32_t sub_1412a49a0(void *a1, void *a2)
{
    __chkstk();
    if ((uint32_t)sub_14122e040() == 0) {
        *(uint32_u *)a2 = 1;
        return 1;
    }
    if ((uint32_t)sub_14122e040() == 0) {
        *(uint32_u *)a2 = 1;
        return 1;
    }
    if ((uint32_t)sub_14122e040() != 0) {
        if ((uint32_t)sub_14122e040() != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\conf\\conf_def.c", 202, "parsebool");
            sub_1411f1b40(14, 122, 0) /* likely */;
            return 0;
        }
    }
    *(uint32_u *)a2 = 0;
    return 1;
}
