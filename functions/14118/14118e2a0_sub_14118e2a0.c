/* sub_14118e2a0 @ 0x14118e2a0
 * 391 bytes, 12 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_14118e2a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14118e2a0 sub_14118e2a0 (391 bytes)
// likely: the result (heuristic)
__regs_t sub_14118e2a0(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t v1, v6, v7, v8, v10, v13, v14, v15, v16;
    int32_t v2, v12, v18, v19;
    uint32_t v3, v9;
    void *v4, *v17;
    uint64_t v5, v11;

    v1 = ((uint128_t)a3 << 96) | (((uint128_t)a3 << 64) | (((uint64_t)a3 << 32) | a3));
    if ((int32_t)a2 < 1) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    if (a2 < 8 || *(int32_u *)&g_1423a8898 < 2) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a1;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint128_u *)v4;
            v9 = v5 + 4;
            v10 = v_sgt32x4(v8, 0);
            v11 = a3;
            v12 = (uint32_t)v5 + 8;
            v6 = (v_add32x4(v_mul32x4(v8, v_add32x4(v_add32x4(v_ashr32x4(v_add32x4(((uint128_t)(uint32_t)v5 << 96) | (((uint128_t)(uint32_t)v5 << 64) | (((uint64_t)(uint32_t)v5 << 32) | (uint32_t)v5)), u128(0x300000002, 0x100000000)), v11), v1), u128(0x100000001, 0x100000001))), v6) & v10) | (~v10 & v6);
            v13 = *(uint128_u *)(v4 + 16);
            v14 = v_sgt32x4(v13, 0);
            v7 = (v_add32x4(v_mul32x4(v13, v_add32x4(v_add32x4(v_ashr32x4(v_add32x4(((uint128_t)v9 << 96) | (((uint128_t)v9 << 64) | (((uint64_t)v9 << 32) | v9)), u128(0x300000002, 0x100000000)), v11), v1), u128(0x100000001, 0x100000001))), v7) & v14) | (~v14 & v7);
            v4 = v4 + 32;
            v5 = (uint32_t)v12;
        } while (v12 < (int32_t)(a2 & 0xfffffff8));
        v15 = v_add32x4(v7, v6);
        v16 = v_add32x4(v15, v_shuffle8x16(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        xmm0 = v_shuffle8x16(v16, v16, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        v3 = v_add32x4(v16, xmm0);
        if (v12 >= (int32_t)a2) {
            return __regs(/*rax*/ v3, /*xmm0*/ xmm0);
        }
        v2 = v12;
    }
    v17 = a1 + ((int64_t)v2 << 2);
    for (;;) {
        v18 = *(uint32_u *)v17;
        if (v18 >= 1) {
            v3 = v3 + (a3 + 1 + (v2 >> ((uint8_t)a3 & 0x1f))) * v18;
        }
        v19 = v2 + 1;
        if (v19 >= (int32_t)a2) {
            return __regs(/*rax*/ v3, /*xmm0*/ xmm0);
        }
        v17 = v17 + 4;
        v2 = v19;
    }
}
