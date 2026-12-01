/* sub_141702610 @ 0x141702610
 * 120 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170262c sub_1416ebac0
 *   0x141702643 sub_1416eb920
 *   0x141702668 GetProcAddress (import)
 *   0x141702673 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142067138 u"security.dll"
 *   0x142067158 u"secur32.dll"
 *   0x142067170 "InitSecurityInterfaceW"
 * globals:
 *   0x142536ae8 g_142536ae8 read|write 8
 *   0x142536af0 g_142536af0 write 8
 * interface:
 *   signature: i32@rax sub_141702610()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141702610 sub_141702610 (120 bytes)
// likely: the result (heuristic)
int32_t sub_141702610(void)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (*(uint64_u *)&g_142536ae8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1416ebac0(4, 0, 2, 2) != 0) {
        v1 = (void *)u"security.dll";
    } else {
        v1 = (void *)u"secur32.dll";
    }
    v2 = sub_1416eb920(v1);
    *(uint64_u *)&g_142536ae8 = v2;
    if (v2 != 0) {
        v3 = GetProcAddress(v2, "InitSecurityInterfaceW") /* likely */;
        if (v3 != 0) {
            v4 = ((fn_t)v3)() /* likely */;
            *(uint64_u *)&g_142536af0 = v4;
            if (v4 != 0) {
                return 0;
            }
        }
    }
    return 2;
}
