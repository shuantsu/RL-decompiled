/* class_141d67e98::vf1 @ 0x140ba14f0
 * name: class_141d67e98::vf1 (vtable); C name class_141d67e98__vf1
 * 223 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba150d (indirect)
 *   0x140ba1531 (indirect)
 *   0x140ba1545 (indirect)
 *   0x140ba1574 (indirect)
 *   0x140ba1598 (indirect)
 *   0x140ba15b2 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67e98 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d67e98 vtable_141d67e98 [code]
 * interface:
 *   signature: i32@rax class_141d67e98__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ba14f0 class_141d67e98__vf1 (223 bytes)
// likely: the result (heuristic)
int32_t class_141d67e98__vf1(uint64_t a1, void *a2, void *a3)
{
    uint8_t v1, v3, v5, v6, v7, v8;
    uint32_t v2, v4;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)VCALL(a2, 13)(a2) /* likely */ != 0) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    do {
        VCALL(a2, 1)(a2, &shadow_3, 1) /* likely */;
        VCALL(a3, 1)(a3, &shadow_3, 1) /* likely */;
        v3 = shadow_3;
        if (v3 == v1) {
            v4 = v2 + 1;
            if (v2 != 4) {
                v2 = v4;
                continue;
            }
            VCALL(a2, 1)(a2, &shadow_1, 1) /* likely */;
            v5 = shadow_1;
            if (v5 <= (uint8_t)v4) {
                v6 = v5;
            } else {
                v7 = v5;
                do {
                    shadow_1 = v7 - 1;
                    VCALL(a3, 1)(a3, &shadow_3, 1) /* likely */;
                    v8 = shadow_1;
                    v7 = v8;
                } while (v7 > 5);
                v6 = v8;
            }
            shadow_1 = v6 - 1;
            v2 = 0;
        } else {
            v1 = v3;
            v2 = 1;
        }
    } while ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0);
    return 1;
}
