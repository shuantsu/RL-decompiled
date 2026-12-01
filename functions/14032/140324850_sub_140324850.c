/* sub_140324850 @ 0x140324850
 * 270 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032486b LoadLibraryW (import)
 *   0x140324886 sub_1403e31c0
 *   0x14032489c sub_1403e31c0
 *   0x1403248b2 sub_1403e31c0
 *   0x1403248c8 sub_1403e31c0
 *   0x1403248de sub_1403e31c0
 *   0x140324917 SymGetOptions (import)
 *   0x140324924 SymSetOptions (import)
 *   0x14032492a GetCurrentProcess (import)
 *   0x14032493d SymInitialize (import)
 *   0x140324943 sub_14031e140
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b51cf0 u"PSAPI.DLL"
 *   0x141b51d08 u"EnumProcesses"
 *   0x141b51d28 u"EnumProcessModules"
 *   0x141b51d50 u"GetModuleFileNameExA"
 *   0x141b51d80 u"GetModuleBaseNameA"
 *   0x141b51da8 u"GetModuleInformation"
 * globals:
 *   0x1423db7fc g_1423db7fc read|write 4
 *   0x1423dda88 g_1423dda88 read|write 8
 *   0x1423dda90 g_1423dda90 read|write 8
 *   0x1423dda98 g_1423dda98 read|write 8
 *   0x1423ddaa0 g_1423ddaa0 read|write 8
 *   0x1423ddaa8 g_1423ddaa8 write 8
 * interface:
 *   signature: i32@rax sub_140324850()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140324850 sub_140324850 (270 bytes)
// likely: the result (heuristic)
int32_t sub_140324850(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = *(uint32_u *)&g_1423db7fc;
    if (v1 != 0) {
        return v1;
    }
    v2 = LoadLibraryW(u"PSAPI.DLL") /* likely */;
    if (v2 == 0) {
        return 0;
    }
    *(uint64_u *)&g_1423dda88 = sub_1403e31c0(v2, u"EnumProcesses");
    *(uint64_u *)&g_1423dda90 = sub_1403e31c0(v2, u"EnumProcessModules");
    *(uint64_u *)&g_1423ddaa0 = sub_1403e31c0(v2, u"GetModuleFileNameExA");
    *(uint64_u *)&g_1423dda98 = sub_1403e31c0(v2, u"GetModuleBaseNameA");
    v3 = sub_1403e31c0(v2, u"GetModuleInformation");
    v4 = *(uint64_u *)&g_1423dda88;
    *(uint64_u *)&g_1423ddaa8 = v3;
    if (v4 != 0 && *(uint64_u *)&g_1423dda90 != 0 && *(uint64_u *)&g_1423ddaa0 != 0 && *(uint64_u *)&g_1423dda98 != 0 && v3 != 0) {
        v5 = SymGetOptions() /* likely */;
        SymSetOptions((uint32_t)v5 | 0x80000e17) /* likely */;
        v6 = GetCurrentProcess() /* likely */;
        SymInitialize(v6, 0, 1) /* likely */;
        sub_14031e140();
        *(uint32_u *)&g_1423db7fc = 1;
        return 1;
    }
    return 0;
}
