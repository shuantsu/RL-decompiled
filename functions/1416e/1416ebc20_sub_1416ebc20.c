/* sub_1416ebc20 @ 0x1416ebc20
 * 381 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ebc48 ordinal_115 (import)
 *   0x1416ebc63 ordinal_116 (import)
 *   0x1416ebc79 __security_check_cookie
 *   0x1416ebc86 sub_141702610
 *   0x1416ebc9a sub_1416eb920
 *   0x1416ebcb5 GetProcAddress (import)
 *   0x1416ebcdd memset (import)
 *   0x1416ebd05 VerSetConditionMask (import)
 *   0x1416ebd16 VerSetConditionMask (import)
 *   0x1416ebd27 VerSetConditionMask (import)
 *   0x1416ebd38 VerSetConditionMask (import)
 *   0x1416ebd49 VerSetConditionMask (import)
 *   0x1416ebd5c VerifyVersionInfoW (import)
 *   0x1416ebd74 QueryPerformanceFrequency (import)
 *   0x1416ebd90 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * strings:
 *   0x142061438 u"iphlpapi.dll"
 *   0x142061458 "if_nametoindex"
 * globals:
 *   0x1425369f8 g_1425369f8 write 8
 *   0x142536a00 g_142536a00 read|write 8
 *   0x14255ce40 g_14255ce40 write 1
 *   0x14255ce48 g_14255ce48 arg
 * interface:
 *   signature: i32@rax sub_1416ebc20(i8 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ebc20 sub_1416ebc20 (381 bytes)
// likely: the result (heuristic)
int32_t sub_1416ebc20(uint8_t a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_1b8[4];
    uint64_t local_1b4;
    uint32_t local_1a8;

    if ((a1 & 2) != 0) {
        if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4beb8)(514, local_1b8) /* likely */ != 0) {
            return 2;
        }
        v1 = *(uint16_u *)local_1b8;
        if ((uint8_t)v1 != 2 || (uint8_t)(v1 >> 8) != 2) {
            ((fn_t)*(uint64_u *)&g_141a4bec0)() /* likely */;
            return 2;
        }
    }
    v2 = sub_141702610();
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = sub_1416eb920(u"iphlpapi.dll");
    *(uint64_u *)&g_1425369f8 = v3;
    if (v3 != 0) {
        v4 = GetProcAddress(v3, "if_nametoindex") /* likely */;
        *(uint64_u *)&g_142536a00 = v4 != 0 ? v4 : *(uint64_u *)&g_142536a00;
    }
    memset(local_1b8, 0, 284) /* likely */;
    *(uint32_u *)local_1b8 = 284;
    local_1b4 = 6;
    local_1a8 = 2;
    v5 = VerSetConditionMask(0, 2, 3) /* likely */;
    v6 = VerSetConditionMask(v5, 1, 3) /* likely */;
    v7 = VerSetConditionMask(v6, 32, 3) /* likely */;
    v8 = VerSetConditionMask(v7, 16, 3) /* likely */;
    v9 = VerSetConditionMask(v8, 8, 1) /* likely */;
    if ((uint32_t)VerifyVersionInfoW(local_1b8, 51, v9) /* likely */ == 0) {
        *(uint8_t *)&g_14255ce40 = 0;
    } else {
        *(uint8_t *)&g_14255ce40 = 1;
        QueryPerformanceFrequency(&g_14255ce48) /* likely */;
    }
    return 0;
}
