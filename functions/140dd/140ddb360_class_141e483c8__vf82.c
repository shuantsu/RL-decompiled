/* class_141e483c8::vf82 @ 0x140ddb360
 * name: class_141e483c8::vf82 (vtable); C name class_141e483c8__vf82
 * 116 bytes, 12 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddb3be sub_140396550
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e46658 u"%s error: Invalid Call"
 *   0x141e46688 u"%s error: XMA Decoder Error"
 *   0x141e466c0 u"%s error: XAPO Creation Failed"
 *   0x141e46700 u"%s error: Device Invalidated"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e483c8 (slot 82, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 82 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: i32@rax class_141e483c8__vf82(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140ddb360 class_141e483c8__vf82 (116 bytes)
// likely: the result (heuristic)
int32_t class_141e483c8__vf82(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        return 1;
    }
    if (a3 == 0x88960001) {
        v1 = (uint64_t)u"%s error: Invalid Call";
    } else if (a3 == 0x88960002) {
        v1 = (uint64_t)u"%s error: XMA Decoder Error";
    } else if (a3 == 0x88960003) {
        v1 = (uint64_t)u"%s error: XAPO Creation Failed";
    } else {
        if (a3 != 0x88960004) {
            return 0;
        }
        v1 = (uint64_t)u"%s error: Device Invalidated";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 775, v1, a2) /* likely */;
    return 0;
}
