/* sub_1411178e0 @ 0x1411178e0
 * 984 bytes, 54 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141117a17 memset (import)
 *   0x141117bb1 (indirect)
 * structure: 25 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41ea0 "PsyDynamicDelay Write pointer out-of bounds!"
 * globals:
 *   0x142519d98 g_142519d98 read 8
 *   0x142519da0 g_142519da0 read 8
 * interface:
 *   signature: void sub_1411178e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411177c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1411178e0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint64_t f0xc_64;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411178e0_2) == 32, "");

struct s_1411178e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411178e0_0) == 90, "");

struct s_1411178e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411178e0_1) == 20, "");

// 0x1411178e0 sub_1411178e0 (984 bytes)
// likely: that there is no result (heuristic)
void sub_1411178e0(struct s_1411178e0_0 *a1, struct s_1411178e0_1 *a2, struct s_1411178e0_2 *a3)
{
    bool v1;
    uint16_t v2, v16, v17, v19;
    void *v3, *v32, *v34, *v36, *v37, *v47;
    uint32_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v22, v25, v27, v28, v29, v30, v33, v35,
        v39, v42, v43, v45, v46, v48, v49, v50, v51, v52, v53;
    uint8_t v5, v18;
    uint64_t v20, v21, v23, v24, v26, v31, v41, v44;
    uint128_t v38, v40;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = a3->f0x14_8 == 0;
    v2 = a2->f0x12_16;
    v3 = (void *)a2->f0x0_64;
    *(uint32_u *)shadow_3 = v2;
    if (!v1) {
        v4 = ((uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x4c_32 * a3->f0x10_f32) + 3) & 0xfffffffc;
        v5 = a1->f0x59_8;
        a1->f0x54_32 = v4;
        if (v5 == 0) {
            a1->f0x58_8 = 1;
        } else {
            v6 = a1->f0x10_32 + 3;
            a1->f0x59_8 = 0;
            v7 = a1->f0x8_32;
            v8 = (v4 + v6) & 0xfffffffc;
            a1->f0xc_32 = v8;
            if (v8 >= v7) {
                a1->f0xc_32 = v8 - v7;
            }
        }
    }
    v9 = a1->f0x8_32;
    if (a2->f0xc_32 != 17) {
        a1->f0x20_32 = 0xffffffff;
        v10 = v2;
    } else {
        v11 = a1->f0x20_32;
        if (v11 != 0) {
            if (v11 == -1) {
                a1->f0x20_32 = v9;
                v12 = v9;
                a1->f0x24_32 = v9;
            } else if (a2->f0x12_16 != 0) {
                a1->f0x20_32 = v9;
                v12 = v9;
                a1->f0x24_32 = v9;
            } else {
                v13 = a1->f0x24_32;
                if (v9 <= v13) {
                    v12 = v11;
                } else {
                    v14 = v11 - v13 + v9;
                    a1->f0x20_32 = v14;
                    v12 = v14;
                    a1->f0x24_32 = v9;
                }
            }
        } else {
            if (a2->f0x12_16 <= (uint16_t)v11) {
                v10 = v2;
                goto L_b24;
            }
            a1->f0x20_32 = v9;
            v12 = v9;
            a1->f0x24_32 = v9;
        }
        v15 = a2->f0x10_16 - (uint32_t)a2->f0x12_16;
        a1->f0x20_32 = v12 - (v12 >= v15 ? v15 : v12);
        v16 = a2->f0x10_16;
        v17 = a2->f0x12_16;
        v18 = a2->f0x8_8;
        v19 = v17 >= v16 ? v16 : v17;
        if (v16 == v19) {
            v10 = v2;
        } else {
            if (v18 == 0) {
                v10 = v2;
            } else {
                v20 = 0;
                v21 = v18;
                do {
                    memset(a2->f0x0_64 + ((a2->f0x10_16 * v20 + v19) << 2), 0, (uint64_t)(v16 - (uint32_t)v19) << 2) /* likely */;
                    v20 = v20 + 1;
                    v21 = v21 - 1;
                } while (v21 != 0);
                v10 = *(uint32_u *)shadow_3;
            }
            a2->f0x12_16 = a2->f0x10_16;
        }
        if (a1->f0x20_32 != 0) {
            a2->f0xc_32 = 45;
        }
    }
