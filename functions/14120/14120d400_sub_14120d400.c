/* sub_14120d400 @ 0x14120d400
 * 153 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d40b __chkstk
 *   0x14120d430 sub_1411ecc10
 *   0x14120d44b sub_1411ecb00
 *   0x14120d477 sub_14120d510
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f83228 "Global default library context"
 *   0x141f83248 "Thread-local default library context"
 *   0x141f83270 "Non-default library context"
 * globals:
 *   0x14251a1b0 g_14251a1b0 addr
 *   0x14251a378 g_14251a378 arg
 *   0x14251a37c g_14251a37c arg
 *   0x14251a380 g_14251a380 read 4
 * interface:
 *   signature: i64@rax sub_14120d400(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14120d400 sub_14120d400 (153 bytes)
// likely: the result (heuristic)
uint64_t sub_14120d400(uint64_t a1)
{
    uint64_t v1, v2, v3;

    __chkstk();
    if (a1 != 0) {
        v1 = a1;
    } else {
        v2 = sub_1411ecc10(&g_14251a378, sub_14120cff0);
        if (((uint32_t)v2 != 0 ? *(uint32_u *)&g_14251a380 : 0) == 0) {
            v1 = (uint64_t)&g_14251a1b0;
        } else {
            v1 = sub_1411ecb00(&g_14251a37c);
            if (v1 == 0) {
                v1 = (uint64_t)&g_14251a1b0;
            }
        }
    }
    if (v1 == (uint64_t)&g_14251a1b0) {
        return (uint64_t)"Global default library context";
    }
    if ((uint32_t)sub_14120d510(a1) != 0) {
        v3 = (uint64_t)"Thread-local default library context";
    } else {
        v3 = (uint64_t)"Non-default library context";
    }
    return v3;
}
