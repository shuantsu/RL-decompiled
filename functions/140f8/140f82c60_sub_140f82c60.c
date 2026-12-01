/* sub_140f82c60 @ 0x140f82c60
 * 770 bytes, 24 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f82f50 __security_check_cookie
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140f82c60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f82c60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82c60_0) == 72, "");

// 0x140f82c60 sub_140f82c60 (770 bytes)
// likely: the result (heuristic)
void *sub_140f82c60(struct s_140f82c60_0 *a1, uint32_t a2, void *a3, void *a4)
{
    int32_t v1, v3, v4, v7, v8, v9, v20, v35, v36, v37;
    uint32_t v2, v11, v12, v19, v23, v25, v26, v28, v30, v31, v33;
    uint64_t v5, v6, v10, v14, v21, v22, v24, v29, v32;
    void *v13, *v17, *v18, *v27, *v34;
    int64_t v15;
    uint16_t v16;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x4_32;
    v2 = a2 << 1;
    v3 = a1->f0x0_32;
    local_78 = (uint64_t)a4;
    local_a0 = (uint64_t)a3;
    local_b8 = (uint64_t)a1;
    local_c0 = v1;
    local_bc = v2;
    local_c4 = 0;
    if (v1 < 1) {
        return a4;
    }
    v4 = local_c0;
    v5 = (int64_t)v3 << 2;
    local_70 = v5;
    local_90 = 0;
    v6 = 0;
    v7 = v2;
    v8 = 0;
    do {
        local_c8 = 0;
        if (v3 < 1) goto continue_b20;
        local_98 = v6;
        v9 = 0;
        do {
            v10 = v6 + a1->f0x38_64;
            v11 = *(uint32_u *)v10 & 0xffffff;
            v12 = *(uint8_t *)(v10 + 3) + v11;
            local_b0 = v11;
            local_88 = v12;
            if (v11 >= v12) goto continue_b18;
            v13 = a4 + ((uint64_t)v11 << 1);
            v14 = (uint64_t)a3 - (uint64_t)a4;
            local_a8 = (uint64_t)v13;
            local_80 = v14;
            v15 = v11;
            do {
                v16 = *(uint16_u *)(v13 + v14);
                v17 = (void *)a1->f0x40_64;
                if (v16 > v7) {
                    v18 = (void *)local_a0;
                    v19 = *(uint32_u *)(v17 + (v15 << 3) + 4) & 0xffffff;
                    v20 = 0;
                    v21 = 0;
                    v22 = v16;
                    do {
                        v23 = (v19 >> ((uint8_t)v20 & 0x1f)) & 0x3f;
                        if (v23 == 63) {
                            v22 = (uint32_t)(v22 + ((uint64_t)v16 << 1));
                        } else {
                            local_68 = u128(0x1, 0xffffffff);
                            v24 = (uint64_t)&local_c8 + ((uint64_t)((uint32_t)v21 & 3) << 2) + 96;
                            v25 = v9 + *(uint32_u *)v24;
                            local_68 = u128(0xffffffff00000000, 0x100000000);
                            v26 = *(uint32_u *)v24 + v8;
                            v27 = (void *)a1->f0x38_64;
                            v28 = (uint32_t)(v21 + 1) & 3;
                            v29 = (*(uint32_u *)(v27 + ((int64_t)(int32_t)(v26 * v3 + v25) << 2)) & 0xffffff) + v23;
                            v30 = (uint32_t)v22 + *(uint16_u *)(v18 + (v29 << 1));
                            v31 = lshr32(*(uint32_u *)(v17 + (v29 << 3) + 4) & 0xffffff, (uint8_t)(v28 * 6)) & 0x3f;
                            if (v31 == 63) {
                                v9 = local_c8;
                                v8 = local_c4;
                                a1 = (struct s_140f82c60_0 *)local_b8;
                                v22 = v30 + v16;
                            } else {
                                local_68 = u128(0xffffffff00000000, 0x100000000);
                                v32 = (uint64_t)&local_c8 + ((uint64_t)v28 << 2);
                                v33 = (*(uint32_u *)(v32 + 96) + v26) * v3;
                                local_58 = u128(0x1, 0xffffffff);
                                v34 = v18 + ((uint64_t)((*(uint32_u *)(v27 + ((int64_t)(int32_t)(v33 + *(uint32_u *)(v32 + 112) + v25) << 2)) & 0xffffff) + v31) << 1);
                                v9 = local_c8;
                                v8 = local_c4;
                                a1 = (struct s_140f82c60_0 *)local_b8;
                                v22 = v30 + *(uint16_u *)v34;
                            }
                        }
                        v35 = v20 + 6;
                        v20 = v35;
                        v21 = (uint32_t)v21 + 1;
                    } while (v20 < 24);
                    v13 = (void *)local_a8;
                    v15 = local_b0;
                    *(uint16_u *)v13 = (int32_t)(v22 + 5) / 9;
                    v7 = local_bc;
                } else {
                    *(uint16_u *)v13 = v16;
                }
                v14 = local_80;
                v15 = v15 + 1;
                v13 = v13 + 2;
                local_b0 = v15;
                local_a8 = (uint64_t)v13;
            } while (v15 < (int64_t)local_88);
            a3 = (void *)local_a0;
            a4 = (void *)local_78;
        continue_b18:
            v36 = v9 + 1;
            v6 = local_98 + 4;
            local_c8 = v36;
            local_98 = v6;
            v9 = v36;
        } while (v9 < v3);
        v6 = local_90;
        v5 = local_70;
        v4 = local_c0;
    continue_b20:
        v37 = v8 + 1;
        v6 = v6 + v5;
        local_c4 = v37;
        local_90 = v6;
        v8 = v37;
    } while (v8 < v4);
    return a4;
}