L_b24:
    if (a2->f0x12_16 == 0) {
        a1->f0x59_8 = 1;
    }
    v22 = a1->f0x10_32;
    v23 = a1->f0xc_32;
    if (v10 == 0) {
        v24 = v22;
    } else {
        v25 = 0;
        v26 = v22;
        v27 = 0;
        do {
            v28 = v10 - v25;
            v29 = v9 - (uint32_t)v23;
            v30 = v9 - (uint32_t)v26;
            if ((v29 >= v28 ? v28 : v29) >= (v30 >= v28 ? v28 : v30)) {
                v31 = v30 < v28 ? v30 : v28;
            } else {
                v31 = v29 < v28 ? v29 : v28;
            }
            v32 = (void *)a1->f0x0_64;
            v33 = (uint32_t)v31 >> 2;
            v34 = v32 + ((uint64_t)(uint32_t)v26 << 2);
            if (v33 == 0) goto continue_b45;
            v35 = v33;
            v36 = v34;
            v37 = v32 + ((uint64_t)(uint32_t)v23 << 2);
            do {
                v38 = *(uint128_u *)v3;
                v39 = v35 - 1;
                v40 = *(uint128_u *)v34;
                if (a1->f0x58_8 == 0 || (uint64_t)v34 != *(uint64_u *)&g_142519d98 || *(uint64_u *)shadow_3 != *(uint64_u *)&g_142519da0) {
                    v35 = v39;
                    goto continue_b43;
                }
                v41 = a1->f0x0_64;
                v42 = a1->f0x8_32;
                v43 = ((uint32_t)((((uint64_t)a1->f0x54_32 << 2) - v41 + (uint64_t)v36) >> 2) + 3) & 0xfffffffc;
                a1->f0xc_32 = v43;
                if (v43 < v42) {
                    v44 = v43;
                } else {
                    v45 = v43 - v42;
                    a1->f0xc_32 = v45;
                    v44 = v45;
                }
                v37 = (void *)(v41 + (v44 << 2));
                v46 = (v33 - v39) << 2;
                v23 = (uint32_t)v44 - v46;
                if ((uint32_t)(v23 + ((uint64_t)v33 << 2)) <= v9) {
                    v35 = v39;
                } else {
                    v35 = 0;
                    v31 = v46;
                }
                if ((uint64_t)v37 <= v41 + ((uint64_t)v42 << 2)) {
                    v47 = (void *)a1->f0x18_64;
                    VCALL(v47, 8)(v47, "PsyDynamicDelay Write pointer out-of bounds!", 2) /* likely */;
                }
                a1->f0x58_8 = 0;
            continue_b43:
                *(uint128_u *)v3 = v40;
                v34 = v34 + 16;
                v3 = v3 + 16;
                *(uint128_u *)v37 = v38;
                v36 = v34;
                v37 = v37 + 16;
            } while (v35 != 0);
            v26 = v22;
        continue_b45:
            v48 = v31 + v23;
            v49 = *(uint32_u *)shadow_3;
            v50 = v31 + v26;
            v27 = v27 + (uint32_t)v31;
            v23 = v48 != v9 ? v48 : 0;
            v22 = v50 != v9 ? v50 : 0;
            v10 = v49;
            v25 = v27;
            v26 = v22;
        } while (v25 < v10);
        v24 = v22;
    }
    v51 = a1->f0x8_32;
    v52 = ((uint32_t)v23 + 3) & 0xfffffffc;
    a1->f0xc_32 = v52;
    if (v52 >= v51) {
        a1->f0xc_32 = v52 - v51;
    }
    v53 = (uint32_t)(v24 + 3) & 0xfffffffc;
    a1->f0x10_32 = v53;
    if (v53 >= v51) {
        a1->f0x10_32 = v53 - v51;
    }
    a1->f0x30_8 = a3->f0x8_8;
    a1->f0x34_64 = a3->f0xc_64;
    a1->f0x3c_32 = a3->f0x14_32;
    a1->f0x40_64 = a3->f0x18_64;
    return;
}
