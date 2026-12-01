/* class_141d67ec8::vf0 @ 0x140ba3ac0
 * name: class_141d67ec8::vf0 (vtable); C name class_141d67ec8__vf0
 * 421 bytes, 13 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba3b98 (indirect)
 *   0x140ba3bc1 (indirect)
 *   0x140ba3bf5 (indirect)
 *   0x140ba3c2f (indirect)
 *   0x140ba3c4f __security_check_cookie
 * structure: 7 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_141d67ec8 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141d67ec8 vtable_141d67ec8 [code]
 * interface:
 *   signature: i32@rax class_141d67ec8__vf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ba3ac0 class_141d67ec8__vf0 (421 bytes)
// likely: the result (heuristic)
int32_t class_141d67ec8__vf0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v7, v8, v9, v10, v12, v15, v16;
    uint32_t v3, v5, v6;
    uint8_t v11;
    int32_t v13, v17;
    void *v14;
    uint8_t local_148[32];
    uint8_t local_128;
    uint8_t local_127;
    uint8_t local_118;
    uint8_t local_114[252];

    v1 = 8;
    v2 = (uint64_t)local_114;
    for (;;) {
        v3 = v1 - 8;
        v4 = v2 + 16;
        v5 = v1 - 4;
        v6 = v1 + 4;
        v7 = v_truncsatsu16to8x8(v_add32x4(((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3)), u128(0x300000002, 0x100000000)) & u128(0xff000000ff, 0xff000000ff));
        v8 = v_truncsatsu16to8x8(v_add32x4(((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5)), u128(0x300000002, 0x100000000)) & u128(0xff000000ff, 0xff000000ff));
        *(uint32_u *)(v2 - 4) = v_truncsatsu16to8x8(((uint128_t)v7 << 64) | v7);
        *(uint32_u *)v2 = v_truncsatsu16to8x8(((uint128_t)v8 << 64) | v8);
        v9 = v_truncsatsu16to8x8(v_add32x4(((uint128_t)(uint32_t)v1 << 96) | (((uint128_t)(uint32_t)v1 << 64) | (((uint64_t)(uint32_t)v1 << 32) | (uint32_t)v1)), u128(0x300000002, 0x100000000)) & u128(0xff000000ff, 0xff000000ff));
        *(uint32_u *)(v2 + 4) = v_truncsatsu16to8x8(((uint128_t)v9 << 64) | v9);
        v10 = v_truncsatsu16to8x8(v_add32x4(((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6)), u128(0x300000002, 0x100000000)) & u128(0xff000000ff, 0xff000000ff));
        *(uint32_u *)(v2 + 8) = v_truncsatsu16to8x8(((uint128_t)v10 << 64) | v10);
        if ((int32_t)((uint32_t)v1 + 8) < 256) {
            v1 = (uint32_t)v1 + 16;
            v2 = v4;
        } else {
            break;
        }
    }
    if ((uint32_t)VCALL(a2, 13)(a2, v4, u128(0x300000002, 0x100000000), u128(0xff000000ff, 0xff000000ff)) /* likely */ != 0) {
        return 0;
    }
    do {
        VCALL(a2, 1)(a2, &local_128, 1) /* likely */;
        v11 = local_128;
        v12 = 0;
        while (*(uint8_t *)(local_148 + v12 + 48) != v11) {
            v13 = (uint32_t)v12 + 1;
            if (v13 >= 256) {
                v12 = (uint32_t)v13;
                break;
            }
            v12 = (uint32_t)v13;
        }
        v14 = *(ptr_u *)a3;
        local_127 = v12;
        VTCALL(v14, 1)(a3, &local_127, 1) /* likely */;
        if ((uint32_t)v12 == 0) goto continue_b10;
        v15 = (uint64_t)&local_118 + (uint32_t)v12;
        do {
            v16 = v15 - 1;
            v17 = (uint32_t)v12 - 1;
            *(uint8_t *)v15 = *(uint8_t *)v16;
            v15 = v16;
            v12 = (uint32_t)v17;
        } while (v17 > 0);
    continue_b10:
        local_118 = local_128;
    } while ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0);
    return 0;
}
