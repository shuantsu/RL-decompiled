/* sub_140397290 @ 0x140397290
 * 263 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403972ae sub_1403a4c80
 *   0x1403972c2 wcslen (import)
 *   0x1403972e4 sub_140324e20
 *   0x1403972f8 sub_140324e20
 *   0x14039730d wcsstr (import)
 *   0x140397324 wcsstr (import)
 *   0x14039733b wcsstr (import)
 *   0x140397352 wcsstr (import)
 *   0x14039736f wcsstr (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b695b4 g_141b695b4 addr
 *   0x141b695b8 g_141b695b8 arg
 *   0x141b695bc g_141b695bc arg
 *   0x141b695c0 g_141b695c0 arg
 *   0x141b695c4 g_141b695c4 arg
 *   0x141b695c8 g_141b695c8 addr
 * interface:
 *   signature: i64@rax sub_140397290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140397290 sub_140397290 (263 bytes)
// likely: the result (heuristic)
uint64_t sub_140397290(void *a1, void *a2, void *a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v10;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v11;

    v1 = a5;
    v2 = sub_1403a4c80(a1, a2);
    if (v2 == 0) {
        return v2;
    }
    v3 = wcslen(a2) /* likely */;
    v4 = a3 + ((int64_t)a4 << 1);
    v5 = (void *)(v2 + ((int64_t)(int32_t)v3 << 1));
    if (*(uint16_u *)v5 != 34) {
        sub_140324e20(a3, v5, (uint32_t)a4) /* likely */;
        *(uint16_u *)(v4 - 2) = 0;
        v6 = (void *)wcsstr(a3, &g_141b695b8) /* likely */;
        if (v6 != NULL) {
            *(uint16_u *)v6 = 0;
        }
        v7 = (void *)wcsstr(a3, &g_141b695bc) /* likely */;
        if (v7 != NULL) {
            *(uint16_u *)v7 = 0;
        }
        v8 = (void *)wcsstr(a3, &g_141b695c0) /* likely */;
        if (v8 != NULL) {
            *(uint16_u *)v8 = 0;
        }
        v9 = (void *)wcsstr(a3, &g_141b695c4) /* likely */;
        if (v9 != NULL) {
            *(uint16_u *)v9 = 0;
        }
        if (v1 == 0) {
            return 1;
        }
        v10 = (uint64_t)&g_141b695c8;
    } else {
        sub_140324e20(a3, v5 + 2, (uint32_t)a4) /* likely */;
        *(uint16_u *)(v4 - 2) = 0;
        v10 = (uint64_t)&g_141b695b4;
    }
    v11 = (void *)wcsstr(a3, v10) /* likely */;
    if (v11 != NULL) {
        *(uint16_u *)v11 = 0;
    }
    return 1;
}
