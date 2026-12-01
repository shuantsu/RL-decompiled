/* sub_140fc67f0 @ 0x140fc67f0
 * 368 bytes, 11 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x14238f5b0 g_14238f5b0 read|addr|indexed 16
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_140fc67f0(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h}; preserves {ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc67f0 sub_140fc67f0 (368 bytes)
// likely: the result (heuristic)
__regs_t sub_140fc67f0(uint32_t a1, uint32_t a2)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t v1, v6, v7, v10, v11;
    uint32_t v2, v3, v8, v9, v13;
    uint64_t v4, v5, v14;
    void *v12;

    v1 = ((uint128_t)a2 << 96) | (((uint128_t)a2 << 64) | (((uint64_t)a2 << 32) | a2));
    if (a1 == 0) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    if (a1 < 8 || *(int32_u *)&g_1423a8898 < 5) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (uint64_t)(a1 - 1) * 13;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v5 + 4;
            v9 = (uint32_t)v5 + 8;
            v6 = v6 | (~v_eq32x4(*(uint128_u *)(g_14238f5b0 + (((uint32_t)v5 + v4) << 2)) & v1, 0) & v_shlv32x4(u128(0x100000001, 0x100000001), v_add32x4(((uint128_t)(uint32_t)v5 << 96) | (((uint128_t)(uint32_t)v5 << 64) | (((uint64_t)(uint32_t)v5 << 32) | (uint32_t)v5)), u128(0x300000002, 0x100000000))));
            v7 = v7 | (~v_eq32x4(*(uint128_u *)(g_14238f5b0 + ((v8 + v4) << 2)) & v1, 0) & v_shlv32x4(u128(0x100000001, 0x100000001), v_add32x4(((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8)), u128(0x300000002, 0x100000000))));
            v5 = v9;
        } while (v9 < (a1 & 0xfffffff8));
        v10 = v7 | v6;
        v11 = v10 | v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        xmm0 = v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        v3 = (uint32_t)v11 | (uint32_t)xmm0;
        if (v9 >= a1) {
            return __regs(/*rax*/ v3, /*xmm0*/ xmm0);
        }
        v2 = v9;
    }
    v12 = (void *)g_14238f5b0 + (((uint64_t)(a1 - 1) * 13 + v2) << 2);
    v13 = rol32(1, (uint8_t)v2 & 0x1f);
    v14 = a1 - v2;
    for (;;) {
        v3 = v3 | ((*(uint32_u *)v12 & a2) != 0 ? v13 : 0);
        if (v14 == 1) {
            return __regs(/*rax*/ v3, /*xmm0*/ xmm0);
        }
        v12 = v12 + 4;
        v13 = rol32(v13, 1);
        v14 = v14 - 1;
    }
}
