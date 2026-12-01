/* class_141f1a5d8::vf1 @ 0x140fda620
 * name: class_141f1a5d8::vf1 (vtable); C name class_141f1a5d8__vf1
 * 49 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fda630 sub_140fd3940
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518620 g_142518620 read|write 8
 * class: class_141f1a5d8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141f1a5d8 vtable_141f1a5d8 [code]
 * interface:
 *   signature: i64@rax class_141f1a5d8__vf1()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fda620 class_141f1a5d8__vf1 (49 bytes)
// likely: the result (heuristic)
uint64_t class_141f1a5d8__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_142518620;
    if (v1 == 0) {
        v1 = sub_140fd3940();
        *(uint64_u *)&g_142518620 = v1;
    }
    return v1 == 0 ? 0 : v1 + 8;
}
