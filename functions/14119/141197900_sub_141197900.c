/* sub_141197900 @ 0x141197900
 * 852 bytes, 28 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141197c40 __security_check_cookie
 * structure: 15 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141197900(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141197900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141197900_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141197900_1) == 8, "");

struct s_141197900_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141197900_0) == 16, "");

struct s_141197900_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint8_t f0x5_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141197900_32) == 8, "");

struct s_141197900_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141197900_33) == 8, "");

// 0x141197900 sub_141197900 (852 bytes)
// likely: that there is no result (heuristic)
void sub_141197900(struct s_141197900_0 *a1, struct s_141197900_1 *a2)
{
    int32_t v1, v38, v42;
    void *v2, *v12, *v13, *v16, *v17, *v18, *v37, *v49, *v52;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v19, v21, v22, v23, v24, v26, v27, v29, v31, v32, v35,
        v41, v44, v45, v53;
    uint64_t v14, v20, v33, v34, v36, v39, v40, v43, v46, v47, v48, v50;
    struct s_141197900_32 *v15;
    uint8_t v25, v54;
    uint16_t v28;
    int64_t v30;
    struct s_141197900_33 *v51;
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x0_32;
    v4 = a1->f0x4_32;
    v5 = v3 - v1;
    local_78 = v3;
    v6 = v5 >> 2;
    v7 = v5 & 3;
    local_7c = v4;
    local_60 = (uint64_t)v2;
    *(uint8_t *)&local_88[4] = v4;
    v8 = v7 == 0 ? v6 : v6 + 1;
    v9 = v8 + v6;
    local_58 = (uint64_t)v2 + ((uint64_t)v8 << 3);
    v10 = v7 < 2 ? v9 : v9 + 1;
    v11 = v10 + v6;
    v12 = (void *)a2 + 8;
    local_50 = (uint64_t)v2 + ((uint64_t)v10 << 3);
    v13 = v12 + v1;
    *(uint16_u *)&local_88[6] = 0;
    local_48 = (uint64_t)v2 + ((uint64_t)(v7 < 3 ? v11 : v11 + 1) << 3);
    *(uint32_u *)local_88 = (uint16_t)(shl16(1, (uint8_t)v4 & 0x1f) - 1);
    v14 = *(uint64_u *)local_88;
    v15 = v2 + ((uint64_t)v5 << 3);
    while (v12 != v13) {
        v15->f0x0_64 = v14;
        v16 = v12 + 1;
        v15->f0x5_8 = *(uint8_t *)v12;
        v15 = (void *)v15 + 8;
        v12 = v16;
    }
    v17 = (void *)a2 + 264;
    v18 = (void *)a2 + (((int64_t)(int32_t)a2->f0x4_32 + 66) << 2);
    local_68 = (uint64_t)v18;
    if (v17 == v18) {
        return;
    }
    v19 = 0;
    v20 = v3;
    v21 = v4;
    do {
        v22 = *(uint32_u *)v17;
        if ((uint16_t)v22 > 4) {
            v23 = (uint16_t)v22;
            v13 = (void *)((uint16_t)v22 == 0 ? (uint64_t)v13 : (uint64_t)(31 - clz32(v23)));
            v24 = v21 - (uint32_t)(uint64_t)v13;
            *(uint8_t *)&local_88[5] = (uint8_t)(v22 >> 16);
            v25 = (uint8_t)v24 & 0x1f;
            v26 = shl32(1, v25);
            *(uint8_t *)&local_88[4] = v24;
            v27 = v26 - 1;
            local_80 = v27;
            v28 = shl16((uint16_t)v22, v25) & (uint16_t)(v20 - 1);
            *(uint32_u *)local_88 = (uint16_t)v27;
            *(uint16_u *)&local_88[6] = v28;
            *(uint64_u *)local_70 = 0;
            v29 = local_80;
            *(uint16_u *)&local_70[6] = v26;
            v30 = 0;
            v31 = 0;
            v32 = ((uint32_t)1 << ((uint8_t)((uint64_t)v13 + 1) & 0x1f)) - v23;
            v33 = ((((((uint64_t)v28 << 8) | (uint8_t)(v22 >> 16)) << 8) | (uint8_t)v24) << 32) | (uint16_t)v27;
            v34 = *(uint64_u *)local_70;
            v35 = v24;
            do {
                v36 = (uint64_t)local_88 + (v30 << 3) + 40;
                v37 = *(ptr_u *)v36;
                v38 = (((v19 - v31 - 1) & 3) + v23) >> 2;
                if ((int32_t)v32 >= v38) {
                    if (v38 != 0) {
                        v39 = (uint32_t)v38;
                        for (;;) {
                            *(uint64_u *)v37 = v33;
                            v37 = v37 + 8;
                            v33 = v33 + v34;
                            v13 = (void *)(v39 - 1);
                            if (v39 != 1) {
                                v39 = (uint64_t)v13;
                            } else {
                                break;
                            }
                        }
                    }
                    v32 = v32 - v38;
                } else {
                    if ((int32_t)v32 >= 1) {
                        v40 = v32;
                        for (;;) {
                            *(uint64_u *)v37 = v33;
                            v37 = v37 + 8;
                            v13 = (void *)(v40 - 1);
                            if (v40 != 1) {
                                v33 = v33 + v34;
                                v40 = (uint64_t)v13;
                            } else {
                                break;
                            }
                        }
                    }
                    v34 = v34 >> 1;
                    v41 = v35 - 1;
                    v42 = v38 - v32;
                    *(uint32_u *)local_88 = (uint16_t)(v29 >> 1);
                    *(uint8_t *)&local_88[4] = v41;
                    *(uint16_u *)&local_88[6] = 0;
                    v33 = *(uint64_u *)local_88;
                    if (v42 >= 1) {
                        v43 = (uint32_t)v42;
                        for (;;) {
                            *(uint64_u *)v37 = v33;
                            v37 = v37 + 8;
                            v33 = v33 + v34;
                            v13 = (void *)(v43 - 1);
                            if (v43 != 1) {
                                v43 = (uint64_t)v13;
                            } else {
                                break;
                            }
                        }
                    }
                    v32 = (uint16_t)v22;
                    v35 = v41;
                }
                *(ptr_u *)v36 = v37;
                v30 = v30 + 1;
                v31 = v31 + 1;
            } while (v30 < 4);
            v20 = local_78;
            v21 = local_7c;
        } else {
            v44 = v19 & 3;
            v45 = shl32(((uint32_t)1 << ((uint8_t)v22 & 0x1f)) - 1, (uint8_t)v44);
            if ((uint16_t)v22 == 0) goto continue_b25;
            v46 = (uint16_t)v22;
            v47 = v45 | (v45 >> 4);
            v48 = v44;
            v49 = (void *)v46;
            do {
                v50 = (uint64_t)&local_60 + ((int64_t)(int32_t)((uint32_t)v47 == 0 ? v48 : (uint64_t)ctz32((uint32_t)v47)) << 3);
                v51 = *(ptr_u *)v50;
                v52 = (void *)v51 + 8;
                v51->f0x5_8 = (uint8_t)(v22 >> 16);
                *(ptr_u *)v50 = v52;
                v53 = v21 - (uint32_t)((uint32_t)v46 == 0 ? (uint64_t)v52 : (uint64_t)(31 - clz32((uint32_t)v46)));
                v54 = (uint8_t)v53 & 0x1f;
                v51->f0x4_8 = v53;
                v51->f0x0_32 = (uint16_t)(shl16(1, v54) - 1);
                v13 = (void *)(uint64_t)((uint32_t)v46 + 1);
                v51->f0x6_16 = shl16((uint16_t)v46, v54) & (uint16_t)(v20 - 1);
                v47 = (uint32_t)v47 & (uint32_t)(v47 - 1);
                v48 = v53;
                v46 = (uint64_t)v13;
                v49 = v49 - 1;
            } while (v49 != NULL);
        }
    continue_b25:
        v17 = v17 + 4;
        v19 = v19 + (uint16_t)v22;
    } while ((uint64_t)v17 != local_68);
    return;
}
