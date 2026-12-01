/* sub_14142b8a0 @ 0x14142b8a0
 * 1688 bytes, 48 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142b929 sub_14141eb10
 *   0x14142ba1a sub_1414203c0
 *   0x14142ba9e sub_141421c00
 *   0x14142bc51 sub_141385ce0
 *   0x14142bc68 memcpy (import)
 *   0x14142bc8b sub_141385ce0
 *   0x14142bc9c sub_141385ce0
 *   0x14142bd3f sub_141385ce0
 *   0x14142bd56 memcpy (import)
 *   0x14142bd79 sub_141385ce0
 *   0x14142bd8a sub_141385ce0
 *   0x14142be2d sub_141385ce0
 *   0x14142be44 memcpy (import)
 *   0x14142be67 sub_141385ce0
 *   0x14142be78 sub_141385ce0
 * structure: 26 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142b8a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142b8a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[752];
            uint64_t f0x318_64; /* struct s_141385ce0_0 * */
            uint32_t f0x320_32;
            uint8_t _pad_0x324[4];
            uint64_t f0x328_64;
            uint64_t f0x330_64;
            uint64_t f0x338_64; /* pointer */
            uint8_t _pad_0x340[32];
            uint32_t f0x360_32;
            uint8_t _pad_0x364[4];
            uint64_t f0x368_64;
            uint8_t _pad_0x370[8];
            uint64_t f0x378_64; /* pointer */
            uint8_t _pad_0x380[8];
            uint64_t f0x388_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[800];
            uint64_t f0x320_64;
            uint8_t _pad1_0x328[56];
            uint64_t f0x360_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142b8a0_0) == 912, "");

struct s_14142b8a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142b8a0_1) == 28, "");

