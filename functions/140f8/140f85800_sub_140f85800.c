/* sub_140f85800 @ 0x140f85800
 * 917 bytes, 25 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f85b72 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f85800(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f85800_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f85800_32) == 88, "");

// 0x140f85800 sub_140f85800 (917 bytes)
// likely: the result (heuristic)
int32_t sub_140f85800(uint32_t a1, uint32_t a2, int32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140f85800_32 *v1;
    void *v2, *v6, *v12, *v18, *v23, *v27, *v33, *v36, *v43;
    uint32_t v3, v8, v10, v11, v13, v15, v16, v20, v21, v22, v25, v28, v29, v31, v32, v34, v37, v38, v39,
        v40, v44, v47, v48, v49, v50, v51;
    uint64_t v4, v5, v14, v17, v24, v26, v30, v35, v41, v42, v45, v46;
    uint16_t v7, v19;
    uint8_t v9, v52;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_28[8];

    v1 = (struct s_140f85800_32 *)a5;
    local_70 = a6;
    *(uint64_u *)local_68 = 0;
    v2 = (void *)v1->f0x40_64;
    v3 = (uint32_t)(a4 + 1) & 3;
    v4 = v1->f0x50_64;
    *(uint64_u *)local_60 = 0;
    v5 = a3;
    v6 = v2 + (v5 << 3);
    v7 = *(uint16_u *)v6;
    v8 = *(uint32_u *)(v6 + 4) & 0xffffff;
    *(uint32_u *)local_68 = ((uint32_t)*(uint8_t *)(v4 + v5) << 16) | *(uint16_u *)(v6 + 2);
    v9 = (uint8_t)((uint32_t)a4 * 6) & 0x1f;
    v10 = lshr32(v8, v9) & 0x3f;
    if ((uint8_t)v10 == 63) {
        v11 = v7;
    } else {
        v12 = (void *)v1->f0x38_64;
        local_58 = u128(0x1, 0xffffffff);
        v13 = v1->f0x0_32;
        v14 = (uint64_t)local_28 + ((uint64_t)((uint32_t)a4 & 3) << 2) - 48;
        v15 = *(uint32_u *)v14 + a1;
        local_74 = v15;
        local_58 = u128(0xffffffff00000000, 0x100000000);
        v16 = *(uint32_u *)v14 + a2;
        local_78 = v16;
        v17 = (*(uint32_u *)(v12 + ((int64_t)(int32_t)(v13 * v16 + v15) << 2)) & 0xffffff) + v10;
        v18 = v2 + (v17 << 3);
        v19 = *(uint16_u *)v18;
        v20 = v7 > v19 ? (uint32_t)v7 : (uint32_t)v19;
        v21 = *(uint32_u *)(v18 + 4) & 0xffffff;
        *(uint32_u *)&local_68[4] = ((uint32_t)*(uint8_t *)(v4 + v17) << 16) | *(uint16_u *)(v18 + 2);
        v22 = lshr32(v21, (uint8_t)(v3 * 6)) & 0x3f;
        if (v22 == 63) {
            v11 = v20;
        } else {
            v23 = (void *)v1->f0x38_64;
            local_58 = u128(0xffffffff00000000, 0x100000000);
            v24 = (uint64_t)local_28 + ((uint64_t)v3 << 2);
            v25 = (*(uint32_u *)(v24 - 48) + local_78) * v1->f0x0_32;
            local_48 = u128(0x1, 0xffffffff);
            v26 = (*(uint32_u *)(v23 + ((int64_t)(int32_t)(v25 + *(uint32_u *)(v24 - 32) + local_74) << 2)) & 0xffffff) + v22;
            v27 = v2 + (v26 << 3);
            v28 = *(uint16_u *)v27;
            *(uint32_u *)local_60 = ((uint32_t)*(uint8_t *)(v4 + v26) << 16) | *(uint16_u *)(v27 + 2);
            v11 = v20 > v28 ? v20 : v28;
        }
    }
    v29 = lshr32(v8, (uint8_t)(v3 * 6)) & 0x3f;
    if (v29 != 63) {
        local_48 = u128(0x1, 0xffffffff);
        v30 = (uint64_t)local_28 + ((uint64_t)v3 << 2) - 32;
        v31 = *(uint32_u *)v30 + a1;
        v32 = v1->f0x0_32;
        v33 = (void *)v1->f0x38_64;
        local_48 = u128(0xffffffff00000000, 0x100000000);
        v34 = a2 + *(uint32_u *)v30;
        v35 = (*(uint32_u *)(v33 + ((int64_t)(int32_t)(v32 * v34 + v31) << 2)) & 0xffffff) + v29;
        v36 = v2 + (v35 << 3);
        v37 = *(uint16_u *)v36;
        v38 = v11 > v37 ? v11 : v37;
        v39 = *(uint32_u *)(v36 + 4) & 0xffffff;
        *(uint32_u *)&local_60[4] = ((uint32_t)*(uint8_t *)(v4 + v35) << 16) | *(uint16_u *)(v36 + 2);
        v40 = lshr32(v39, v9) & 0x3f;
        if ((uint8_t)v40 == 63) {
            v11 = v38;
        } else {
            local_48 = u128(0xffffffff00000000, 0x100000000);
            local_58 = u128(0x1, 0xffffffff);
            v41 = (uint64_t)local_28 + ((uint64_t)((uint32_t)a4 & 3) << 2);
            v42 = (*(uint32_u *)(v33 + ((int64_t)(int32_t)(v31 + ((*(uint32_u *)(v41 - 32) + v34) * v32 + *(uint32_u *)(v41 - 48))) << 2)) & 0xffffff) + v40;
            v43 = v2 + (v42 << 3);
            v44 = *(uint16_u *)v43;
            *(uint32_u *)local_60 = ((uint32_t)*(uint8_t *)(v4 + v42) << 16) | *(uint16_u *)(v43 + 2);
            v11 = v38 > v44 ? v38 : v44;
        }
    }
    v45 = (uint64_t)local_68;
    v46 = 0xfffffffe;
    do {
        v47 = *(uint32_u *)v45;
        v48 = v46 + 1;
        v49 = *(uint32_u *)(local_28 + ((uint64_t)((uint32_t)(v46 - 1) & 3) << 2) - 64);
        if (((v49 & v47) >> 15) & 1 && v47 == v49) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
        } else {
            v4 = (v4 & 0xffffffffffffff00) | 0;
        }
        v50 = *(uint32_u *)(local_28 + ((uint64_t)(v48 & 3) << 2) - 64);
        v51 = *(uint32_u *)(local_28 + ((uint64_t)((uint32_t)v46 & 3) << 2) - 64);
        if (v47 == 0 || v49 == 0 || v51 == 0 || v50 == 0) {
            v52 = 0;
        } else {
            v52 = 1;
        }
        if ((uint8_t)v4 != 0 && (~((uint8_t)(v50 >> 15) | (uint8_t)(v51 >> 15)) & 1) != 0 && v51 >> 16 == v50 >> 16 && v52 != 0) {
            *(uint8_t *)local_70 = 1;
            break;
        }
        v45 = v45 + 4;
        v46 = v48;
    } while ((int32_t)(v48 + 2) < 4);
    return v11;
}
