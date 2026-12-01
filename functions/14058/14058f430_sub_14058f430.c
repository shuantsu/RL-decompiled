/* sub_14058f430 @ 0x14058f430
 * 748 bytes, 41 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058f449 _wcsicmp (import)
 *   0x14058f468 _wcsicmp (import)
 *   0x14058f48c _wcsicmp (import)
 *   0x14058f4b0 _wcsicmp (import)
 *   0x14058f4d4 _wcsicmp (import)
 *   0x14058f4f8 _wcsicmp (import)
 *   0x14058f51c _wcsicmp (import)
 *   0x14058f540 _wcsicmp (import)
 *   0x14058f564 _wcsicmp (import)
 *   0x14058f588 _wcsicmp (import)
 *   0x14058f5ac _wcsicmp (import)
 *   0x14058f5d0 _wcsicmp (import)
 *   0x14058f5f4 _wcsicmp (import)
 *   0x14058f618 _wcsicmp (import)
 *   0x14058f63c _wcsicmp (import)
 *   0x14058f660 _wcsicmp (import)
 *   0x14058f684 _wcsicmp (import)
 *   0x14058f6a8 _wcsicmp (import)
 *   0x14058f6cc _wcsicmp (import)
 *   0x14058f6f0 _wcsicmp (import)
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c05b88 u"TMGS_FromTextureGroup"
 *   0x141c05bb8 u"TMGS_SimpleAverage"
 *   0x141c05be0 u"TMGS_Sharpen0"
 *   0x141c05c00 u"TMGS_Sharpen1"
 *   0x141c05c20 u"TMGS_Sharpen2"
 *   0x141c05c40 u"TMGS_Sharpen3"
 *   0x141c05c60 u"TMGS_Sharpen4"
 *   0x141c05c80 u"TMGS_Sharpen5"
 *   0x141c05ca0 u"TMGS_Sharpen6"
 *   0x141c05cc0 u"TMGS_Sharpen7"
 *   0x141c05ce0 u"TMGS_Sharpen8"
 *   0x141c05d00 u"TMGS_Sharpen9"
 *   0x141c05d20 u"TMGS_Sharpen10"
 *   0x141c05d40 u"TMGS_NoMipmaps"
 *   0x141c05d60 u"TMGS_LeaveExistingMips"
 *   0x141c05d90 u"TMGS_Blur1"
 *   (4 more)
 * interface:
 *   signature: i64@rax sub_14058f430(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14058f430 sub_14058f430 (748 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_14058f430(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = _wcsicmp(u"TMGS_FromTextureGroup", a1, a3) /* likely */;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_SimpleAverage", a1) /* likely */ == 0) {
        return 1;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen0", a1) /* likely */ == 0) {
        return 2;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen1", a1) /* likely */ == 0) {
        return 3;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen2", a1) /* likely */ == 0) {
        return 4;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen3", a1) /* likely */ == 0) {
        return 5;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen4", a1) /* likely */ == 0) {
        return 6;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen5", a1) /* likely */ == 0) {
        return 7;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen6", a1) /* likely */ == 0) {
        return 8;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen7", a1) /* likely */ == 0) {
        return 9;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen8", a1) /* likely */ == 0) {
        return 10;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen9", a1) /* likely */ == 0) {
        return 11;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Sharpen10", a1) /* likely */ == 0) {
        return 12;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_NoMipmaps", a1) /* likely */ == 0) {
        return 13;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_LeaveExistingMips", a1) /* likely */ == 0) {
        return 14;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Blur1", a1) /* likely */ == 0) {
        return 15;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Blur2", a1) /* likely */ == 0) {
        return 16;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Blur3", a1) /* likely */ == 0) {
        return 17;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Blur4", a1) /* likely */ == 0) {
        return 18;
    }
    if ((uint32_t)_wcsicmp(u"TMGS_Blur5", a1) /* likely */ != 0) {
        return a2 != 0;
    }
    return 19;
}
