/* sub_14015cad0 @ 0x14015cad0
 * 149 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015cae7 LoadLibraryA (import)
 *   0x14015cb0d GetProcAddress (import)
 *   0x14015cb24 (indirect)
 *   0x14015cb2b (indirect)
 *   0x14015cb43 FreeLibrary (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142007fd0 "nvapi_QueryInterface"
 *   0x142007fe8 "nvapi64.dll"
 * globals:
 *   0x14251f248 g_14251f248 read|write 8
 *   0x14251f250 g_14251f250 write 8
 * interface:
 *   signature: i32@rax sub_14015cad0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015cad0 sub_14015cad0 (149 bytes)
// likely: the result (heuristic)
int32_t sub_14015cad0(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14251f248;
    if (v1 == 0) {
        v1 = LoadLibraryA("nvapi64.dll") /* likely */;
        *(uint64_u *)&g_14251f248 = v1;
        if (v1 == 0) {
            return 0xfffffffe;
        }
    }
    v2 = GetProcAddress(v1, "nvapi_QueryInterface") /* likely */;
    *(uint64_u *)&g_14251f250 = v2;
    if (v2 != 0) {
        v3 = ((fn_t)v2)(0x150e828) /* likely */;
        if (v3 != 0) {
            if ((uint32_t)((fn_t)v3)() /* likely */ == 0) {
                return 0;
            }
        }
        *(uint64_u *)&g_14251f250 = 0;
    }
    FreeLibrary(*(uint64_u *)&g_14251f248) /* likely */;
    *(uint64_u *)&g_14251f248 = 0;
    return 0xffffffff;
}
