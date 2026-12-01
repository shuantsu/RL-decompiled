/* sub_1410ac1e0 @ 0x1410ac1e0
 * 567 bytes, 39 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ac22a sub_1410ac8d0
 *   0x1410ac241 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410ac261 sub_1410abd20
 *   0x1410ac360 memmove (import)
 *   0x1410ac38c sub_1410abd20
 *   0x1410ac399 void AK::MemoryMgr::Free(int, void*)
 *   0x1410ac3a5 sub_1410ab880
 *   0x1410ac3f5 sub_1410ab8a0
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410ac1e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ac010_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410ac1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1410ac1e0_32 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[772];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[8];
    uint32_t f0x344_32;
    uint8_t _pad_0x348[24];
    uint64_t f0x360_64; /* struct s_1410ab880_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac1e0_0) == 872, "");

struct s_1410ac1e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint16_t f0x24_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac1e0_32) == 38, "");

struct s_1410ac1e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac1e0_33) == 36, "");

struct s_1410ab880_0; /* likely: accessed elsewhere (types.h) */

// 0x1410ac1e0 sub_1410ac1e0 (567 bytes)
// likely: the result (heuristic)
uint64_t sub_1410ac1e0(struct s_1410ac1e0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v11, v13, v14, v18, v21;
    void *v3, *v12, *v19;
    uint64_t v4, v9, v15, v22, v23, v25, v26;
    struct s_1410ac1e0_32 *v5, *v6, *v7, *v8, *v10, *v30;
    int32_t v16, v17, v24, v28, v29;
    struct s_1410ac1e0_33 *v20;
    bool v27;

    v1 = a2 - 1;
    v2 = v1 - v1 % a3 + a3;
    for (;;) {
        if (v2 <= a1->f0x344_32 && v2 != 0) {
            v3 = (void *)a1 + 56;
            v4 = sub_1410ac8d0(v3, v2);
            if (v4 != 0) {
                v5 = (struct s_1410ac1e0_32 *)AK__MemoryMgr__Malloc(7, 40) /* likely */;
                if (v5 != NULL) {
                    v5->f0x0_64 = 0;
                    v5->f0x8_64 = v4;
                    v5->f0x10_64 = 0;
                    v5->f0x20_32 = 0xffffffff;
                    v5->f0x24_16 = 0;
                    v5->f0x1c_32 = v2;
                    v5->f0x18_32 = a2;
                    a1->f0x24_32 = a1->f0x24_32 + v2;
                    *(ptr_u *)a4 = v5;
                    v5->f0x24_16 = v5->f0x24_16 + 1;
                    v6 = (struct s_1410ac1e0_32 *)(uint64_t)(uint32_t)a2;
                    break;
                }
                sub_1410abd20(v3, (uint32_t)v4 - a1->f0x338_32, v2);
            }
        }
        *(uint64_u *)a4 = 0;
        v7 = (struct s_1410ac1e0_32 *)a1->f0x18_64;
        *(ptr_u *)a4 = v7;
        if (v7 == NULL) {
            v6 = (struct s_1410ac1e0_32 *)sub_1410ab8a0(a1->f0x360_64);
            break;
        }
        a1->f0x20_32 = a1->f0x20_32 - v7->f0x18_32;
        v8 = (struct s_1410ac1e0_32 *)a1->f0x18_64;
        if (v8 != NULL) {
            v9 = v8->f0x10_64;
            if (v9 != 0) {
                a1->f0x18_64 = v9;
            } else {
                a1->f0x18_64 = 0;
                a1->f0x10_64 = 0;
            }
            v8->f0x10_64 = 0;
            a1->f0x8_32 = a1->f0x8_32 - 1;
        }
        v6 = *(ptr_u *)a4;
        v6->f0x10_64 = 0;
        v10 = *(ptr_u *)a4;
        if (v10->f0x1c_32 == v2) {
            if (v10 != NULL) {
                v10->f0x24_16 = v10->f0x24_16 + 1;
                break;
            }
        } else {
            v11 = v10->f0x20_32;
            if (v11 != -1) {
                v12 = (void *)a1->f0x28_64;
                v13 = a1->f0x30_32;
                v14 = v13 - 1;
                v15 = 0;
                for (;;) {
                    v16 = v14 - (uint32_t)v15;
                    if (v16 > -1) {
                        v17 = v16;
                    } else {
                        v17 = v16 + 1;
                    }
                    v18 = (uint32_t)(v17 >> 1) + v15;
                    v19 = v12 + ((uint64_t)v18 << 3);
                    v20 = *(ptr_u *)v19;
                    v21 = v20->f0x20_32;
                    if (v11 >= v21) {
                        if (v11 <= v21) {
                            v22 = v20->f0x0_64;
                            v23 = v10->f0x0_64;
                            if (v23 > v22) {
                                v24 = 0xffffffff;
                                goto continue_b27;
                            }
                            if (v23 >= v22) {
                                v25 = v20->f0x8_64;
                                v26 = v10->f0x8_64;
                                if (v26 < v25) {
                                    v24 = 0xffffffff;
                                    goto continue_b27;
                                }
                                if (v26 <= v25) {
                                    if (v18 + 1 < v13) {
                                        memmove(v19, v19 + 8, (uint32_t)(((uint64_t)(v13 - v18) << 3) - 8)) /* likely */;
                                    }
                                    a1->f0x30_32 = a1->f0x30_32 - 1;
                                    break;
                                }
                            }
                        }
                        v24 = 1;
                    } else {
                        v24 = 0xffffffff;
                    }
                continue_b27:
                    v27 = v24 > -1;
                    v28 = v27 ? v14 : v18 - 1;
                    v29 = v27 ? v18 + 1 : (uint32_t)v15;
                    if (v29 > v28) break;
                    v14 = v28;
                    v15 = (uint32_t)v29;
                }
                v10->f0x20_32 = 0xffffffff;
            }
            v30 = *(ptr_u *)a4;
            a1->f0x24_32 = a1->f0x24_32 - v30->f0x1c_32;
            sub_1410abd20((void *)a1 + 56, v30->f0x8_32 - a1->f0x338_32, v30->f0x1c_32);
            AK__MemoryMgr__Free(7) /* likely */;
            sub_1410ab880(a1->f0x360_64);
            *(uint64_u *)a4 = 0;
        }
    }
    return (uint64_t)v6;
}
