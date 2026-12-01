/* sub_140556470 @ 0x140556470
 * 407 bytes, 19 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140556496 QueryPerformanceCounter (import)
 *   0x1405564c3 QueryPerformanceCounter (import)
 *   0x14055653e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140556571 (indirect)
 *   0x140556587 (indirect)
 *   0x140556598 (indirect)
 *   0x1405565a9 (indirect)
 *   0x1405565ed (indirect)
 *   0x1405565f3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141beea98 u"Tick RenderingTickables"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422c2074 g_1422c2074 read 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a8 g_1424f68a8 read 4
 *   0x1424f68ac g_1424f68ac read 4
 *   0x1424f6918 g_1424f6918 read 4
 *   0x1424f6fb0 g_1424f6fb0 read 8
 *   0x1424f6fb8 g_1424f6fb8 read 4
 *   0x1424f7190 g_1424f7190 read|write 8
 *   0x1424f7198 g_1424f7198 read|write 4
 * interface:
 *   signature: void sub_140556470()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140556470 sub_140556470 (407 bytes)
// likely: that there is no result (heuristic)
void sub_140556470(void)
{
    uint32_t v1, v4;
    double v2;
    uint64_t v3, v5;
    int32_t v6, v9;
    void *v7, *v8, *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)&g_1424f7198;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f7198 = v1 | 1;
        QueryPerformanceCounter(shadow_0) /* likely */;
        *(double_u *)&g_1424f7190 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    }
    QueryPerformanceCounter(shadow_0) /* likely */;
    v2 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v3 = v_fconvert64to32x2((uint128_t)as_u64(v2 - *(double_u *)&g_1424f7190));
    if (*(uint32_u *)&g_1424f6918 != 0) {
        if (!(as_f32((uint32_t)v3) > 1.0f / *(float_u *)&g_1422c2074)) {
            return;
        }
    }
    if (*(uint32_u *)&g_1424f68a8 != 0) {
        return;
    }
    *(uint32_u *)shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    if (*(int32_u *)&g_1424f6fb8 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + *(uint64_u *)&g_1424f6fb0);
            if ((uint32_t)VCALL(v7, 2)(v7) /* likely */ == 0) goto continue_b12;
            if (*(uint32_u *)&g_1424f68ac != 0) {
                if ((uint32_t)VCALL(v7, 3)(v7) /* likely */ != 0) {
                    v8 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v8, 180)(v8) /* likely */;
                    v4 = v4 + 1;
                }
            }
            VCALL(v7, 1)(v7, v3) /* likely */;
        continue_b12:
            v9 = v6 + 1;
            v5 = v5 + 8;
            v6 = v9;
        } while (v6 < *(int32_u *)&g_1424f6fb8);
    }
    *(double_u *)&g_1424f7190 = v2;
    if (v4 == 0 && *(uint32_u *)&g_1424f68ac != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 179)(v10) /* likely */;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
