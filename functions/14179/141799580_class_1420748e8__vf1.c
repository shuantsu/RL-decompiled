/* class_1420748e8::vf1 @ 0x141799580
 * name: class_1420748e8::vf1 (vtable); C name class_1420748e8__vf1
 * 193 bytes, 8 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417995b2 sub_141792080
 *   0x1417995d2 (indirect)
 *   0x141799607 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420748e8 (slot 1, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 1 of 0x142073000 vtable_142073000 [code]
 *   slot 1 of 0x1420748e8 vtable_1420748e8 [code]
 * interface:
 *   signature: i8@rax class_1420748e8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420748e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

// 0x141799580 class_1420748e8__vf1 (193 bytes)
// likely: the result (heuristic)
int8_t class_1420748e8__vf1(struct class_1420748e8 *this, void *a2)
{
    uint64_t v1, v3, v7;
    uint8_t v2, v4, v5, v6, v8, v9;
    uint8_t local_28[16];
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = sub_141792080(71, 65, 85, 83, local_28, shadow_2, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint8_t *)shadow_2;
    v3 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_3 = v3;
    if (v2 != 0) {
        *(uint8_t *)shadow_3 = *(uint8_t *)&shadow_3[3];
        v4 = *(uint8_t *)&shadow_3[2];
        *(uint8_t *)&shadow_3[3] = v3;
        v5 = *(uint8_t *)&shadow_3[1];
        *(uint8_t *)&shadow_3[1] = v4;
        *(uint8_t *)&shadow_3[2] = v5;
        v3 = *(uint32_u *)shadow_3;
    }
    v6 = *(uint8_t *)shadow_2;
    this->f0x8_32 = v3;
    v7 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_2 = v7;
    if (v6 != 0) {
        *(uint8_t *)shadow_2 = *(uint8_t *)&shadow_2[3];
        v8 = *(uint8_t *)&shadow_2[2];
        *(uint8_t *)&shadow_2[3] = v7;
        v9 = *(uint8_t *)&shadow_2[1];
        *(uint8_t *)&shadow_2[1] = v8;
        *(uint8_t *)&shadow_2[2] = v9;
        v7 = *(uint32_u *)shadow_2;
    }
    this->f0xc_32 = v7;
    return 1;
}
