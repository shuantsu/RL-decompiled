/* sub_1416eb920 @ 0x1416eb920
 * 415 bytes, 28 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eb934 GetModuleHandleW (import)
 *   0x1416eb959 GetProcAddress (import)
 *   0x1416eb96c wcspbrk (import)
 *   0x1416eb985 (indirect)
 *   0x1416eb998 LoadLibraryW (import)
 *   0x1416eb9bd GetProcAddress (import)
 *   0x1416eb9d3 (indirect)
 *   0x1416eb9ef GetSystemDirectoryW (import)
 *   0x1416eba22 (indirect)
 *   0x1416eba36 GetSystemDirectoryW (import)
 *   0x1416eba8e (indirect)
 *   0x1416eba93 LoadLibraryW (import)
 *   0x1416eba9f (indirect)
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142061468 u"kernel32"
 *   0x142061480 "LoadLibraryExW"
 *   0x142061490 u"\\/"
 *   0x142061498 "AddDllDirectory"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_1416eb920(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416eb920 sub_1416eb920 (415 bytes)
// likely: the result (heuristic)
uint64_t sub_1416eb920(void *a1)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9, v10, v11;
    bool v3;
    void *v6, *v12;
    uint16_t v13;

    v1 = GetModuleHandleW(u"kernel32") /* likely */;
    if (v1 == 0) {
        return v1;
    }
    v2 = GetProcAddress(v1, "LoadLibraryExW") /* likely */;
    if (wcspbrk(a1, u"\\/") /* likely */ != 0) {
        if (v2 == 0) {
            return LoadLibraryW(a1) /* likely */;
        }
        return ((fn_t)v2)(a1, 0, 8) /* likely */;
    }
    v3 = v2 == 0;
    if (!v3) {
        if (GetProcAddress(v1, "AddDllDirectory") /* likely */ != 0) {
            return ((fn_t)v2)(a1, 0, 2048) /* likely */;
        }
    }
    v4 = GetSystemDirectoryW(0, 0) /* likely */;
    if ((uint32_t)v4 == 0) {
        return 0;
    }
    v5 = 0xffffffffffffffff;
    do {
        v5 = v5 + 1;
    } while (*(uint16_u *)(a1 + (v5 << 1)) != 0);
    v6 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(((uint32_t)(v4 + 1) + v5) << 1, v5) /* likely */;
    if (v6 == NULL) {
        v7 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
        return v7;
    }
    if ((uint32_t)GetSystemDirectoryW(v6, (uint32_t)v4) /* likely */ == 0) {
        v7 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
        return v7;
    }
    v8 = 0xffffffffffffffff;
    for (;;) {
        v9 = v8 + 1;
        if (*(uint16_u *)(v6 + (v8 << 1) + 2) != 0) {
            v8 = v9;
        } else {
            break;
        }
    }
    *(uint32_u *)(v6 + (v9 << 1)) = 92;
    v10 = 0xffffffffffffffff;
    for (;;) {
        v11 = v10 + 1;
        if (*(uint16_u *)(v6 + (v10 << 1) + 2) != 0) {
            v10 = v11;
        } else {
            break;
        }
    }
    v12 = a1;
    do {
        v13 = *(uint16_u *)v12;
        *(uint16_u *)(v6 + ((v11 << 1) - (uint64_t)a1) + (uint64_t)v12) = v13;
        v12 = v12 + 2;
    } while (v13 != 0);
    if (v3) {
        v7 = LoadLibraryW(v6) /* likely */;
    } else {
        v7 = ((fn_t)v2)(v6, 0, 8) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
    return v7;
}
