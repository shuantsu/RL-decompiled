/* sub_1412a6980 @ 0x1412a6980
 * source (likely, from 5 reporter calls): crypto\ui\ui_lib.c:599-605
 * contains code of (likely; no name: none is this function's alone): UI_create_method (crypto\ui\ui_lib.c:605)
 * 216 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a698b __chkstk
 *   0x1412a69a6 sub_1411e1a00
 *   0x1412a69c3 sub_1411edbf0
 *   0x1412a69dc sub_1411ed3d0
 *   0x1412a6a03 sub_1411e1720
 *   0x1412a6a18 sub_1411e1720
 *   0x1412a6a1d sub_1411f1920
 *   0x1412a6a35 sub_1411f1a40
 *   0x1412a6a46 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba7f0 "crypto\\ui\\ui_lib.c"
 *   0x141fba8f0 "UI_create_method"
 * interface:
 *   signature: i64@rax sub_1412a6980(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a6980 sub_1412a6980 (216 bytes)
// likely: the result (heuristic)
void *sub_1412a6980(void *a1)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)sub_1411e1a00(88);
    if (v1 != NULL) {
        v2 = sub_1411edbf0(a1, "crypto\\ui\\ui_lib.c", 599) /* likely */;
        *(uint64_u *)v1 = v2;
        if (v2 != 0) {
            if ((uint32_t)sub_1411ed3d0(14, v1, v1 + 72) != 0) {
                return v1;
            }
        }
        sub_1411e1720();
    }
    sub_1411e1720();
    sub_1411f1920();
    sub_1411f1a40("crypto\\ui\\ui_lib.c", 605, "UI_create_method");
    sub_1411f1b40(40, 0xc0100, 0) /* likely */;
    return NULL;
}
