/* sub_14125f640 @ 0x14125f640
 * source (likely, from 1 reporter call): crypto\ec\ecx_meth.c:882
 * contains code of (likely; no name: none is this function's alone): pkey_ecd_ctrl (crypto\ec\ecx_meth.c:882)
 * 118 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125f647 __chkstk
 *   0x14125f66c sub_1412a9270
 *   0x14125f676 sub_1411f1920
 *   0x14125f68e sub_1411f1a40
 *   0x14125f69e sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f904b0 "crypto\\ec\\ecx_meth.c"
 *   0x141f905c0 "pkey_ecd_ctrl"
 * interface:
 *   signature: i32@rax sub_14125f640(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14125f640 sub_14125f640 (118 bytes)
// likely: the result (heuristic)
int32_t sub_14125f640(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    __chkstk();
    if (a2 == 1) {
        if (a4 != 0) {
            if (a4 != sub_1412a9270()) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecx_meth.c", 882, "pkey_ecd_ctrl");
                sub_1411f1b40(16, 138, 0) /* likely */;
                return 0;
            }
        }
    } else if (a2 != 7) {
        return 0xfffffffe;
    }
    return 1;
}
