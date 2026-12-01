/* sub_140553930 @ 0x140553930
 * 968 bytes, 37 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055397d sub_140394480
 *   0x1405539ef sub_140302090
 *   0x140553a0a (indirect)
 *   0x140553a1a (indirect)
 *   0x140553a26 sub_1403077f0
 *   0x140553a40 sub_1403e41e0
 *   0x140553a49 Sleep (import)
 *   0x140553a67 sub_140302090
 *   0x140553a7e QueryPerformanceCounter (import)
 *   0x140553a96 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140553abf sub_140302090
 *   0x140553ad7 sub_1403e41e0
 *   0x140553ae9 Sleep (import)
 *   0x140553b03 sub_140310870
 *   0x140553b0c QueryPerformanceCounter (import)
 *   0x140553b34 QueryPerformanceCounter (import)
 *   0x140553b5f QueryPerformanceCounter (import)
 *   0x140553bc8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140553bf1 (indirect)
 *   0x140553c07 (indirect)
 *   0x140553c18 (indirect)
 *   0x140553c2a (indirect)
 *   0x140553c5b (indirect)
 *   0x140553c61 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140553c6a QueryPerformanceCounter (import)
 *   0x140553c80 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140553c90 QueryPerformanceCounter (import)
 * structure: 22 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141beea98 u"Tick RenderingTickables"
 *   0x141beeac8 u"Render Idle"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422c2074 g_1422c2074 read 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423c1770 g_1423c1770 read 4
 *   0x1423c1794 g_1423c1794 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f68a8 g_1424f68a8 read 4
 *   0x1424f68ac g_1424f68ac read 4
 *   0x1424f6918 g_1424f6918 read|write 4
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f69fc g_1424f69fc read|write 4
 *   0x1424f6f60 g_1424f6f60 addr|arg
 *   0x1424f6fb0 g_1424f6fb0 read 8
 *   0x1424f6fb8 g_1424f6fb8 read 4
 *   0x1424f7190 g_1424f7190 read|write 8
 *   (1 more)
 * interface:
 *   signature: void sub_140553930()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140553930 sub_140553930 (968 bytes)
// likely: that there is no result (heuristic)
void sub_140553930(void)
{
    void *v1, *v10, *v11, *v13;
    uint64_t v2, v6, v8;
    uint32_t v3, v4, v7;
    double v5;
    int32_t v9, v12;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    shadow_0 = 0;
    sub_140394480(&g_1424f6920, 0x10000, 0, 1, 0, sub_140324960, sub_140324820);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        return;
    }
    do {
        if ((uint32_t)sub_140302090(&g_1424f6f60, &shadow_2, &shadow_0) != 0) {
            do {
                v1 = (void *)shadow_2;
                v2 = VCALL(v1, 1)(v1, &shadow_2, &shadow_0) /* likely */;
                VCALL(v1, 0)(v1, 0) /* likely */;
                sub_1403077f0(&g_1424f6f60, (uint32_t)v2);
                while (*(uint32_u *)&g_1424f68a8 != 0) {
                    if (*(uint32_u *)&g_1423c1770 != 0) {
                        sub_1403e41e0(0) /* likely */;
                    }
                    Sleep(0.001f) /* likely */;
                }
            } while ((uint32_t)sub_140302090(&g_1424f6f60, &shadow_2, &shadow_0) != 0);
        }
        *(uint32_u *)&g_1424f6918 = 1;
        QueryPerformanceCounter(&shadow_3, &shadow_2, &shadow_0) /* likely */;
        v3 = shadow_3;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (*(uint32_u *)&g_1424f68a0 == 0) goto continue_b34;
        do {
            if ((uint32_t)sub_140302090(&g_1424f6f60, &shadow_2, &shadow_0) != 0) break;
            if (*(uint32_u *)&g_1423c1770 != 0) {
                sub_1403e41e0(0) /* likely */;
            }
            while (*(uint32_u *)&g_1423c1794 != 0) {
                Sleep(1.0f) /* likely */;
            }
            sub_140310870(&g_1424f6f60);
            QueryPerformanceCounter(&local_a8) /* likely */;
            *(uint32_u *)&g_1424f69fc = *(uint32_u *)&g_1424f69fc + (local_a8 - v3);
            v4 = *(uint32_u *)&g_1424f7198;
            if (((uint8_t)v4 & 1) == 0) {
                *(uint32_u *)&g_1424f7198 = v4 | 1;
                QueryPerformanceCounter(&local_a0) /* likely */;
                *(double_u *)&g_1424f7190 = (double)(int64_t)local_a0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            }
            QueryPerformanceCounter(&local_98) /* likely */;
            v5 = (double)(int64_t)local_98 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            v6 = v_fconvert64to32x2((uint128_t)as_u64(v5 - *(double_u *)&g_1424f7190));
            if (*(uint32_u *)&g_1424f6918 != 0) {
                if (!(as_f32((uint32_t)v6) > 1.0f / *(float_u *)&g_1422c2074)) goto continue_b33;
            }
            if (*(uint32_u *)&g_1424f68a8 != 0) goto continue_b33;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            if (*(int32_u *)&g_1424f6fb8 < 1) {
                v7 = 0;
            } else {
                v8 = 0;
                v7 = 0;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + *(uint64_u *)&g_1424f6fb0);
                    if ((uint32_t)VCALL(v10, 2)(v10) /* likely */ == 0) goto continue_b28;
                    if (*(uint32_u *)&g_1424f68ac != 0) {
                        if ((uint32_t)VCALL(v10, 3)(v10) /* likely */ != 0) {
                            v11 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v11, 180)(v11) /* likely */;
                            v7 = v7 + 1;
                        }
                    }
                    VCALL(v10, 1)(v10, v6) /* likely */;
                continue_b28:
                    v12 = v9 + 1;
                    v8 = v8 + 8;
                    v9 = v12;
                } while (v9 < *(int32_u *)&g_1424f6fb8);
            }
            *(double_u *)&g_1424f7190 = v5;
            if (v7 == 0 && *(uint32_u *)&g_1424f68ac != 0) {
                v13 = *(ptr_u *)&g_1424f43b0;
                VCALL(v13, 179)(v13) /* likely */;
            }
            AK__TempAlloc__DumpTempAllocsToFile();
        continue_b33:
            QueryPerformanceCounter(&local_90) /* likely */;
            v3 = local_90;
        } while (*(uint32_u *)&g_1424f68a0 != 0);
    continue_b34:
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint32_u *)&g_1424f6918 = 0;
        QueryPerformanceCounter(&local_88) /* likely */;
        *(uint32_u *)&g_1424f69fc = *(uint32_u *)&g_1424f69fc + (local_88 - v3);
    } while (*(uint32_u *)&g_1424f68a0 != 0);
    return;
}
