/* class_141c74ff0::vf78 @ 0x1406bd150
 * name: class_141c74ff0::vf78 (vtable); C name class_141c74ff0__vf78
 * 157 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406bd154 sub_14039caf0
 *   0x1406bd166 sub_140397a90
 *   0x1406bd184 sub_140de3920
 *   0x1406bd19f (indirect)
 *   0x1406bd1cd sub_140dddad0
 *   0x1406bd1d2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406bd1d7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c675e0 u"SERVER"
 * globals:
 *   0x1422b1458 g_1422b1458 read 8
 *   0x1423b8e3c g_1423b8e3c read|write 4
 *   0x1423b8e64 g_1423b8e64 read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c74ff0 (slot 78, overrides class_141b54748::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c74ff0 vtable_141c74ff0 [code]
 * interface:
 *   signature: i32@rax class_141c74ff0__vf78()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1406bd150 class_141c74ff0__vf78 (157 bytes)
// likely: the result (heuristic)
int32_t class_141c74ff0__vf78(void)
{
    uint32_t v1, v2, v4;
    void *v3;

    v1 = (uint32_t)sub_140397a90(sub_14039caf0(), u"SERVER", 0);
    if (v1 == 1) {
        *(uint32_u *)&g_1423b8e3c = v1;
        v2 = *(uint32_u *)&g_1423b8e64;
        do {
            if (v2 != 0) break;
            sub_140de3920();
            v3 = *(ptr_u *)&g_1424fb810;
            VCALL(v3, 78)(v3, v_fconvert64to32x2((uint128_t)*(uint64_u *)&g_1422b1458)) /* likely */;
            v4 = *(uint32_u *)&g_1423b8e3c;
            *(uint32_u *)&g_1423b8e64 = 1;
            v2 = 1;
        } while (v4 != 0);
        *(uint32_u *)&g_1423b8e3c = 0;
    }
    *(uint32_u *)&g_1423b8e64 = 1;
    sub_140dddad0();
    AK__TempAlloc__DumpTempAllocsToFile();
    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint32_u *)&g_1423b8e64 = 1;
    return 0;
}
