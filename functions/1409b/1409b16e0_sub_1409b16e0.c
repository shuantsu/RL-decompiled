/* sub_1409b16e0 @ 0x1409b16e0
 * 175 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b1714 sub_1402d7bd0
 *   0x1409b173c sub_140324c10
 *   0x1409b1763 (indirect)
 *   0x1409b1779 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffff0 g_1424ffff0 read|write 8
 *   0x1424ffff8 g_1424ffff8 read|write 4
 *   0x1424ffffc g_1424ffffc read|write 4
 * interface:
 *   signature: void sub_1409b16e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409b16e0 sub_1409b16e0 (175 bytes)
// likely: that there is no result (heuristic)
void sub_1409b16e0(void *a1, uint32_t a2)
{
    int32_t v1, v2, v3;
    void *v4;
    uint64_t v5;

    v1 = *(uint32_u *)&g_1424ffff8;
    v2 = *(uint32_u *)&g_1424ffffc;
    v3 = v1 + 1;
    *(uint32_u *)&g_1424ffff8 = v3;
    if (v3 <= v2) {
        v4 = *(ptr_u *)&g_1424ffff0;
    } else {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        v4 = *(ptr_u *)&g_1424ffff0;
        *(uint32_u *)&g_1424ffffc = v5;
        if (v4 != NULL || (int32_t)v5 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)(v5 << 3), 8) /* likely */;
            *(ptr_u *)&g_1424ffff0 = v4;
        }
    }
    *(ptr_u *)(v4 + ((int64_t)v1 << 3)) = a1;
    if (a2 == 1) {
        if ((uint8_t)VCALL(a1, 29)(a1) /* likely */ == (uint8_t)a2) {
            VCALL(a1, 89)(a1, 126) /* likely */;
        }
    }
    return;
}
