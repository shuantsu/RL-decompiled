/* sub_140643280 @ 0x140643280
 * 186 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406432b6 sub_140324c10
 *   0x1406432ea sub_140324c10
 *   0x140643323 sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb530 g_1424fb530 read|write 8
 *   0x1424fb538 g_1424fb538 write 4
 *   0x1424fb53c g_1424fb53c read|write 4
 *   0x1424fb540 g_1424fb540 read|write 8
 *   0x1424fb548 g_1424fb548 write 4
 *   0x1424fb54c g_1424fb54c read|write 4
 *   0x1424fb550 g_1424fb550 read|write 8
 *   0x1424fb558 g_1424fb558 write 4
 *   0x1424fb55c g_1424fb55c read|write 4
 * interface:
 *   signature: void sub_140643280(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140643280 sub_140643280 (186 bytes)
// likely: that there is no result (heuristic)
void sub_140643280(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6;

    v1 = *(uint32_u *)&g_1424fb53c;
    *(uint32_u *)&g_1424fb538 = 0;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1424fb530;
        *(uint32_u *)&g_1424fb53c = 0;
        if (v2 != 0) {
            *(uint64_u *)&g_1424fb530 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = *(uint32_u *)&g_1424fb55c;
    *(uint32_u *)&g_1424fb558 = 0;
    if (v3 != 0) {
        v4 = *(uint64_u *)&g_1424fb550;
        *(uint32_u *)&g_1424fb55c = 0;
        if (v4 != 0) {
            *(uint64_u *)&g_1424fb550 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    if (a2 == 1) {
        v5 = *(uint32_u *)&g_1424fb54c;
        *(uint32_u *)&g_1424fb548 = 0;
        if (v5 != 0) {
            v6 = *(uint64_u *)&g_1424fb540;
            *(uint32_u *)&g_1424fb54c = 0;
            if (v6 != 0) {
                *(uint64_u *)&g_1424fb540 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
    }
    return;
}
