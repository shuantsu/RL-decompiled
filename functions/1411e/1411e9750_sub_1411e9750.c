/* sub_1411e9750 @ 0x1411e9750
 * source (likely, from 1 reporter call): crypto\err\err.c
 * 272 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e975b __chkstk
 *   0x1411e9763 GetLastError (import)
 *   0x1411e9772 sub_1411e1b30
 *   0x1411e978d sub_1411ecc10
 *   0x1411e97ac sub_1411ecb00
 *   0x1411e97ce sub_1411ecc80
 *   0x1411e97e9 sub_1411e1a00
 *   0x1411e9801 sub_141231f70
 *   0x1411e9814 sub_1411ecc80
 *   0x1411e9822 sub_1411e1b30
 *   0x1411e9829 SetLastError (import)
 *   0x1411e9840 sub_1411e8500
 *   0x1411e984e sub_1411ecc80
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65968 "crypto\\err\\err.c"
 * globals:
 *   0x142519fa0 g_142519fa0 arg
 *   0x142519fa8 g_142519fa8 arg
 *   0x142519fc4 g_142519fc4 read 4
 * interface:
 *   signature: i64@rax sub_1411e9750()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e9750 sub_1411e9750 (272 bytes)
// likely: the result (heuristic)
void *sub_1411e9750(void)
{
    uint64_t v1, v2;
    void *v3;

    __chkstk();
    v1 = GetLastError() /* likely */;
    if ((uint32_t)sub_1411e1b30(0x40000, 0) /* likely */ == 0) {
        return NULL;
    }
    v2 = sub_1411ecc10(&g_142519fa0, sub_1411e93b0);
    if (((uint32_t)v2 != 0 ? *(uint32_u *)&g_142519fc4 : 0) == 0) {
        return NULL;
    }
    v3 = (void *)sub_1411ecb00(&g_142519fa8);
    if ((uint64_t)v3 == 0xffffffffffffffff) {
        return NULL;
    }
    if (v3 != NULL) {
        SetLastError((uint32_t)v1) /* likely */;
        return v3;
    }
    if ((uint32_t)sub_1411ecc80(&g_142519fa8, v3 - 1) /* likely */ == 0) {
        return NULL;
    }
    v3 = (void *)sub_1411e1a00(840);
    if (v3 == NULL) {
        sub_1411ecc80(&g_142519fa8, 0) /* likely */;
        return NULL;
    }
    if ((uint32_t)sub_141231f70(0, 0, sub_1411e9360) /* likely */ != 0) {
        if ((uint32_t)sub_1411ecc80(&g_142519fa8, v3) /* likely */ != 0) {
            sub_1411e1b30(2, 0) /* likely */;
            SetLastError((uint32_t)v1) /* likely */;
            return v3;
        }
    }
    sub_1411e8500(v3);
    sub_1411ecc80(&g_142519fa8, 0) /* likely */;
    return NULL;
}
