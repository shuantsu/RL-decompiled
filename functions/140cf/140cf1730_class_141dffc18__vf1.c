/* class_141dffc18::vf1 @ 0x140cf1730
 * name: class_141dffc18::vf1 (vtable); C name class_141dffc18__vf1
 * 96 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf1746 sub_140312940
 *   0x140cf176f sub_1406bcf20
 *   0x140cf1784 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141dffc18 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dffc18 vtable_141dffc18 [code]
 * interface:
 *   signature: void class_141dffc18__vf1(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140cf1730 class_141dffc18__vf1 (96 bytes)
// likely: that there is no result (heuristic)
void class_141dffc18__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_140312940(&local_18, (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12);
    if (*(uint64_u *)&g_1424fb810 != 0) {
        v1 = *(uint32_u *)local_10;
        if ((int32_t)(v1 == 0 ? 0 : v1 - 1) >= 1) {
            sub_1406bcf20(__noarg, &local_18);
        }
    }
    *(uint64_u *)local_10 = 0;
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
