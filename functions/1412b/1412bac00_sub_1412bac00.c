/* sub_1412bac00 @ 0x1412bac00
 * source (likely, from 1 reporter call): crypto\ui\ui_util.c
 * 72 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bac07 __chkstk
 *   0x1412bac28 sub_1411edb30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3238 "crypto\\ui\\ui_util.c"
 * interface:
 *   signature: i32@rax sub_1412bac00(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412bac00 sub_1412bac00 (72 bytes)
// likely: the result (heuristic)
int32_t sub_1412bac00(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = *(uint64_u *)a3;
    if (v1 != 0) {
        v2 = sub_1411edb30(v1, 16, "crypto\\ui\\ui_util.c", 77) /* likely */;
        *(uint64_u *)a3 = v2;
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}
