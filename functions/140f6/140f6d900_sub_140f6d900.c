/* sub_140f6d900 @ 0x140f6d900
 * 959 bytes, 61 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6d964 sub_140e09820
 *   0x140f6d976 sub_140e35550
 *   0x140f6d9b7 sub_140324820
 *   0x140f6d9f6 sub_140324c10
 *   0x140f6da11 memcpy (import)
 *   0x140f6da6d sub_14053a3a0
 *   0x140f6da79 sub_14053dba0
 *   0x140f6dac6 (indirect)
 *   0x140f6dae8 (indirect)
 *   0x140f6db09 sub_1405017c0
 *   0x140f6db15 sub_140505ab0
 *   0x140f6db60 (indirect)
 *   0x140f6db92 sub_1402d7bd0
 *   0x140f6dbb5 sub_140324c10
 *   0x140f6dc4f memmove (import)
 *   0x140f6dca8 sub_140324820
 * structure: 36 ifs, 0 switches, 6 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df8 g_1424f5df8 read|write 8
 *   0x1424f66d8 g_1424f66d8 read|write 8
 * interface:
 *   signature: void sub_140f6d900(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6d900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140f6d900_32 * */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d900_0) == 168, "");

struct s_140f6d900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[180];
    uint64_t f0x130_64; /* struct s_140f6d900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d900_32) == 312, "");

struct s_140f6d900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2816];
    uint64_t f0xb00_64; /* struct s_140f6d900_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d900_33) == 2824, "");

struct s_140f6d900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d900_34) == 120, "");

struct s_140e09820_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6d900_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d900_35) == 16, "");

struct s_140f6d900_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f6d900_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d900_36) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f6d900_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6d900_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d900_37) == 136, "");

struct s_140f6d900_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6d900_39 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d900_38) == 648, "");

struct s_140f6d900_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6d900_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d900_39) == 136, "");

// 0x140f6d900 sub_140f6d900 (959 bytes)
// likely: that there is no result (heuristic)
void sub_140f6d900(struct s_140f6d900_0 *a1, uint32_t a2)
{
    struct s_140f6d900_32 *v1, *v5;
    struct s_140f6d900_33 *v2;
    struct s_140f6d900_34 *v3;
    struct s_140e09820_0 *v4;
    uint64_t v6, v12, v13, v22, v26, v27, v35;
    int32_t v7, v8, v23, v24, v25, v28, v31, v34, v36;
    uint32_t v9, v11, v14, v18, v30, v32;
    struct s_140f6d900_35 *v10;
    struct s_140f6d900_36 *v15;
    void *v16, *v20, *v33;
    struct s_140f6d900_37 *v17;
    struct s_140f6d900_38 *v19;
    struct s_140f6d900_39 *v21;
    int64_t v29;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    if (a1->f0xa0_64 == 0) {
        return;
    }
    v1 = (struct s_140f6d900_32 *)a1->f0x90_64;
    v2 = (struct s_140f6d900_33 *)v1->f0x130_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140f6d900_34 *)v2->f0xb00_64;
    if (v3 == NULL) {
        return;
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v4 = (struct s_140e09820_0 *)sub_140e09820(v1);
    if (v4 == NULL) {
        v5 = (struct s_140f6d900_32 *)a1->f0x90_64;
        if ((void *)&local_68 == &v5->f0x70_64) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v5->f0x78_32;
            *(uint32_u *)local_60 = 0;
            if (v8 < 1) {
                v6 = 0;
                v7 = 0;
            } else {
                *(uint32_u *)&local_60[4] = v8;
                v6 = sub_140324c10(0, (uint32_t)(v8 << 3), 8) /* likely */;
                local_68 = v6;
                memcpy(v6, v5->f0x70_64, (int64_t)(int32_t)v5->f0x78_32 << 3) /* likely */;
                v9 = v5->f0x78_32;
                *(uint32_u *)local_60 = v9;
                v7 = v9;
            }
        }
    } else {
        v10 = (struct s_140f6d900_35 *)sub_140e35550(v4, &local_58);
        if ((void *)&local_68 == v10) {
            v6 = 0;
            v7 = 0;
        } else {
            v6 = v10->f0x0_64;
            local_68 = v6;
            v10->f0x0_64 = 0;
            v11 = v10->f0x8_32;
            *(uint32_u *)local_60 = v11;
            *(uint32_u *)&local_60[4] = v10->f0xc_32;
            v10->f0x8_64 = 0;
            v7 = v11;
        }
        local_50 = 0;
        v12 = local_58;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    shadow_2 = v6;
    v13 = v6 + ((int64_t)v7 << 3);
    shadow_3 = v13;
    if (v6 != v13) {
        v14 = a2;
        do {
            v15 = *(ptr_u *)v6;
            if (v15 == NULL) goto continue_b56;
            if (*(uint64_u *)&g_1424f66d8 == 0) {
                *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
                sub_14053dba0();
                v6 = shadow_2;
                v13 = shadow_3;
            }
            v16 = *(ptr_u *)&g_1424f66d8;
            if (v16 != NULL) {
                v17 = (struct s_140f6d900_37 *)v15->f0x50_64;
                if (v17 == NULL) goto continue_b56;
                while (v17 != v16) {
                    v17 = (struct s_140f6d900_37 *)v17->f0x80_64;
                    if (v17 == NULL) goto continue_b56;
                }
            }
            if ((int32_t)VCALL(v15, 137)(v15, v6, v13) /* likely */ < 1) {
                v6 = shadow_2;
                v13 = shadow_3;
            } else {
                v18 = 0;
                for (;;) {
                    v19 = (struct s_140f6d900_38 *)VCALL(v15, 168)(v15, v18) /* likely */;
                    if (v19 == NULL) goto continue_b35;
                    v20 = *(ptr_u *)&g_1424f5df8;
                    if (v20 == NULL) {
                        *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                        sub_140505ab0();
                        v20 = *(ptr_u *)&g_1424f5df8;
                        if (v20 == NULL) goto L_b33;
                    }
                    v21 = (struct s_140f6d900_39 *)v19->f0x50_64;
                    if (v21 == NULL) goto continue_b35;
                    while (v21 != v20) {
                        v21 = (struct s_140f6d900_39 *)v21->f0x80_64;
                        if (v21 == NULL) goto continue_b35;
                    }
                L_b33:
                    v22 = a1->f0xa0_64;
                    if (v19->f0x280_64 != v22 && (uint64_t)v19 != v22) goto continue_b35;
                    v23 = v3->f0x70_32;
                    if (v14 != 0) {
                        v24 = v23 + 1;
                        v3->f0x70_32 = v24;
                        v25 = v3->f0x74_32;
                        if (v24 > v25) {
                            v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
                            v3->f0x74_32 = v26;
                            v27 = v3->f0x68_64;
                            if (v27 != 0 || (int32_t)v26 >= 1) {
                                v3->f0x68_64 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(v3->f0x68_64 + ((int64_t)v23 << 3)) = v19;
                        v6 = shadow_2;
                        v13 = shadow_3;
                        goto continue_b56;
                    }
                    if (v23 == 0) {
                        v6 = shadow_2;
                        v13 = shadow_3;
                        goto continue_b56;
                    }
                    v28 = 0;
                    v29 = 0;
                    v30 = *(uint64_u *)v3->f0x68_64 != (uint64_t)v19;
                    v31 = 0;
                    do {
                        v32 = v28 + 1;
                        v29 = v29 + 1;
                        v33 = (void *)(v3->f0x68_64 + (v29 << 3));
                        while (v29 < v23) {
                            if (v30 != (*(uint64_u *)v33 != (uint64_t)v19)) break;
                            v32 = v32 + 1;
                            v29 = v29 + 1;
                            v33 = v33 + 8;
                        }
                        v34 = v32 - v28;
                        if (v30 == 0) goto continue_b53;
                        if (v31 != v28) {
                            v35 = v3->f0x68_64;
                            memmove(v35 + ((int64_t)v31 << 3), v35 + ((int64_t)v28 << 3), (int64_t)v34 << 3) /* likely */;
                        }
                        v31 = v31 + v34;
                    continue_b53:
                        v28 = v32;
                        v30 = v30 ^ 1;
                    } while (v29 < v23);
                    v3->f0x70_32 = v31;
                    a1 = (struct s_140f6d900_0 *)shadow_0;
                    v14 = shadow_1;
                    v6 = shadow_2;
                    v13 = shadow_3;
                    goto continue_b56;
                continue_b35:
                    v36 = v18 + 1;
                    if (v36 < (int32_t)VCALL(v15, 137)(v15) /* likely */) {
                        v18 = v36;
                    } else {
                        break;
                    }
                }
                v6 = shadow_2;
                v13 = shadow_3;
            }
        continue_b56:
            v6 = v6 + 8;
            shadow_2 = v6;
        } while (v6 != v13);
        v6 = local_68;
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
