/* class_141c4f170::vf1 @ 0x140635900
 * name: class_141c4f170::vf1 (vtable); C name class_141c4f170__vf1
 * 232 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140635921 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140635934 QueryPerformanceCounter (import)
 *   0x14063597b (indirect)
 *   0x140635986 QueryPerformanceCounter (import)
 *   0x1406359ae QueryPerformanceCounter (import)
 *   0x1406359d3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c4eef0 u"EndDrawingCommand"
 * globals:
 *   0x1422cf560 g_1422cf560 write 4
 *   0x1424f69fc g_1424f69fc read|write 4
 *   0x1424f6b3c g_1424f6b3c write 4
 *   0x1424f6b44 g_1424f6b44 write 4
 *   0x1424fb57c g_1424fb57c read|write 4
 * class: class_141c4f170 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4f170 vtable_141c4f170 [code]
 * interface:
 *   signature: i32@rax class_141c4f170__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4f170; /* likely: a class, its layout is in types.h */

// 0x140635900 class_141c4f170__vf1 (232 bytes)
// likely: the result (heuristic)
int32_t class_141c4f170__vf1(struct class_141c4f170 *this)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint128_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    local_18 = *(uint128_u *)((void *)this + 8);
    QueryPerformanceCounter(shadow_0, u"EndDrawingCommand") /* likely */;
    v1 = local_18;
    v2 = *(uint64_u *)shadow_0;
    v3 = *(uint32_u *)&g_1424f69fc - v2;
    v4 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    *(uint32_u *)&g_1422cf560 = (v4 >> 1) & 1;
    VCALL((uint64_t)v1, 32)((uint64_t)v1, (v4 >> 2) & 1, v4 & 1) /* likely */;
    QueryPerformanceCounter(shadow_0) /* likely */;
    v5 = *(uint64_u *)shadow_0;
    v6 = v5 - *(uint32_u *)&g_1424fb57c;
    *(uint32_u *)&g_1424f6b44 = v5 - v2;
    *(uint32_u *)&g_1424fb57c = v5;
    QueryPerformanceCounter(shadow_0) /* likely */;
    v7 = *(uint32_u *)shadow_0 + v3;
    *(uint32_u *)&g_1424f69fc = 0;
    *(uint32_u *)&g_1424f6b3c = v6 <= v7 ? v6 : v6 - v7;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