struct s_14142b8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142b8a0_32) == 12, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x14142b8a0 sub_14142b8a0 (1688 bytes)
// likely: that there is no result (heuristic)
void sub_14142b8a0(struct s_14142b8a0_0 *a1, struct s_14142b8a0_1 *a2)
{
    uint32_t v1, v2, v4, v13, v14, v15, v21, v24, v34, v36, v38;
    uint64_t v3, v5, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v22, v23, v25, v26, v27, v28,
        v30, v31, v35, v37, v39, v43, v44, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58,
        v59, v60, v62, v63, v64, v65, v66;
    void *v6, *v29, *v32, *v40, *v41, *v42;
    struct s_14142b8a0_32 *v33;
    struct s_141385ce0_0 *v45, *v53, *v61;
    uint8_t local_68[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x24_32;
    v2 = v1 - (v1 >> 2);
    v3 = a2->f0x0_32;
    v4 = (a2->f0x18_32 - 1 + v2) / v2;
    v5 = v3 << 5;
    v6 = (void *)a1->f0x388_64;
    *(uint32_u *)shadow_0 = *(uint32_u *)(v5 + a1->f0x388_64) / v4;
    v7 = v5 + (uint64_t)v6;
    v8 = *(uint64_u *)v7;
    *(uint64_u *)&local_68[8] = *(uint64_u *)(v7 + 24);
    *(uint64_u *)local_68 = v8;
    sub_14141eb10(local_68, 0, v8, (void *)a1 + 792);
    v9 = *(uint64_u *)(((uint64_t)a2->f0x0_32 << 5) + a1->f0x388_64);
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = v10 + 1;
            v12 = *(uint64_u *)(*(uint64_u *)(a1->f0x388_64 + v5 + 24) + (v10 >> 4 << 3)) + (uint64_t)((uint32_t)v10 & 0xf) * 24;
            v13 = *(uint32_u *)v12;
            *(uint16_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v13 >> 4 << 3)) + (uint64_t)(v13 & 0xf) * 20 + 18) = 0xffff;
            v14 = *(uint32_u *)(v12 + 4);
            *(uint16_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v14 >> 4 << 3)) + (uint64_t)(v14 & 0xf) * 20 + 18) = 0xffff;
            v15 = *(uint32_u *)(v12 + 8);
            *(uint16_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)v15 >> 4 << 3)) + (uint64_t)(v15 & 0xf) * 20 + 18) = 0xffff;
            v10 = v11;
        } while (v10 < v9);
    }
    if (v4 >= 2) {
        v16 = *(uint32_u *)shadow_0;
        v17 = 1;
        do {
            v18 = (uint32_t)v3;
            if ((uint8_t)sub_1414203c0((void *)a1 + 896, v18, v16) == 0) break;
            v19 = (uint64_t)((uint32_t)v3 & 0xf) * 28;
            v20 = v18 >> 4 << 3;
            *(uint32_u *)(*(uint64_u *)(v20 + a1->f0x378_64) + v19 + 24) = 0xffffffff;
            v21 = a1->f0x360_32;
            v22 = a1->f0x360_64 >> 4;
            v23 = *(uint64_u *)(v20 + a1->f0x378_64) + v19;
            v24 = *(uint32_u *)(v23 + 24);
            *(uint128_u *)local_68 = *(uint128_u *)v23;
            *(uint32_u *)local_68 = v21;
            *(uint64_u *)shadow_0 = *(uint64_u *)(v23 + 16);
            if (v22 >= a1->f0x368_64) {
                sub_141421c00((void *)a1 + 856, v22);
            }
            v17 = v17 + 1;
            v25 = *(uint64_u *)shadow_0;
            v26 = *(uint64_u *)(a1->f0x378_64 + (v22 << 3)) + (uint64_t)(a1->f0x360_32 & 0xf) * 28;
            *(uint128_u *)v26 = *(uint128_u *)local_68;
            *(uint64_u *)(v26 + 16) = v25;
            *(uint32_u *)(v26 + 24) = v24;
            a1->f0x360_64 = a1->f0x360_64 + 1;
            v3 = v21;
        } while (v17 < v4);
    }
    if (a1->f0x360_64 == 0) {
        return;
    }
    *(uint64_u *)shadow_0 = 0;
    v27 = 0;
    v28 = 0;
    do {
        if (*(uint32_u *)(*(uint64_u *)(a1->f0x378_64 + (v27 >> 4 << 3)) + (uint64_t)((uint32_t)v27 & 0xf) * 28 + 24) != -1) goto continue_b46;
        v29 = (void *)a1->f0x388_64;
        shadow_2 = 0;
        v30 = *(uint64_u *)(v29 + v28);
        shadow_3 = v30;
        if (v30 == 0) goto continue_b46;
        v31 = 0;
        do {
            v32 = (void *)a1->f0x338_64;
            v33 = (struct s_14142b8a0_32 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x388_64 + v28 + 24) + (v31 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 24);
            v34 = *(uint32_u *)v33;
            shadow_1 = (uint64_t)v33;
            v35 = *(uint64_u *)(v32 + ((uint64_t)v34 >> 4 << 3)) + (uint64_t)(v34 & 0xf) * 20;
            v36 = v33->f0x4_32;
            v37 = *(uint64_u *)(v32 + ((uint64_t)v36 >> 4 << 3)) + (uint64_t)(v36 & 0xf) * 20;
            v38 = v33->f0x8_32;
            v39 = *(uint64_u *)(v32 + ((uint64_t)v38 >> 4 << 3)) + (uint64_t)(v38 & 0xf) * 20;
            v40 = (void *)(v35 + 18);
            if (*(uint16_u *)v40 == 0xffff) {
                *(uint16_u *)v40 = v27;
            }
            v41 = (void *)(v37 + 18);
            if (*(uint16_u *)v41 == 0xffff) {
                *(uint16_u *)v41 = v27;
            }
            v42 = (void *)(v39 + 18);
            if (*(uint16_u *)v42 == 0xffff) {
                *(uint16_u *)v42 = v27;
            }
            if (*(uint16_u *)v40 != v27) {
                *(uint32_u *)v33 = a1->f0x320_32;
                v43 = a1->f0x320_64 >> 4;
                if (v43 >= a1->f0x328_64) {
                    v44 = a1->f0x330_64;
                    if (v43 >= v44) {
                        v45 = (struct s_141385ce0_0 *)a1->f0x318_64;
                        if (a1->f0x338_64 == 0) {
                            a1->f0x330_64 = 16;
                            a1->f0x338_64 = sub_141385ce0(v45, 128);
                        } else {
                            v46 = sub_141385ce0(v45, v44 << 4);
                            memcpy(v46, a1->f0x338_64, a1->f0x328_64 << 3) /* likely */;
                            v47 = a1->f0x330_64 << 1;
                            a1->f0x338_64 = v46;
                            a1->f0x330_64 = v47;
                        }
                    }
                    v48 = sub_141385ce0(a1->f0x318_64, 320);
                    v33 = (struct s_14142b8a0_32 *)shadow_1;
                    *(uint64_u *)(a1->f0x338_64 + (v43 << 3)) = v48;
                    a1->f0x328_64 = a1->f0x328_64 + 1;
                }
                v49 = *(uint64_u *)(a1->f0x338_64 + (v43 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
                *(uint128_u *)v49 = *(uint128_u *)v35;
                *(uint32_u *)(v49 + 16) = *(uint32_u *)(v35 + 16);
                a1->f0x320_64 = a1->f0x320_64 + 1;
                v50 = a1->f0x320_64 - 1;
                *(uint16_u *)(*(uint64_u *)(a1->f0x338_64 + (v50 >> 4 << 3)) + (uint64_t)((uint32_t)v50 & 0xf) * 20 + 18) = v27;
            }
            if (*(uint16_u *)v41 != v27) {
                v33->f0x4_32 = a1->f0x320_32;
                v51 = a1->f0x320_64 >> 4;
                if (v51 >= a1->f0x328_64) {
                    v52 = a1->f0x330_64;
                    if (v51 >= v52) {
                        v53 = (struct s_141385ce0_0 *)a1->f0x318_64;
                        if (a1->f0x338_64 == 0) {
                            a1->f0x330_64 = 16;
                            a1->f0x338_64 = sub_141385ce0(v53, 128);
                        } else {
                            v54 = sub_141385ce0(v53, v52 << 4);
                            memcpy(v54, a1->f0x338_64, a1->f0x328_64 << 3) /* likely */;
                            v55 = a1->f0x330_64 << 1;
                            a1->f0x338_64 = v54;
                            a1->f0x330_64 = v55;
                        }
                    }
                    v56 = sub_141385ce0(a1->f0x318_64, 320);
                    v33 = (struct s_14142b8a0_32 *)shadow_1;
                    *(uint64_u *)(a1->f0x338_64 + (v51 << 3)) = v56;
                    a1->f0x328_64 = a1->f0x328_64 + 1;
                }
                v57 = *(uint64_u *)(a1->f0x338_64 + (v51 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
                *(uint128_u *)v57 = *(uint128_u *)v37;
                *(uint32_u *)(v57 + 16) = *(uint32_u *)(v37 + 16);
                a1->f0x320_64 = a1->f0x320_64 + 1;
                v58 = a1->f0x320_64 - 1;
                *(uint16_u *)(*(uint64_u *)(a1->f0x338_64 + (v58 >> 4 << 3)) + (uint64_t)((uint32_t)v58 & 0xf) * 20 + 18) = v27;
            }
            if (*(uint16_u *)v42 == v27) goto continue_b45;
            v33->f0x8_32 = a1->f0x320_32;
            v59 = a1->f0x320_64 >> 4;
            if (v59 >= a1->f0x328_64) {
                v60 = a1->f0x330_64;
                if (v59 >= v60) {
                    v61 = (struct s_141385ce0_0 *)a1->f0x318_64;
                    if (a1->f0x338_64 == 0) {
                        a1->f0x330_64 = 16;
                        a1->f0x338_64 = sub_141385ce0(v61, 128);
                    } else {
                        v62 = sub_141385ce0(v61, v60 << 4);
                        memcpy(v62, a1->f0x338_64, a1->f0x328_64 << 3) /* likely */;
                        v63 = a1->f0x330_64 << 1;
                        a1->f0x338_64 = v62;
                        a1->f0x330_64 = v63;
                    }
                }
                v64 = sub_141385ce0(a1->f0x318_64, 320);
                *(uint64_u *)(a1->f0x338_64 + (v59 << 3)) = v64;
                a1->f0x328_64 = a1->f0x328_64 + 1;
            }
            v65 = *(uint64_u *)(a1->f0x338_64 + (v59 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
            *(uint128_u *)v65 = *(uint128_u *)v39;
            *(uint32_u *)(v65 + 16) = *(uint32_u *)(v39 + 16);
            a1->f0x320_64 = a1->f0x320_64 + 1;
            v66 = a1->f0x320_64 - 1;
            *(uint16_u *)(*(uint64_u *)(a1->f0x338_64 + (v66 >> 4 << 3)) + (uint64_t)((uint32_t)v66 & 0xf) * 20 + 18) = v27;
        continue_b45:
            v28 = *(uint64_u *)shadow_0;
            v31 = shadow_2 + 1;
            shadow_2 = v31;
        } while (v31 < shadow_3);
    continue_b46:
        v28 = v28 + 32;
        v27 = v27 + 1;
        *(uint64_u *)shadow_0 = v28;
    } while (v27 < a1->f0x360_64);
    return;
}
