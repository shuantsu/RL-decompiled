/* sub_141197cc0 @ 0x141197cc0
 * 867 bytes, 38 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141198016 __security_check_cookie
 * structure: 20 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141197cc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141197cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141197cc0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[3076];
    uint64_t f0xc10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141197cc0_0) == 3096, "");

struct s_141197cc0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141197cc0_32) == 4, "");

// 0x141197cc0 sub_141197cc0 (867 bytes)
// likely: that there is no result (heuristic)
void sub_141197cc0(struct s_141197cc0_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v12, v20, v28;
    void *v2, *v15, *v38, *v47, *v50;
    int32_t v3, v8, v10, v32, v40, v45, v48, v51, v52;
    uint32_t v4, v9, v11, v21, v22, v23, v24, v25, v26, v27, v30, v33, v35, v36, v41, v42;
    uint64_t v6, v31, v39, v43, v44, v46, v49;
    bool v7, v34;
    uint128_t v13, v14, v16, v17, v18, v19;
    struct s_141197cc0_32 *v29;
    uint8_t v37;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    local_68 = (uint64_t)a2;
    local_70 = (uint64_t)a1;
    v1 = (int32_t)a3;
    if ((int32_t)a3 >= 1) {
        v2 = a2 - 4 + (v1 << 2);
        while (*(uint32_u *)v2 == 0) {
            a3 = (uint32_t)a3 - 1;
            v1 = v1 - 1;
            if (v1 <= 0) break;
            v2 = v2 - 4;
        }
    }
    v3 = a1->f0x0_32;
    v4 = a1->f0x4_32;
    v5 = (int32_t)a3;
    v6 = v5 - 1;
    a1->f0x8_32 = a3;
    local_78 = v4;
    if (*(uint32_u *)(a2 + (v6 << 2)) != (uint32_t)v3) {
        v7 = (int32_t)a3 < 1;
        if (v7) {
            v8 = 0;
            v9 = 0;
        } else if ((uint32_t)a3 < 8) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = (uint32_t)a3 & 0x80000007;
            if (v10 > -1) {
                v11 = v10;
            } else {
                v11 = ((uint32_t)(v10 - 1) | 0xfffffff8) + 1;
            }
            v12 = 0;
            v8 = 0;
            v13 = 0;
            v14 = 0;
            do {
                v15 = a2 + (v12 << 2);
                v8 = v8 + 8;
                v16 = v_eq32x4(*(uint128_u *)v15, u128(0x100000001, 0x100000001));
                v13 = (v_add32x4(v13, u128(0x100000001, 0x100000001)) & v16) | (~v16 & v13);
                v12 = v12 + 8;
                v17 = v_eq32x4(*(uint128_u *)(v15 + 16), u128(0x100000001, 0x100000001));
                v14 = (v_add32x4(v14, u128(0x100000001, 0x100000001)) & v17) | (~v17 & v14);
            } while (v12 < (int32_t)((uint32_t)a3 - v11));
            v18 = v_add32x4(v14, v13);
            v19 = v_add32x4(v18, v_shuffle8x16(v18, v18, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v9 = v_add32x4(v19, v_shuffle8x16(v19, v19, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
        }
        local_60 = v5;
        if (v8 < (int32_t)a3) {
            v20 = v8;
            do {
                v9 = *(uint32_u *)(a2 + (v20 << 2)) != 1 ? v9 : v9 + 1;
                v20 = v20 + 1;
            } while (v20 < v5);
        }
        local_58 = 0;
        v21 = v3 - v9;
        v22 = v21 >> 2;
        v23 = v21 & 3;
        v24 = v23 == 0 ? v22 : v22 + 1;
        local_54 = v24;
        v25 = v24 + v22;
        v26 = v23 < 2 ? v25 : v25 + 1;
        local_50 = v26;
        v27 = v26 + v22;
        local_4c = v23 < 3 ? v27 : v27 + 1;
        if (v7) {
            return;
        }
        v28 = 0;
        v29 = (void *)a1 + 24;
        v30 = v4;
        v31 = v21;
        v32 = 0;
        do {
            v33 = *(uint32_u *)(a2 + (v28 << 2));
            if (v33 != 0) {
                v34 = v33 == 1;
                if (v33 != 1) {
                    if ((v33 == 0) | v34) {
                        v35 = 0;
                    } else {
                        v36 = v33 - 1;
                        v35 = (uint32_t)(v34 ? (uint64_t)v36 : (uint64_t)(31 - clz32(v36))) + 1;
                    }
                    v37 = v30 - v35;
                    v29->f0x2_16 = v37;
                    v29->f0x0_16 = shl16((uint16_t)((uint16_t)v33 << 1), v37 & 0x1f);
                    v38 = (void *)(a1->f0xc10_64 + ((int64_t)v32 << 1));
                    *(ptr_u *)((void *)v29 - 8) = v38 - ((uint64_t)v33 << 1);
                    v39 = (uint64_t)&local_58;
                    v40 = 0;
                    do {
                        v41 = *(uint32_u *)v39;
                        v42 = (((uint32_t)(v32 - v40 - 1) & 3) + v33) >> 2;
                        if (v42 == 0) goto continue_b32;
                        v43 = v41;
                        v44 = v42;
                        do {
                            *(uint16_u *)v38 = v3 + v43;
                            v38 = v38 + 2;
                            v43 = (uint32_t)(v43 + 1);
                            v44 = v44 - 1;
                        } while (v44 != 0);
                    continue_b32:
                        v45 = v40 + 1;
                        *(uint32_u *)v39 = v41 + v42;
                        v39 = v39 + 4;
                        v40 = v45;
                    } while (v40 < 4);
                    v5 = local_60;
                    a2 = (void *)local_68;
                    v30 = local_78;
                    a1 = (struct s_141197cc0_0 *)local_70;
                    v32 = v32 + v33;
                } else {
                    v29->f0x2_16 = (uint8_t)v30;
                    v29->f0x0_16 = (uint16_t)v3 << 1;
                    v46 = a1->f0xc10_64 + (v31 << 1);
                    *(uint64_u *)((void *)v29 - 8) = v46 - 2;
                    *(uint16_u *)v46 = v3 + v31;
                    v31 = (uint32_t)v31 + 1;
                }
            } else {
                *(uint64_u *)((void *)v29 - 8) = 0;
            }
            v28 = v28 + 1;
            v29 = (void *)v29 + 12;
        } while (v28 < v5);
    } else {
        v47 = (void *)a1 + v6 * 12;
        *(uint16_u *)(v47 + 26) = 0;
        v48 = v3 << 1;
        *(uint16_u *)(v47 + 24) = (uint16_t)v3 << 1;
        v49 = (int64_t)v3 << 1;
        v50 = v47 + 16;
        *(uint64_u *)v50 = a1->f0xc10_64 - v49;
        v51 = v3;
        while (v51 < v48) {
            v49 = v49 + 2;
            *(uint16_u *)(v49 + *(uint64_u *)v50 - 2) = v51;
            v52 = v51 + 1;
            v51 = v52;
        }
    }
    return;
}
