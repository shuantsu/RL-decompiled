/* sub_14122ae00 @ 0x14122ae00
 * 524 bytes, 18 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122ae0b __chkstk
 *   0x14122ae8a GetSystemDirectoryA (import)
 *   0x14122aeb2 strcpy_s (import)
 *   0x14122aec9 strcat_s (import)
 *   0x14122aed4 LoadLibraryA (import)
 *   0x14122aee8 GetProcAddress (import)
 *   0x14122aef6 FreeLibrary (import)
 *   0x14122af0e strcpy_s (import)
 *   0x14122af25 strcat_s (import)
 *   0x14122af30 LoadLibraryA (import)
 *   0x14122af48 GetProcAddress (import)
 *   0x14122af56 FreeLibrary (import)
 *   0x14122af77 GetProcAddress (import)
 *   0x14122afb9 FreeLibrary (import)
 *   0x14122aff6 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f85568 "getaddrinfo"
 *   0x141f85578 "getnameinfo"
 *   0x141f85588 "freeaddrinfo"
 *   0x141f85598 "\\ws2_32"
 *   0x141f855a0 "\\wship6"
 * globals:
 *   0x14239dad0 g_14239dad0 read|write|addr|indexed 8
 *   0x14239dae0 g_14239dae0 write 8
 *   0x14239daf0 g_14239daf0 write 8
 *   0x14251a428 g_14251a428 read|write 4
 * interface:
 *   signature: i64@rax sub_14122ae00(i16 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122ae00 sub_14122ae00 (524 bytes)
// likely: the result (heuristic)
uint64_t sub_14122ae00(uint16_t a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    int32_t v6;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[272];
    uint8_t local_128[272];

    __chkstk();
    v1 = *(uint32_u *)&g_14251a428;
    local_260 = (uint64_t)sub_14122a7b0;
    local_268 = (uint64_t)"getaddrinfo";
    local_258 = (uint64_t)"getnameinfo";
    local_250 = (uint64_t)sub_14122abb0;
    local_248 = (uint64_t)"freeaddrinfo";
    local_240 = (uint64_t)sub_14122a750;
    if (v1 != 0) {
        return *(uint64_u *)(g_14239dad0 + ((uint64_t)a1 << 4));
    }
    if ((uint32_t)GetSystemDirectoryA(local_128, 260) /* likely */ == 0) {
        *(uint32_u *)&g_14251a428 = 1;
        return *(uint64_u *)(g_14239dad0 + ((uint64_t)a1 << 4));
    }
    strcpy_s(local_238, 268, local_128) /* likely */;
    strcat_s(local_238, 268, "\\ws2_32") /* likely */;
    v2 = LoadLibraryA(local_238) /* likely */;
    if (v2 != 0) {
        if (GetProcAddress(v2, "getaddrinfo") /* likely */ != 0) goto L_b8;
        FreeLibrary(v2) /* likely */;
    }
    strcpy_s(local_238, 268, local_128) /* likely */;
    strcat_s(local_238, 268, "\\wship6") /* likely */;
    v2 = LoadLibraryA(local_238) /* likely */;
    if (v2 == 0) {
        *(uint32_u *)&g_14251a428 = 1;
        return *(uint64_u *)(g_14239dad0 + ((uint64_t)a1 << 4));
    }
    if (GetProcAddress(v2, "getaddrinfo") /* likely */ == 0) {
        FreeLibrary(v2) /* likely */;
        *(uint32_u *)&g_14251a428 = 1;
        return *(uint64_u *)(g_14239dad0 + ((uint64_t)a1 << 4));
    }
L_b8:
    v3 = (uint64_t)&local_260;
    v4 = 0;
    for (;;) {
        v5 = GetProcAddress(v2, *(uint64_u *)(v3 - 8)) /* likely */;
        *(uint64_u *)v3 = v5;
        if (v5 == 0) {
            FreeLibrary(v2) /* likely */;
            break;
        }
        v6 = v4 + 1;
        if (v6 >= 3) {
            *(uint64_u *)g_14239dad0 = local_260;
            *(uint64_u *)&g_14239dae0 = local_250;
            *(uint64_u *)&g_14239daf0 = local_240;
            break;
        }
        v3 = v3 + 16;
        v4 = v6;
    }
    *(uint32_u *)&g_14251a428 = 1;
    return *(uint64_u *)(g_14239dad0 + ((uint64_t)a1 << 4));
}
