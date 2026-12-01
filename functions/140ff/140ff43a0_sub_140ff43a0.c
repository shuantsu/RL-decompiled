/* sub_140ff43a0 @ 0x140ff43a0
 * 1124 bytes, 81 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff4473 sub_140fa4a10
 *   0x140ff44c0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff4518 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff4543 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140ff4566 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff46b7 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff472f sub_140ff4c70
 *   0x140ff47b5 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff47f3 void AK::MemoryMgr::Free(int, void*)
 * structure: 48 ifs, 0 switches, 10 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142518918 g_142518918 read 8
 * interface:
 *   signature: i32@rax sub_140ff43a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff43a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ff43a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff43a0_0) == 16, "");

struct s_140ff43a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140ff43a0_33 * */
    uint8_t _pad_0x28[456];
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
    uint8_t _pad_0x1f4[52];
    uint64_t f0x228_64; /* struct s_140ff43a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff43a0_32) == 560, "");

struct s_140ff43a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff43a0_33) == 96, "");

struct s_140ff43a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ff43a0_34 * */
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff43a0_34) == 20, "");

struct s_140ff43a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ff43a0_35 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff43a0_35) == 16, "");

struct s_140ff43a0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff43a0_36) == 20, "");

struct s_140ff43a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff43a0_37) == 12, "");

struct s_140ff43a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ff43a0_38 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff43a0_38) == 20, "");

