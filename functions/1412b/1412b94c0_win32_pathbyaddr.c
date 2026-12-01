/* win32_pathbyaddr @ 0x1412b94c0
 * name: win32_pathbyaddr (string, likely)
 * source (likely, from 4 reporter calls): crypto\dso\dso_win32.c:524-561
 * name from strings (likely, unique): "win32_pathbyaddr" in crypto\dso\dso_win32.c:524-561
 * 665 bytes, 22 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b94cc __chkstk
 *   0x1412b9504 LoadLibraryW (import)
 *   0x1412b9512 sub_1411f1920
 *   0x1412b952a sub_1411f1a40
 *   0x1412b9538 sub_1411f1b40
 *   0x1412b9557 GetProcAddress (import)
 *   0x1412b9568 FreeLibrary (import)
 *   0x1412b956e sub_1411f1920
 *   0x1412b9586 sub_1411f1a40
 *   0x1412b9594 sub_1411f1b40
 *   0x1412b95b8 GetProcAddress (import)
 *   0x1412b95cb GetProcAddress (import)
 *   0x1412b95d9 (indirect)
 *   0x1412b95e7 FreeLibrary (import)
 *   0x1412b95ed sub_1411f1920
 *   0x1412b9605 sub_1411f1a40
 *   0x1412b9613 sub_1411f1b40
 *   0x1412b962f (indirect)
 *   0x1412b9639 CloseHandle (import)
 *   0x1412b9642 FreeLibrary (import)
 *   0x1412b9648 sub_1411f1920
 *   0x1412b9660 sub_1411f1a40
 *   0x1412b966f sub_1411f1b40
 *   0x1412b969e (indirect)
 *   0x1412b96a7 CloseHandle (import)
 *   0x1412b96b0 FreeLibrary (import)
 *   0x1412b96db __security_check_cookie
 *   0x1412b96f1 CloseHandle (import)
 *   0x1412b96fa FreeLibrary (import)
 *   0x1412b974c memcpy (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f55910 u"KERNEL32.DLL"
 *   0x141fc2f90 "crypto\\dso\\dso_win32.c"
 *   0x141fc3038 "win32_pathbyaddr"
 *   0x141fc3050 "CreateToolhelp32Snapshot"
 *   0x141fc3070 "Module32First"
 *   0x141fc3080 "Module32Next"
 * interface:
 *   signature: i32@rax win32_pathbyaddr(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b94c0 win32_pathbyaddr (665 bytes)
// likely: the result (heuristic)
int32_t win32_pathbyaddr(uint64_t a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10;
    uint8_t v8;
    uint32_t v9, v13;
    int32_t v11, v12;
    uint32_t local_278;
    uint64_t local_260;
    uint32_t local_258;
    uint8_t local_148;

    __chkstk();
    v1 = a1 == 0 ? (uint64_t)win32_pathbyaddr : a1;
    v2 = LoadLibraryW(u"KERNEL32.DLL") /* likely */;
    if (v2 != 0) {
        v3 = GetProcAddress(v2, "CreateToolhelp32Snapshot") /* likely */;
        if (v3 != 0) {
            v4 = GetProcAddress(v2, "Module32First") /* likely */;
            v5 = GetProcAddress(v2, "Module32Next") /* likely */;
            v6 = ((fn_t)v3)(8, 0) /* likely */;
            if (v6 != -1) {
                local_278 = 568;
                if ((uint32_t)((fn_t)v4)(v6, &local_278) /* likely */ != 0) {
                    for (;;) {
                        v7 = local_260;
                        if (v1 >= v7 && v1 < local_258 + v7) break;
                        if ((uint32_t)((fn_t)v5)(v6, &local_278) /* likely */ == 0) {
                            CloseHandle(v6) /* likely */;
                            FreeLibrary(v2) /* likely */;
                            return 0;
                        }
                    }
                    CloseHandle(v6) /* likely */;
                    FreeLibrary(v2) /* likely */;
                    v8 = local_148;
                    v9 = 0;
                    v10 = (uint64_t)&local_148;
                    for (; v8 != 0; v10 = v10 + 1, v8 = *(uint8_t *)v10, v9 = v9 + 1) {
                        if (v9 > 0x7fffffff) break;
                    }
                    v11 = v9 & 0x7fffffff;
                    if (a3 > 0) {
                        v12 = v11 < a3 ? v11 : a3 - 1;
                        memcpy(a2, &local_148, (int64_t)v12) /* likely */;
                        *(uint8_t *)(a2 + v12) = 0;
                        v13 = v12 + 1;
                    } else {
                        v13 = v11 + 1;
                    }
                } else {
                    CloseHandle(v6) /* likely */;
                    FreeLibrary(v2) /* likely */;
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\dso\\dso_win32.c", 561, "win32_pathbyaddr");
                    sub_1411f1b40(37, 114, 0) /* likely */;
                    v13 = 0xffffffff;
                }
            } else {
                FreeLibrary(v2) /* likely */;
                sub_1411f1920();
                sub_1411f1a40("crypto\\dso\\dso_win32.c", 552, "win32_pathbyaddr");
                sub_1411f1b40((uint32_t)(v6 + 38), (uint32_t)(v6 + 109), 0) /* likely */;
                v13 = v6;
            }
        } else {
            FreeLibrary(v2) /* likely */;
            sub_1411f1920();
            sub_1411f1a40("crypto\\dso\\dso_win32.c", 532, "win32_pathbyaddr");
            sub_1411f1b40((uint32_t)(v3 + 37), (uint32_t)(v3 + 108), 0) /* likely */;
            v13 = v3 - 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 524, "win32_pathbyaddr");
        sub_1411f1b40((uint32_t)(v2 + 37), (uint32_t)(v2 + 108), 0) /* likely */;
        v13 = v2 - 1;
    }
    return v13;
}
