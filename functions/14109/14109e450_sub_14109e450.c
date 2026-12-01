/* sub_14109e450 @ 0x14109e450
 * 679 bytes, 48 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109e472 sub_14109da50
 *   0x14109e47a sub_14109d9e0
 *   0x14109e491 sub_14109f780
 *   0x14109e4be void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109e4e5 void AK::MemoryMgr::Free(int, void*)
 *   0x14109e51e (indirect)
 *   0x14109e556 sub_14109d8e0
 *   0x14109e5b9 (indirect)
 *   0x14109e5ca sub_14109f470
 *   0x14109e614 sub_14109daf0
 *   0x14109e68b sub_14109dc50
 *   0x14109e6a9 void AK::MemoryMgr::Free(int, void*)
 *   0x14109e6ce sub_14109e300
 *   0x14109e6e4 void AK::MemoryMgr::Free(int, void*)
 *   0x14109e6f0 sub_14109f660
 * structure: 28 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109e450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109e450_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e450_2) == 20, "");

struct s_14109e450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3557 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e450_0) == 52, "");

struct class_141f22c48; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x138_32, f0x148_64, f0x150_32 */

struct s_14109d8e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14109e450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e450_32) == 36, "");

struct s_14109e450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14109e450_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e450_33) == 16, "");

struct s_14109e450_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e450_34) == 52, "");

struct s_14109e450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e450_35) == 12, "");

// 0x14109e450 sub_14109e450 (679 bytes)
// likely: the result (heuristic)
int32_t sub_14109e450(struct s_14109e450_0 *a1, uint32_t a2, struct s_14109e450_2 *a3)
{
    struct class_141f22c48 *v1;
    uint64_t v2, v3, v5, v7, v9, v11;
    void *v4, *v6, *v15, *v16;
    uint32_t v8, v14, v19;
    struct s_14109e450_32 *v10;
    struct s_14109e450_33 *v12;
    struct s_14109e450_34 *v13;
    uint16_t v17;
    struct s_14109e450_35 *v18;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14109da50(a1);
    sub_14109d9e0(a1);
    if (a3 != NULL) {
        if (a3->f0x10_32 != 0) {
            sub_14109f780(a1, (void *)a3 + 8);
        }
    }
    v1 = (struct class_141f22c48 *)a1->f0x0_64;
    a1->f0x28_32 = 0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    shadow_0 = 0;
    a1->f0x30_8 = 1;
    v2 = AK__MemoryMgr__Malloc(0, 8) /* likely */;
    if (v2 == 0) {
        v3 = 2;
    } else {
        v4 = (void *)local_38;
        if (v4 != NULL && (uint64_t)v4 != v2) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v5 = *(uint32_u *)local_30;
        *(uint32_u *)local_30 = *(uint32_u *)local_30 + 1;
        local_38 = v2;
        *(uint32_u *)&local_30[4] = 1;
        v6 = (void *)(v2 + (v5 << 3));
        if (v6 == NULL) {
            v3 = 2;
        } else {
            *(ptr_u *)v6 = (void *)v1 + 296;
            if (v1->f0x138_32 != a2) {
                if ((uint8_t)VCALL(&v1->f0x128_64, 1)((void *)v1 + 296) /* likely */ == 0) {
                    v7 = v1->f0x148_64;
                    if (shadow_0 != 0) {
                        v3 = 1;
                        goto L_b21;
                    }
                    while (v7 != v1->f0x148_64 + ((uint64_t)v1->f0x150_32 << 3)) {
                        v3 = sub_14109d8e0(a1, *(uint64_u *)v7, a2, &local_38, &shadow_0);
                        if ((uint32_t)v3 != 1) goto L_b21;
                        if (shadow_0 != 0) goto L_b21;
                        v7 = v7 + 8;
                    }
                }
                if (shadow_0 != 0) {
                    v3 = 1;
                } else {
                    *(uint32_u *)local_30 = *(uint32_u *)local_30 - 1;
                    v3 = 1;
                }
            } else {
                shadow_0 = 1;
                v3 = 1;
            }
        }
    }
L_b21:
    if (shadow_0 == 0) {
        v8 = 2;
    } else if ((uint32_t)v3 != 1) {
        v8 = 2;
    } else {
        v9 = local_38;
        if (v9 == v9 + ((uint64_t)*(uint32_u *)local_30 << 3)) {
            v8 = 2;
        } else {
            do {
                v10 = *(ptr_u *)v9;
                if ((uint8_t)VCALL(v10, 1)(v10) /* likely */ != 0) break;
                if ((uint32_t)sub_14109f470(a1, v10) != 1) {
                    sub_14109f660(a1);
                    v8 = 2;
                    goto L_b41;
                }
                v9 = v9 + 8;
                if (v9 == local_38 + ((uint64_t)*(uint32_u *)local_30 << 3)) {
                    v11 = sub_14109e300(a1);
                    if (local_38 == 0) {
                        return v11;
                    }
                    *(uint32_u *)local_30 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    return (uint64_t)(uint32_t)v11;
                }
                v12 = *(ptr_u *)v9;
                v13 = (struct s_14109e450_34 *)v12->f0x8_64;
                v14 = v13->f0x30_32;
                if (v14 == 0 || v14 == 1) {
                    v15 = (void *)v13->f0x20_64;
                    v16 = v15 + ((uint64_t)v13->f0x28_32 << 3);
                    if (v15 == v16) {
                        v17 = 0;
                    } else {
                        v17 = 0;
                        while (*(uint64_u *)v15 != (uint64_t)v12) {
                            v17 = v17 + 1;
                            v15 = v15 + 8;
                            if (v15 == v16) break;
                        }
                    }
                    v18 = *(ptr_u *)(a1->f0x18_64 + (uint64_t)a1->f0x20_32 * 24 - 8);
                    if (v18 != NULL) {
                        v18->f0xa_16 = v17;
                    }
                } else if (v14 == 2 || v14 == 3) {
                    sub_14109daf0(a1, v12);
                }
            } while (v9 != local_38 + ((uint64_t)*(uint32_u *)local_30 << 3));
            if (v10 == NULL) {
                v8 = 2;
            } else {
                v19 = v10->f0x20_32;
                a1->f0x28_32 = v19;
                a1->f0x30_8 = v19 != 0;
                a1->f0x2c_32 = v10->f0x10_32;
                a1->f0x32_16 = (uint16_t)sub_14109dc50(v10);
                v8 = 1;
            }
        }
    }
L_b41:
    if (local_38 != 0) {
        *(uint32_u *)local_30 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return (uint64_t)v8;
}