// 0x140ff43a0 sub_140ff43a0 (1124 bytes)
// likely: the result (heuristic)
int32_t sub_140ff43a0(struct s_140ff43a0_0 *a1)
{
    struct s_140ff43a0_32 *v1;
    uint64_t v2, v5, v15, v17, v19, v20, v22, v28, v37;
    void *v3, *v9, *v11, *v14, *v18, *v23, *v24, *v25, *v26, *v40, *v41;
    uint32_t v4, v8, v13, v16, v30, v31, v32, v33, v34, v35, v36, v39;
    bool v6;
    struct s_140ff43a0_34 *v7;
    struct s_140ff43a0_35 *v10, *v12;
    struct s_140ff43a0_36 *v21;
    struct s_140ff43a0_37 *v27;
    struct s_140ff43a0_38 *v29;
    uint128_t v38;
    uint8_t local_58[20];

    v1 = *(ptr_u *)&g_142518918;
    *(uint32_u *)&local_58[8] = 0;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[12] = 0;
    v2 = 0;
    v3 = NULL;
    v4 = 0;
    while (v1 != NULL) {
        v5 = *(uint64_u *)(v1->f0x20_64 + 88);
        v6 = (uint32_t)v2 == 0;
        if (v6) {
            sub_140fa4a10(local_58, (uint32_t)v2);
            v2 = *(uint32_u *)&local_58[8];
            v3 = *(ptr_u *)local_58;
            v4 = *(uint32_u *)&local_58[16];
        } else {
            v7 = *(ptr_u *)(v3 + ((uint64_t)((uint32_t)v5 % (uint32_t)v2) << 3));
            if (v7 != NULL) {
                while (v7->f0x8_64 != v5) {
                    v7 = (struct s_140ff43a0_34 *)v7->f0x0_64;
                    if (v7 == NULL) break;
                }
                if (v7 != NULL) {
                    v7->f0x10_f32 = f32_max_x86(v1->f0x1f0_f32, v7->f0x10_f32);
                    goto continue_b23;
                }
            }
            if (v6) {
                sub_140fa4a10(local_58, (uint32_t)v2);
                v2 = *(uint32_u *)&local_58[8];
                v3 = *(ptr_u *)local_58;
                v4 = *(uint32_u *)&local_58[16];
            } else if ((float)(int64_t)(uint64_t)v4 / (float)(int64_t)(uint64_t)(uint32_t)v2 > 0.9f) {
                sub_140fa4a10(local_58, (uint32_t)v2);
                v2 = *(uint32_u *)&local_58[8];
                v3 = *(ptr_u *)local_58;
                v4 = *(uint32_u *)&local_58[16];
            }
        }
        if ((uint32_t)v2 == 0) {
            v8 = 52;
            goto L_b70;
        }
        v9 = v3 + ((uint64_t)((uint32_t)v5 % (uint32_t)v2) << 3);
        v10 = *(ptr_u *)v9;
        while (v10 != NULL) {
            if (v10->f0x8_64 != v5) goto continue_140ff44a6;
            if ((uint64_t)v10 == 0xfffffffffffffff0) break;
            v11 = (void *)v10 + 16;
            *(uint32_u *)v11 = v1->f0x1f0_32;
            goto continue_b23;
        continue_140ff44a6:
            v10 = (struct s_140ff43a0_35 *)v10->f0x0_64;
        }
        v12 = (struct s_140ff43a0_35 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
        if (v12 != NULL) {
            v13 = v4 + 1;
            v12->f0x0_64 = *(uint64_u *)v9;
            v12->f0x8_64 = v5;
            *(ptr_u *)v9 = v12;
            *(uint32_u *)&local_58[16] = v13;
            v14 = (void *)v12 + 16;
            v4 = v13;
        } else {
            v14 = NULL;
        }
        if (v14 == NULL) {
            v8 = 52;
            goto L_b70;
        }
        *(uint32_u *)v14 = v1->f0x1f0_32;
    continue_b23:
        v1 = (struct s_140ff43a0_32 *)v1->f0x228_64;
    }
    v15 = a1->f0x0_64;
    if (v15 != 0) {
        a1->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0xc_32 = 0;
        v15 = 0;
    }
    if (v4 > a1->f0xc_32) {
        v16 = a1->f0x8_32;
        if (v15 == 0) {
            v17 = AK__MemoryMgr__Malloc(0, (uint64_t)v4 << 4) /* likely */;
            if (v17 == 0) {
                v8 = 52;
                goto L_b70;
            }
            v18 = (void *)a1->f0x0_64;
            if (v18 != NULL && (uint64_t)v18 != v17) {
                if (v16 < 4) {
                    v19 = 0;
                } else {
                    v20 = (((uint64_t)v16 - 4) >> 2) + 1;
                    v21 = (struct s_140ff43a0_36 *)(v17 + 40);
                    v22 = v20;
                    do {
                        v23 = (void *)v21 - 40;
                        if ((uint64_t)v21 != 40) {
                            *(uint64_u *)v23 = 0xffffffffffffffff;
                            *(uint32_u *)((void *)v21 - 32) = 0xbf800000;
                        }
                        v24 = (void *)v21 + (0xffffffffffffffd8 - v17);
                        *(uint128_u *)v23 = *(uint128_u *)(v24 + a1->f0x0_64);
                        v25 = (void *)v21 - 24;
                        if ((uint64_t)v21 != 24) {
                            *(uint64_u *)v25 = 0xffffffffffffffff;
                            *(uint32_u *)((void *)v21 - 16) = 0xbf800000;
                        }
                        v26 = (void *)v21 - 8;
                        *(uint128_u *)v25 = *(uint128_u *)(v24 + a1->f0x0_64 + 16);
                        if ((uint64_t)v21 != 8) {
                            *(uint64_u *)v26 = 0xffffffffffffffff;
                            v21->f0x0_32 = 0xbf800000;
                        }
                        *(uint128_u *)v26 = *(uint128_u *)((void *)v21 + (0xfffffffffffffff8 - v17) + a1->f0x0_64);
                        if ((uint64_t)v21 != 0xfffffffffffffff8) {
                            v21->f0x8_64 = 0xffffffffffffffff;
                            v21->f0x10_32 = 0xbf800000;
                        }
                        *(uint128_u *)&v21->f0x8_64 = *(uint128_u *)((void *)v21 + (8 - v17) + a1->f0x0_64);
                        v21 = (void *)v21 + 64;
                        v22 = v22 - 1;
                    } while (v22 != 0);
                    v19 = v20 << 2;
                }
                if (v19 < v16) {
                    v27 = (struct s_140ff43a0_37 *)((v19 << 4) + v17);
                    v28 = v16 - v19;
                    do {
                        if (v27 != NULL) {
                            v27->f0x0_64 = 0xffffffffffffffff;
                            v27->f0x8_32 = 0xbf800000;
                        }
                        *(uint128_u *)v27 = *(uint128_u *)((void *)v27 + (a1->f0x0_64 - v17));
                        v27 = (void *)v27 + 16;
                        v28 = v28 - 1;
                    } while (v28 != 0);
                }
                AK__MemoryMgr__Free(0) /* likely */;
            }
        } else {
            v17 = AK__MemoryMgr__Realloc(0, v15, (uint64_t)v4 << 4) /* likely */;
            if (v17 == 0) {
                v8 = 52;
                goto L_b70;
            }
        }
        a1->f0x0_64 = v17;
        a1->f0xc_32 = v4;
    }
    if ((uint32_t)v2 == 0) {
        v8 = 1;
    } else {
        v29 = *(ptr_u *)v3;
        if (v29 != NULL) {
            v30 = 0;
        } else {
            v31 = 0;
            for (;;) {
                v32 = v31 + 1;
                if (v32 >= (uint32_t)v2) break;
                v29 = *(ptr_u *)(v3 + ((uint64_t)v32 << 3));
                if (v29 != NULL) {
                    v30 = v32;
                    goto L_b60;
                }
                v31 = v32;
            }
            if (v29 == NULL) {
                v8 = 1;
                goto L_b70;
            }
            v30 = v32;
        }
        for (;;) {
        L_b60:
            v33 = v29->f0x10_32;
            v34 = a1->f0x8_32;
            *(uint64_u *)local_58 = v29->f0x8_64;
            v35 = a1->f0xc_32;
            *(uint32_u *)&local_58[8] = v33;
            if (v34 >= v35) {
                if ((uint8_t)sub_140ff4c70(a1, v35 == 0 ? 1 : (v35 >> 1) + v35) == 0) goto L_b65;
            }
            if (v34 < a1->f0xc_32) {
                v36 = a1->f0x8_32;
                a1->f0x8_32 = v36 + 1;
                v37 = ((uint64_t)v36 << 4) + a1->f0x0_64;
                if (v37 != 0) {
                    v38 = *(uint128_u *)local_58;
                    *(uint64_u *)v37 = 0xffffffffffffffff;
                    *(uint32_u *)(v37 + 8) = 0xbf800000;
                    *(uint128_u *)v37 = v38;
                }
            }
        L_b65:
            v29 = (struct s_140ff43a0_38 *)v29->f0x0_64;
            if (v29 != NULL) continue;
            do {
                v39 = v30 + 1;
                if (v39 >= (uint32_t)v2) {
                    v8 = 1;
                    goto L_b70;
                }
                v29 = *(ptr_u *)(v3 + ((uint64_t)v39 << 3));
                v30 = v39;
            } while (v29 == NULL);
            v30 = v39;
        }
    }
L_b70:
    if ((uint32_t)v2 != 0) {
        v40 = v3;
        do {
            v41 = *(ptr_u *)v40;
            while (v41 != NULL) {
                v41 = *(ptr_u *)v41;
                AK__MemoryMgr__Free(0) /* likely */;
            }
            *(uint64_u *)v40 = 0;
            v40 = v40 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    if (v3 != NULL) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return v8;
}
