/* class_142070dd0::vf18 @ 0x141745a80
 * name: class_142070dd0::vf18 (vtable); C name class_142070dd0__vf18
 * 129 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141745aa2 EnterCriticalSection (import)
 *   0x141745aba ordinal_115 (import)
 *   0x141745adf LeaveCriticalSection (import)
 *   0x141745af3 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142557470 g_142557470 read|write 4
 *   0x142557478 g_142557478 arg
 * class: class_142070dd0 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: i8@rax class_142070dd0__vf18()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141745a80 class_142070dd0__vf18 (129 bytes)
// likely: the result (heuristic)
int8_t class_142070dd0__vf18(void)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint8_t local_1b8[416];

    EnterCriticalSection(&g_142557478) /* likely */;
    v1 = *(uint32_u *)&g_142557470;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4beb8)(v1 + 2, local_1b8) /* likely */ != 0) {
            v3 = 0;
            LeaveCriticalSection(&g_142557478) /* likely */;
            return v3;
        }
        v2 = *(uint32_u *)&g_142557470;
    }
    *(uint32_u *)&g_142557470 = v2 + 1;
    v3 = 1;
    LeaveCriticalSection(&g_142557478) /* likely */;
    return v3;
}
