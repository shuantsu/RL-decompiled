/* class_141b78d00::vf4 @ 0x1403dc930
 * name: class_141b78d00::vf4 (vtable); C name class_141b78d00__vf4
 * 639 bytes, 20 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc954 sub_14039caf0
 *   0x1403dc966 sub_140397a90
 *   0x1403dc97e AllocConsole (import)
 *   0x1403dc9a9 CreateFileW (import)
 *   0x1403dca22 sub_1402edc70
 *   0x1403dca46 sub_1402edc70
 *   0x1403dca6a sub_1402edc70
 *   0x1403dca90 sub_1402edc70
 *   0x1403dcab3 SetConsoleScreenBufferSize (import)
 *   0x1403dcab9 GetConsoleWindow (import)
 *   0x1403dcac7 GetWindowRect (import)
 *   0x1403dcacd sub_14039caf0
 *   0x1403dcae1 sub_140396ec0
 *   0x1403dcaf6 sub_14039caf0
 *   0x1403dcb0a sub_140396ec0
 *   0x1403dcb29 GetConsoleWindow (import)
 *   0x1403dcb4a SetWindowPos (import)
 *   0x1403dcb5c SetConsoleCtrlHandler (import)
 *   0x1403dcb83 sub_1403da510
 *   0x1403dcb8e FreeConsole (import)
 *   0x1403dcb9c __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b76160 u"NOCONSOLE"
 *   0x141b76178 u"CONOUT$"
 *   0x141b76188 u"ConsoleWidth"
 *   0x141b761a8 u"DebugWindows"
 *   0x141b761c8 u"ConsoleHeight"
 *   0x141b761e8 u"DebugWindows"
 *   0x141b76208 u"ConsoleX"
 *   0x141b76220 u"DebugWindows"
 *   0x141b76240 u"ConsoleY"
 *   0x141b76258 u"DebugWindows"
 *   0x141b76278 u"ConsolePosX="
 *   0x141b76298 u"ConsolePosY="
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423bc700 g_1423bc700 stored
 * class: class_141b78d00 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141b78d00 vtable_141b78d00 [code]
 * interface:
 *   signature: i64@rax class_141b78d00__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78d00; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1403dc930 class_141b78d00__vf4 (639 bytes)
// likely: the result (heuristic)
uint64_t class_141b78d00__vf4(struct class_141b78d00 *this, uint32_t a2)
{
    uint64_t v1, v5, v9;
    struct s_1402ec580_0 *v2;
    uint32_t v3, v4, v6, v7, v8;
    uint8_t local_78[64];
    uint8_t local_38[4];
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_78;
    if (a2 == 0) {
        if (this->f0x18_64 != 0) {
            sub_1403da510(this);
            this->f0x18_64 = 0;
            v1 = FreeConsole() /* likely */;
        }
    } else {
        v1 = sub_140397a90(sub_14039caf0(), u"NOCONSOLE", 0);
        if ((uint32_t)v1 == 0) {
            if (this->f0x18_64 != 0) {
                return v1;
            }
            AllocConsole() /* likely */;
            v1 = CreateFileW(u"CONOUT$", 0xc0000000, 0, 0, 3, 0, 0) /* likely */;
            this->f0x18_64 = v1;
            if (v1 == -1) {
                this->f0x18_64 = 0;
                return v1;
            }
            *(uint32_u *)local_2c = 160;
            v2 = *(ptr_u *)&g_1423b0d78;
            *(uint32_u *)local_38 = 0xfa000a0;
            *(uint32_u *)local_28 = 4000;
            local_30 = 0;
            local_34 = 0;
            if (v2 == NULL) {
                v3 = 0;
                v4 = 0;
            } else {
                sub_1402edc70(v2, u"DebugWindows", u"ConsoleWidth", local_2c, &g_1423bc700);
                sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"DebugWindows", u"ConsoleHeight", local_28, &g_1423bc700);
                v3 = (uint32_t)sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"DebugWindows", u"ConsoleX", &local_30, &g_1423bc700);
                v4 = (uint32_t)sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"DebugWindows", u"ConsoleY", &local_34, &g_1423bc700);
                *(uint16_u *)local_38 = *(uint16_u *)local_2c;
                *(uint16_u *)&local_38[2] = *(uint16_u *)local_28;
            }
            SetConsoleScreenBufferSize(this->f0x18_64, *(uint32_u *)local_38) /* likely */;
            v5 = GetConsoleWindow() /* likely */;
            GetWindowRect(v5, &local_20) /* likely */;
            if ((uint32_t)sub_140396ec0(sub_14039caf0(), u"ConsolePosX=", &local_30) == 0 && v3 == 0) {
                local_30 = local_20;
            }
            if ((uint32_t)sub_140396ec0(sub_14039caf0(), u"ConsolePosY=", &local_34) != 0 || v4 != 0) {
                v6 = local_34;
            } else {
                v7 = local_1c;
                local_34 = v7;
                v6 = v7;
            }
            v8 = local_30;
            v9 = GetConsoleWindow() /* likely */;
            SetWindowPos(v9, 0, v8, v6, 0, 0, 1029) /* likely */;
            v1 = SetConsoleCtrlHandler(sub_1403c8e10, 1) /* likely */;
            return v1;
        }
        this->f0x18_64 = 0;
    }
    return v1;
}
