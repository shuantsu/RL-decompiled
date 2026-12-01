/* sub_14015be00 @ 0x14015be00
 * 334 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015bf50, unwind sub_14015bf70
 * calls:
 *   0x14015bea6 sub_14008e710
 *   0x14015bf35 sub_1417096b8
 *   0x14015bf46 _invalid_parameter_noinfo_noreturn (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142007d48 "CFB"
 * interface:
 *   signature: i64@rax sub_14015be00(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015be00 sub_14015be00 (334 bytes)
// likely: the result (heuristic)
void *sub_14015be00(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v10;
    uint128_t v7;
    void *v9, *v11, *v12;
    uint8_t local_68[8];
    uint8_t local_60;
    uint16_t local_5f;
    uint32_t local_5d;
    uint8_t local_59;
    uint128_t local_58;
    uint64_t local_48;
    uint8_t local_40;
    uint16_t local_3f;
    uint32_t local_3d;
    uint8_t local_39;
    uint8_t local_38[16];
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    *(uint64_u *)local_68 = 0x2d4148532f43444d;
    local_60 = 49;
    local_58 = u128(0xf, 0xa);
    local_5f = 47;
    *(uint64_u *)local_38 = 10;
    *(uint64_u *)&local_38[8] = 15;
    local_48 = *(uint64_u *)local_68;
    local_40 = local_60;
    local_3f = local_5f;
    local_3d = local_5d;
    local_39 = local_59;
    local_58 = u128(0xf, 0x0);
    *(uint8_t *)local_68 = 0;
    v1 = *(uint64_u *)local_38;
    v2 = *(uint64_u *)&local_38[8];
    if (v2 - v1 > 2) {
        *(uint64_u *)local_38 = v1 + 3;
        if (v2 < 16) {
            v3 = (uint64_t)&local_48;
        } else {
            v3 = local_48;
        }
        *(uint32_u *)(v3 + v1) = 0x424643;
        v4 = (uint64_t)&local_48;
        v5 = (uint64_t)local_38;
        v6 = (uint64_t)&local_38[8];
    } else {
        v4 = sub_14008e710(&local_48, 3, a3, "CFB", 3);
        v5 = v4 + 16;
        v6 = v4 + 24;
    }
    v7 = *(uint128_u *)v4;
    *(uint128_u *)(a1 + 16) = *(uint128_u *)(v4 + 16);
    *(uint128_u *)a1 = v7;
    *(uint64_u *)v5 = 0;
    *(uint64_u *)v6 = 15;
    *(uint8_t *)v4 = 0;
    v8 = *(uint64_u *)&local_38[8];
    if (v8 < 16) {
        return a1;
    }
    v9 = (void *)local_48;
    v10 = v8 + 1;
    if (v10 >= 4096) {
        v11 = v9 - 8;
        v12 = v11 - *(uint64_u *)v11;
        if ((uint64_t)v12 > 31) {
            _invalid_parameter_noinfo_noreturn(v12, v10) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    return a1;
}
