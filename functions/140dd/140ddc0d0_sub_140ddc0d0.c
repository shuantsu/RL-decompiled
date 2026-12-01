/* sub_140ddc0d0 @ 0x140ddc0d0
 * 767 bytes, 25 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddc149 sub_140398300
 *   0x140ddc178 lstrlenW (import)
 *   0x140ddc19d sub_14038f5c0
 *   0x140ddc1ad memset (import)
 *   0x140ddc1d4 WideCharToMultiByte (import)
 *   0x140ddc1e4 SteamAPI_SetMiniDumpComment (import)
 *   0x140ddc204 sub_14038f780
 *   0x140ddc21d sub_140324820
 *   0x140ddc22a sub_1403a4a40
 *   0x140ddc238 SteamAPI_WriteMiniDump (import)
 *   0x140ddc265 CreateFileW (import)
 *   0x140ddc274 GetCurrentThreadId (import)
 *   0x140ddc28b GetCurrentProcessId (import)
 *   0x140ddc293 GetCurrentProcess (import)
 *   0x140ddc2b8 MiniDumpWriteDump (import)
 *   0x140ddc2c0 CloseHandle (import)
 *   0x140ddc2cb malloc (import)
 *   0x140ddc2e6 sub_140324d00
 *   0x140ddc2ee lstrlenA (import)
 *   0x140ddc324 sub_14038f5c0
 *   0x140ddc340 MultiByteToWideChar (import)
 *   0x140ddc362 sub_140324dd0
 *   0x140ddc388 sub_14038f780
 *   0x140ddc390 free (import)
 *   0x140ddc39b ReportFault (import)
 *   0x140ddc3af __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e48d38 u"CLIENT: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b5188 GPsyonixBuildID read 8
 *   0x1423b0df0 g_1423b0df0 arg
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd1c g_14250dd1c read 4
 *   0x142511000 g_142511000 arg
 *   0x142511838 g_142511838 read|write 4
 * interface:
 *   signature: i32@rax sub_140ddc0d0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ddc0d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddc0d0_1) == 16, "");

// 0x140ddc0d0 sub_140ddc0d0 (767 bytes)
// likely: the result (heuristic)
int32_t sub_140ddc0d0(uint32_t a1, struct s_140ddc0d0_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v13;
    uint32_t v4, v11, v12;
    void *v5, *v10, *v14;
    uint8_t local_208[16];
    uint32_t local_1e8;
    uint8_t local_1e4[132];
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    if (*(uint32_u *)&g_142511838 != 0) {
        return 1;
    }
    *(uint32_u *)&g_142511838 = 1;
    if (*(uint32_u *)&g_14250dd18 != 0 || *(uint32_u *)&g_14250dd1c != 0) {
        sub_140398300(local_208, u"CLIENT: %s", *(uint64_u *)&GPsyonixBuildID) /* likely */;
        local_1e8 = 0;
        if (*(uint32_u *)&local_208[8] == 0) {
            v1 = (uint64_t)&g_141a682c0;
        } else {
            v1 = *(uint64_u *)local_208;
            if (v1 == 0) {
                local_160 = 0;
                v2 = 0;
                goto L_b10;
            }
        }
        v3 = lstrlenW(v1) /* likely */;
        v4 = (v3 << 1) + 2;
        if (v4 < 129) {
            v2 = (uint64_t)local_1e4;
        } else {
            v2 = sub_14038f5c0(v4) /* likely */;
        }
        memset(v2, 0, v4) /* likely */;
        WideCharToMultiByte(local_1e8, 0, v1, (uint32_t)v3, v2, v4, 0, 0) /* likely */;
        local_160 = v2;
    L_b10:
        SteamAPI_SetMiniDumpComment(v2) /* likely */;
        v5 = (void *)local_160;
        if (v5 != NULL) {
            *(uint8_t *)v5 = 0;
            if (local_160 != (uint64_t)local_1e4) {
                sub_14038f780();
            }
        }
        *(uint64_u *)&local_208[8] = 0;
        v6 = *(uint64_u *)local_208;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        v7 = sub_1403a4a40(*(uint64_u *)&GPsyonixBuildID);
        SteamAPI_WriteMiniDump(a1, a2, (uint32_t)v7) /* likely */;
    }
    v8 = CreateFileW(&g_142511000, 0x40000000, 0, 0, 2, 128, 0) /* likely */;
    if (v8 != -1) {
        *(uint32_u *)local_208 = (uint32_t)GetCurrentThreadId() /* likely */;
        *(ptr_u *)&local_208[4] = a2;
        *(uint32_u *)&local_208[12] = 1;
        v9 = GetCurrentProcessId() /* likely */;
        MiniDumpWriteDump(GetCurrentProcess() /* likely */, (uint32_t)v9, v8, 0, local_208, 0, 0) /* likely */;
        CloseHandle(v8) /* likely */;
    }
    v10 = (void *)malloc(0xffff) /* likely */;
    *(uint8_t *)v10 = 0;
    sub_140324d00(v10, 0xffff, 0, a2->f0x8_64);
    v11 = (uint32_t)lstrlenA(v10) /* likely */;
    v12 = v11 + 1;
    if (v12 < 129) {
        v13 = (uint64_t)local_158;
    } else {
        v13 = sub_14038f5c0(mulhi_u64((uint64_t)v12 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v12 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, v10, v11, v13, v12) /* likely */;
    *(uint16_u *)(v13 + ((uint64_t)v11 << 1)) = 0;
    local_58 = v13;
    sub_140324dd0(&g_1423b0df0, v13, 0x3fff);
    v14 = (void *)local_58;
    if (v14 != NULL) {
        *(uint16_u *)v14 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    free(v10) /* likely */;
    ReportFault(a2, 0) /* likely */;
    return 1;
}
