/* sub_140085180 @ 0x140085180
 * 711 bytes, 1 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140085180(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rbp, r8}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, xmm0}; preserves {r8, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140085180 sub_140085180 (711 bytes)
// likely: the result (heuristic)
__regs_t sub_140085180(uint64_t a1, uint64_t a2, uint64_t a3)
{
    int64_t rax; // = rax at entry
    uint64_t rbp; // = rbp at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v20;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v21;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (uint64_t)rax & 0x1fffffffffffffff;
    v2 = rax << 3;
    v3 = v1 << 1;
    v4 = v1 << 2;
    local_88 = 0;
    v5 = v1 ^ v3;
    local_80 = v1;
    local_78 = v3;
    v6 = v4 ^ v2;
    local_70 = v5;
    v7 = v1 ^ v4;
    local_68 = v4;
    v8 = v3 ^ v4;
    local_60 = v7;
    v9 = v5 ^ v4;
    local_58 = v8;
    v10 = v7 ^ v6;
    local_50 = v9;
    v11 = v8 ^ v6;
    local_48 = v2;
    v12 = v9 ^ v6;
    local_40 = v10;
    local_38 = v11;
    local_30 = v12;
    local_28 = v6;
    local_20 = v10 ^ v4;
    local_18 = v11 ^ v4;
    local_10 = v12 ^ v4;
    v13 = *(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 8)) << 3));
    v14 = *(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 16)) << 3));
    v15 = *(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 24)) << 3));
    v16 = *(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 32)) << 3));
    v17 = *(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 40)) << 3));
    v18 = *(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 48)) << 3));
    v19 = *(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 56)) << 3));
    v20 = (((rax >> 63) & rbp) << 63) ^ (((rax << 1 >> 63) & rbp) << 62) ^ (((rax << 2 >> 63) & rbp) << 61) ^ (*(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 4)) << 3)) << 4) ^ (*(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 12)) << 3)) << 12) ^ (*(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 20)) << 3)) << 20) ^ (*(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 28)) << 3)) << 28) ^ (*(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 36)) << 3)) << 36) ^ (*(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 44)) << 3)) << 44) ^ (*(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 52)) << 3)) << 52);
    v21 = (uint128_t)*(uint64_u *)((void *)&local_88 + ((a3 & rbp) << 3)) ^ v_shuffle8x16(v13, v13, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14) ^ v_shuffle8x16(v14, v14, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13) ^ v_shuffle8x16(v15, v15, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12) ^ v_shuffle8x16(v16, v16, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11) ^ v_shuffle8x16(v17, v17, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10) ^ v_shuffle8x16(v18, v18, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9) ^ v_shuffle8x16(v19, v19, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8);
    return __regs(/*rax*/ v20 ^ (*(uint64_u *)((void *)&local_88 + ((a3 & (rbp >> 60)) << 3)) << 60) ^ (uint64_t)v21, /*xmm0*/ v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
}
