/* class_141d67e98::vf0 @ 0x140ba3c70
 * name: class_141d67e98::vf0 (vtable); C name class_141d67e98__vf0
 * 237 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba3c96 (indirect)
 *   0x140ba3cb2 (indirect)
 *   0x140ba3cf1 (indirect)
 *   0x140ba3d16 (indirect)
 *   0x140ba3d2a (indirect)
 *   0x140ba3d43 sub_140ba3d60
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67e98 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141d67e98 vtable_141d67e98 [code]
 * interface:
 *   signature: i32@rax class_141d67e98__vf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67e98; /* likely: a class, its layout is in types.h */

// 0x140ba3c70 class_141d67e98__vf0 (237 bytes)
// likely: the result (heuristic)
int32_t class_141d67e98__vf0(struct class_141d67e98 *this, void *a2, void *a3)
{
    uint32_t v1, v4;
    uint8_t v2, v3;
    int32_t v5, v6;
    uint8_t local_28;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (uint32_t)VCALL(a2, 13)(a2) /* likely */;
    v2 = 0;
    v3 = 0;
    for (; v1 == 0; v1 = (uint32_t)VCALL(a2, 13)(a2) /* likely */, v2 = v2 + 1) {
        VCALL(a2, 1)(a2, &shadow_3, 1) /* likely */;
        if (shadow_3 == v3 && v2 != 255) continue;
        local_28 = v3;
        shadow_1 = v2;
        v4 = v2 < 6 ? (uint32_t)v2 : 5;
        if (v4 != 0) {
            v5 = v4;
            do {
                VCALL(a3, 1)(a3, &local_28, 1) /* likely */;
                v6 = v5 - 1;
                v5 = v6;
            } while (v5 > 0);
            v2 = shadow_1;
        }
        if (v2 >= 5) {
            VCALL(a3, 1)(a3, &shadow_1, 1) /* likely */;
        }
        v2 = 0;
        v3 = shadow_3;
    }
    sub_140ba3d60(this, a3, v3, v2);
    return 0;
}
