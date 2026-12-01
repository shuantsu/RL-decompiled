/* sub_141295210 @ 0x141295210
 * 261 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141295225 __chkstk
 *   0x14129527f sub_1412082d0
 *   0x141295293 sub_1412082d0
 *   0x1412952af sub_1412082d0
 *   0x1412952dd sub_1412082d0
 *   0x1412952f1 sub_1412082d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82d38 "%02X"
 *   0x141f88798 "%*s"
 *   0x141fb6204 "%02X:"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_141295210(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x141295210 sub_141295210 (261 bytes)
// likely: the result (heuristic)
int32_t sub_141295210(struct s_1411e3820_0 *a1, uint32_t a2, int32_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v5;
    int64_t v2, v3;
    uint64_t v4;
    bool v6;

    v1 = a5;
    __chkstk();
    if (v1 < 1) {
        return 1;
    }
    v2 = (int64_t)v1 - 1;
    if (v2 < 1) {
        sub_1412082d0(a1, "%02X", *(uint8_t *)(a4 + v2)) /* likely */;
        return 1;
    }
    v3 = 0;
    v4 = 0;
    do {
        if (v3 != 0 && (uint32_t)v4 == 0) {
            sub_1412082d0(a1, "%*s", a2, &g_141d8c2b8) /* likely */;
        }
        sub_1412082d0(a1, "%02X:", *(uint8_t *)(a4 + v3)) /* likely */;
        v5 = (int32_t)(v4 + 1) % a3;
        v6 = v5 != 0;
        if (!v6) {
            sub_1412082d0(a1, &g_141f4a3d8) /* likely */;
        }
        v3 = v3 + 1;
        v4 = (uint32_t)v5;
    } while (v3 < v2);
    if ((uint32_t)v2 != 0 && !v6) {
        sub_1412082d0(a1, "%*s", a2, &g_141d8c2b8) /* likely */;
    }
    sub_1412082d0(a1, "%02X", *(uint8_t *)(a4 + v2)) /* likely */;
    return 1;
}
