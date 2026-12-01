/* sub_140089d00 @ 0x140089d00
 * 143 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140089d7f (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ffff80 slot 8, class_142006fb0 slot 8, class_142007660 slot 8, class_1420076e0 slot 8, class_142007a90 slot 8
 * vtable slots:
 *   slot 8 of 0x141ffff80 vtable_141ffff80 [code]
 *   slot 8 of 0x142006fb0 vtable_142006fb0 [code]
 *   slot 8 of 0x142007660 vtable_142007660 [code]
 *   slot 8 of 0x1420076e0 vtable_1420076e0 [code]
 *   slot 8 of 0x142007a90 vtable_142007a90 [code]
 * interface:
 *   signature: i32@rax sub_140089d00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140089d00 sub_140089d00 (143 bytes)
// likely: the result (heuristic)
int32_t sub_140089d00(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v3;
    uint32_t local_2c;

    v1 = a3 - a2;
    if (a3 == a2) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 32;
        do {
            v4 = v3 + v2;
            v5 = v4 >> 1;
            if (v1 >> ((uint8_t)(v4 >> 1) & 0x1f) == 0) {
                v2 = v5;
            } else {
                v3 = v5;
            }
        } while ((uint32_t)v2 - (uint32_t)v3 > 1);
    }
    do {
        VCALL(a1, 9)(a1, &local_2c, 4) /* likely */;
        v6 = local_2c & ((uint32_t)v2 < 32 ? ((uint32_t)1 << ((uint8_t)v2 & 0x1f)) - 1 : 0xffffffff);
        local_2c = v6;
    } while (v6 > v1);
    return v6 + a2;
}
