/* class_141d67ec8::vf1 @ 0x140ba1380
 * name: class_141d67ec8::vf1 (vtable); C name class_141d67ec8__vf1
 * 368 bytes, 8 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba1458 (indirect)
 *   0x140ba1471 (indirect)
 *   0x140ba1493 (indirect)
 *   0x140ba14c4 (indirect)
 *   0x140ba14da __security_check_cookie
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_141d67ec8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d67ec8 vtable_141d67ec8 [code]
 * interface:
 *   signature: i32@rax class_141d67ec8__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ba1380 class_141d67ec8__vf1 (368 bytes)
// likely: the result (heuristic)
int32_t class_141d67ec8__vf1(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v7, v8, v9, v10, v14;
    uint32_t v3, v5, v6;
    void *v11;
    uint8_t v12;
    int64_t v13;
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
        return 1;
    }
    do {
        VCALL(a2, 1)(a2, &local_128, 1) /* likely */;
        v11 = *(ptr_u *)a3;
        local_127 = *(uint8_t *)(local_148 + local_128 + 48);
        VTCALL(v11, 1)(a3, &local_127, 1) /* likely */;
        v12 = local_128;
        if (v12 != 0) {
            v13 = v12;
            do {
                v14 = (uint64_t)local_148 + v13;
                *(uint8_t *)(v14 + 48) = *(uint8_t *)(v14 + 47);
                v13 = v13 - 1;
            } while (v13 > 0);
        }
        local_118 = local_127;
    } while ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0);
    return 1;
}
