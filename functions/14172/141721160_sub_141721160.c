/* sub_141721160 @ 0x141721160
 * 694 bytes, 44 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172140c __security_check_cookie
 * structure: 23 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141721160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141721160_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141721160_0) == 18, "");

// 0x141721160 sub_141721160 (694 bytes)
// likely: the result (heuristic)
uint64_t sub_141721160(struct s_141721160_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v2, v8, v13, v29, v35, v38, v40, v42, v44;
    uint32_t v3, v5, v6, v7, v9, v10, v11, v14, v15, v19, v25, v27, v28, v31, v37;
    int32_t v4, v20, v21, v23, v24, v32, v33, v34, v36, v41, v43, v45;
    uint64_t v12, v18, v26, v30, v39;
    void *v16;
    uint16_t v17, v22;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    v1 = a1->f0x10_8;
    if (v1 == 3) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_58;
    }
    if ((v1 & 2) == 0) {
        v2 = *(uint8_t *)(a3 + 3);
        v3 = v2;
        v4 = a1->f0x11_8 - (uint32_t)v2;
        v5 = 1;
    } else {
        v6 = a1->f0x11_8;
        v7 = *(uint8_t *)(a3 + 1);
        v8 = *(uint8_t *)a3;
        local_54 = v6 - v7;
        v9 = *(uint8_t *)(a3 + 2);
        local_44 = v7;
        local_50 = v6 - v9;
        local_40 = v9;
        v3 = v8;
        v4 = v6 - v8;
        v5 = 3;
    }
    local_48 = v3;
    local_58 = v4;
    if ((v1 & 4) != 0) {
        v10 = *(uint8_t *)(a3 + 4);
        v11 = a1->f0x11_8 - v10;
        v12 = (uint64_t)&local_58 + ((uint64_t)v5 << 2);
        *(uint32_u *)(v12 + 16) = v10;
        v3 = local_48;
        *(uint32_u *)v12 = v11;
        v4 = local_58;
        v5 = v5 + 1;
    }
    v13 = a1->f0x11_8;
    if (v13 > 7) {
        if (v13 != 8) {
            v14 = a1->f0x0_32 * v5;
            if (v14 == 0) {
                return v13;
            }
            v15 = 0;
            do {
                v16 = a2 + 1;
                v17 = (uint16_t)((uint32_t)*(uint8_t *)a2 << 8) + *(uint8_t *)v16;
                v18 = (uint64_t)&local_58 + ((int64_t)(int32_t)(v15 % v5) << 2);
                v19 = *(uint32_u *)(v18 + 16);
                v20 = *(uint32_u *)v18;
                v21 = -v19;
                if (v20 <= v21) {
                    v22 = 0;
                    goto continue_b39;
                }
                v23 = v20;
                v22 = 0;
                do {
                    if (v23 < 1) {
                        v22 = v22 | lshr16(v17, -(uint8_t)v23 & 0x1f);
                    } else {
                        v22 = v22 | shl16(v17, (uint8_t)v23 & 0x1f);
                    }
                    v24 = v23 - v19;
                    v23 = v24;
                } while (v23 > v21);
            continue_b39:
                v25 = v15 + 1;
                *(uint8_t *)a2 = (uint8_t)(v22 >> 8);
                *(uint8_t *)v16 = v22;
                a2 = a2 + 2;
                v15 = v25;
            } while (v15 < v14);
            v26 = v22 >> 8;
        } else {
            v27 = a1->f0x0_32 * v5;
            if (v27 == 0) {
                return v13;
            }
            v28 = 0;
            do {
                v29 = *(uint8_t *)a2;
                *(uint8_t *)a2 = 0;
                v26 = (int32_t)(v28 % v5);
                v30 = (uint64_t)&local_58 + (v26 << 2);
                v31 = *(uint32_u *)(v30 + 16);
                v32 = *(uint32_u *)v30;
                v33 = -v31;
                if (v32 <= v33) goto continue_b30;
                v34 = v32;
                do {
                    if (v34 < 1) {
                        *(uint8_t *)a2 = *(uint8_t *)a2 | (uint8_t)lshr16((uint16_t)v29, -(uint8_t)v34 & 0x1f);
                    } else {
                        v35 = shl8(v29, (uint8_t)v34 & 0x1f);
                        *(uint8_t *)a2 = *(uint8_t *)a2 | v35;
                        v26 = v35;
                    }
                    v36 = v34 - v31;
                    v34 = v36;
                } while (v34 > v33);
            continue_b30:
                v37 = v28 + 1;
                a2 = a2 + 1;
                v28 = v37;
            } while (v28 < v27);
        }
    } else {
        v38 = *(uint8_t *)(a3 + 3);
        v39 = a1->f0x8_64;
        if (v38 != 1 || v13 != 2) {
            if (v13 != 4) {
                v40 = 255;
            } else {
                v40 = 17;
                if (v38 != 3) {
                    v40 = 255;
                }
            }
        } else {
            v40 = 85;
        }
        if (v39 == 0) {
            return v13;
        }
        v41 = -v3;
        v26 = v13;
        do {
            v42 = *(uint8_t *)a2;
            *(uint8_t *)a2 = 0;
            if (v4 <= v41) goto continue_b20;
            v43 = v4;
            do {
                if (v43 < 1) {
                    *(uint8_t *)a2 = *(uint8_t *)a2 | ((uint8_t)lshr16((uint16_t)v42, -(uint8_t)v43 & 0x1f) & v40);
                } else {
                    v44 = shl8(v42, (uint8_t)v43 & 0x1f);
                    *(uint8_t *)a2 = *(uint8_t *)a2 | v44;
                    v26 = v44;
                }
                v45 = v43 - v3;
                v43 = v45;
            } while (v43 > v41);
        continue_b20:
            a2 = a2 + 1;
            v39 = v39 - 1;
        } while (v39 != 0);
    }
    return v26;
}
