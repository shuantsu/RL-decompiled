/* sub_1404f27c0 @ 0x1404f27c0
 * 171 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f27dd sub_1403a2190
 *   0x1404f2813 (indirect)
 *   0x1404f284e sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8e7e0 slot 100, class_141b90638 slot 100, class_141bd6178 slot 100, class_141bd65c8 slot 100, class_141bd6a58 slot 100, class_141d5a040 slot 100
 * vtable slots:
 *   slot 100 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 100 of 0x141b90638 vtable_141b90638 [code]
 *   slot 100 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 100 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 100 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 100 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i32@rax sub_1404f27c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404f27c0 sub_1404f27c0 (171 bytes)
// likely: the result (heuristic)
int32_t sub_1404f27c0(void *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v4;
    int32_t v2, v6;
    uint32_t v3, v5, v7;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((uint32_t)sub_1403a2190() == 0) {
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        VCALL(a1, 99)(a1, &local_18, 2, 1, a3) /* likely */;
        v1 = (void *)local_18;
        v2 = *(uint32_u *)local_10;
        if (v2 < 1) {
            v3 = 0;
        } else {
            v4 = v1;
            v5 = 0;
            for (;;) {
                if (*(uint64_u *)v4 == a2) {
                    v3 = 1;
                    break;
                }
                v6 = v5 + 1;
                if (v6 >= v2) {
                    v3 = 0;
                    break;
                }
                v4 = v4 + 8;
                v5 = v6;
            }
        }
        *(uint64_u *)local_10 = 0;
        if (v1 != NULL) {
            sub_140324820(v1) /* likely */;
        }
        v7 = v3;
    } else {
        v7 = 0;
    }
    return v7;
}
