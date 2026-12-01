/* sub_1417c0330 @ 0x1417c0330
 * 386 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c033b LoadLibraryA (import)
 *   0x1417c035b GetProcAddress (import)
 *   0x1417c0376 GetProcAddress (import)
 *   0x1417c0391 GetProcAddress (import)
 *   0x1417c03ac GetProcAddress (import)
 *   0x1417c03c7 GetProcAddress (import)
 *   0x1417c03e2 GetProcAddress (import)
 *   0x1417c0432 (indirect)
 *   0x1417c0450 MessageBoxA (import)
 *   0x1417c045d FreeLibrary (import)
 *   0x1417c048d MessageBoxA (import)
 *   0x1417c049a FreeLibrary (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420783e8 "AgPerfMon_x64.dll"
 *   0x142078400 "AgPmCreateSourceConnection"
 *   0x142078420 "AgPmDestroySourceConnection"
 *   0x142078440 "AgPmRegisterEvent"
 *   0x142078458 "AgPmSubmitEvent"
 *   0x142078468 "AgPmEventEnabled"
 *   0x142078480 "AgPmEventLoggingEnabled"
 *   0x142078498 "AGEIA PerfMON ERROR"
 *   0x1420784b0 "The AGEIA PerfMON DLL does not contain all required entrypoi..."
 *   0x142078530 "The AGEIA PerfMON DLL was not able to load properly, PerfMON..."
 * globals:
 *   0x14255b8e0 g_14255b8e0 read|write 8
 *   0x14255b8e8 g_14255b8e8 read|write 8
 *   0x14255b8f0 g_14255b8f0 read|write 8
 *   0x14255b8f8 g_14255b8f8 read|write 8
 *   0x14255b900 g_14255b900 read|write 8
 *   0x14255b908 g_14255b908 read|write 8
 *   0x14255b910 g_14255b910 write 8
 * interface:
 *   signature: i64@rax sub_1417c0330()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417c0330 sub_1417c0330 (386 bytes)
// likely: the result (heuristic)
uint64_t sub_1417c0330(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = LoadLibraryA("AgPerfMon_x64.dll") /* likely */;
    *(uint64_u *)&g_14255b8e0 = v1;
    if (v1 == 0) {
        return 0;
    }
    v2 = GetProcAddress(v1, "AgPmCreateSourceConnection") /* likely */;
    v3 = *(uint64_u *)&g_14255b8e0;
    *(uint64_u *)&g_14255b8e8 = v2;
    v4 = GetProcAddress(v3, "AgPmDestroySourceConnection") /* likely */;
    v5 = *(uint64_u *)&g_14255b8e0;
    *(uint64_u *)&g_14255b8f0 = v4;
    v6 = GetProcAddress(v5, "AgPmRegisterEvent") /* likely */;
    v7 = *(uint64_u *)&g_14255b8e0;
    *(uint64_u *)&g_14255b8f8 = v6;
    v8 = GetProcAddress(v7, "AgPmSubmitEvent") /* likely */;
    v9 = *(uint64_u *)&g_14255b8e0;
    *(uint64_u *)&g_14255b900 = v8;
    v10 = GetProcAddress(v9, "AgPmEventEnabled") /* likely */;
    v11 = *(uint64_u *)&g_14255b8e0;
    *(uint64_u *)&g_14255b908 = v10;
    v12 = GetProcAddress(v11, "AgPmEventLoggingEnabled") /* likely */;
    v13 = *(uint64_u *)&g_14255b8e8;
    *(uint64_u *)&g_14255b910 = v12;
    if (v13 != 0 && *(uint64_u *)&g_14255b8f0 != 0 && *(uint64_u *)&g_14255b8f8 != 0 && *(uint64_u *)&g_14255b900 != 0 && *(uint64_u *)&g_14255b908 != 0 && v12 != 0) {
        v14 = ((fn_t)v13)(0x6121900) /* likely */;
        if (v14 == 0) {
            MessageBoxA(0, "The AGEIA PerfMON DLL was not able to load properly, PerfMON is disabled.", "AGEIA PerfMON ERROR", (uint32_t)(v14 + 16)) /* likely */;
            FreeLibrary(*(uint64_u *)&g_14255b8e0) /* likely */;
            *(uint64_u *)&g_14255b8e0 = v14;
        }
        return v14;
    }
    MessageBoxA(0, "The AGEIA PerfMON DLL does not contain all required entrypoints, PerfMON is disabled.  Install the latest AgPerfMon.dll.", "AGEIA PerfMON ERROR", 16) /* likely */;
    FreeLibrary(*(uint64_u *)&g_14255b8e0) /* likely */;
    *(uint64_u *)&g_14255b8e0 = 0;
    return 0;
}
