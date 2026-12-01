/* win32_globallookup @ 0x1412b9760
 * name: win32_globallookup (string, likely)
 * source (likely, from 3 reporter calls): crypto\dso\dso_win32.c:623-647
 * name from strings (likely, unique): "win32_globallookup" in crypto\dso\dso_win32.c:623-647
 * 487 bytes, 17 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b9768 __chkstk
 *   0x1412b978c LoadLibraryW (import)
 *   0x1412b979a sub_1411f1920
 *   0x1412b97b2 sub_1411f1a40
 *   0x1412b97c0 sub_1411f1b40
 *   0x1412b97de GetProcAddress (import)
 *   0x1412b97ef FreeLibrary (import)
 *   0x1412b97f5 sub_1411f1920
 *   0x1412b980d sub_1411f1a40
 *   0x1412b981b sub_1411f1b40
 *   0x1412b9846 GetProcAddress (import)
 *   0x1412b9859 GetProcAddress (import)
 *   0x1412b9867 (indirect)
 *   0x1412b9875 FreeLibrary (import)
 *   0x1412b987b sub_1411f1920
 *   0x1412b9893 sub_1411f1a40
 *   0x1412b98a1 sub_1411f1b40
 *   0x1412b98b8 (indirect)
 *   0x1412b98c8 GetProcAddress (import)
 *   0x1412b98de (indirect)
 *   0x1412b98e8 CloseHandle (import)
 *   0x1412b98f1 FreeLibrary (import)
 *   0x1412b9924 __security_check_cookie
 *   0x1412b9933 CloseHandle (import)
 *   0x1412b993c FreeLibrary (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f55910 u"KERNEL32.DLL"
 *   0x141fc2f90 "crypto\\dso\\dso_win32.c"
 *   0x141fc3050 "CreateToolhelp32Snapshot"
 *   0x141fc3070 "Module32First"
 *   0x141fc3080 "Module32Next"
 *   0x141fc3090 "win32_globallookup"
 * interface:
 *   signature: i64@rax win32_globallookup(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b9760 win32_globallookup (487 bytes)
// likely: the result; parameter a1 (heuristic)
uint64_t win32_globallookup(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t local_268;
    uint64_t local_240;

    __chkstk();
    v1 = LoadLibraryW(u"KERNEL32.DLL") /* likely */;
    if (v1 != 0) {
        v2 = GetProcAddress(v1, "CreateToolhelp32Snapshot") /* likely */;
        if (v2 != 0) {
            v3 = GetProcAddress(v1, "Module32First") /* likely */;
            v4 = GetProcAddress(v1, "Module32Next") /* likely */;
            v5 = ((fn_t)v2)(8, 0) /* likely */;
            if (v5 != -1) {
                local_268 = 568;
                if ((uint32_t)((fn_t)v3)(v5, &local_268) /* likely */ != 0) {
                    do {
                        v6 = GetProcAddress(local_240, a1) /* likely */;
                        if (v6 != 0) {
                            CloseHandle(v5) /* likely */;
                            FreeLibrary(v1) /* likely */;
                            return v6;
                        }
                    } while ((uint32_t)((fn_t)v4)(v5, &local_268) /* likely */ != 0);
                }
                CloseHandle(v5) /* likely */;
                FreeLibrary(v1) /* likely */;
            } else {
                FreeLibrary(v1) /* likely */;
                sub_1411f1920();
                sub_1411f1a40("crypto\\dso\\dso_win32.c", 647, "win32_globallookup");
                sub_1411f1b40((uint32_t)(v5 + 38), (uint32_t)(v5 + 109), 0) /* likely */;
            }
            return 0;
        }
        FreeLibrary(v1) /* likely */;
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 631, "win32_globallookup");
        sub_1411f1b40((uint32_t)(v2 + 37), (uint32_t)(v2 + 108), 0) /* likely */;
        v6 = 0;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 623, "win32_globallookup");
        sub_1411f1b40((uint32_t)(v1 + 37), (uint32_t)(v1 + 108), 0) /* likely */;
        v6 = 0;
    }
    return v6;
}
