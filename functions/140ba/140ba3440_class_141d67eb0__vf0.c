/* class_141d67eb0::vf0 @ 0x140ba3440
 * name: class_141d67eb0::vf0 (vtable); C name class_141d67eb0__vf0
 * 1661 bytes, 82 blocks, 459 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba3472 (indirect)
 *   0x140ba34a5 sub_140324c10
 *   0x140ba34ba sub_14038f5c0
 *   0x140ba350d sub_140324c10
 *   0x140ba3523 memcpy (import)
 *   0x140ba3534 (indirect)
 *   0x140ba3551 (indirect)
 *   0x140ba356a (indirect)
 *   0x140ba357d (indirect)
 *   0x140ba35a0 (indirect)
 *   0x140ba35be (indirect)
 *   0x140ba35e2 sub_1402d7bd0
 *   0x140ba360a sub_140324c10
 *   0x140ba361f sub_140b9d490
 *   0x140ba362c sub_1417096b8
 *   0x140ba3655 sub_14038f5c0
 *   0x140ba36b2 sub_1402d7bd0
 *   0x140ba36d5 sub_140324c10
 *   0x140ba370b sub_1402d7bd0
 *   0x140ba3731 sub_140324c10
 *   0x140ba3768 sub_1402d7bd0
 *   0x140ba3785 sub_140324c10
 *   0x140ba3799 memmove (import)
 *   0x140ba37bc sub_140ba7ca0
 *   0x140ba3832 sub_1402d7bd0
 *   0x140ba3856 sub_140324c10
 *   0x140ba3881 memmove (import)
 *   0x140ba38ba sub_1402d7bd0
 *   0x140ba38e0 sub_140324c10
 *   0x140ba38f4 (indirect)
 *   0x140ba3911 (indirect)
 *   0x140ba3926 (indirect)
 *   0x140ba3939 (indirect)
 *   0x140ba3943 class_141b5ee58::class_141b5ee58
 *   0x140ba3956 sub_1403488f0
 *   0x140ba397d sub_140bb5940
 *   0x140ba39bb (indirect)
 *   0x140ba39c5 (indirect)
 *   0x140ba39e1 (indirect)
 *   0x140ba3a0d sub_1403488f0
 *   0x140ba3a24 (indirect)
 *   0x140ba3a42 (indirect)
 *   0x140ba3a4d sub_140b9d490
 *   0x140ba3a5a sub_1417096b8
 *   0x140ba3a6f sub_140324820
 *   0x140ba3a8c sub_140324820
 *   0x140ba3a9a sub_140324820
 * structure: 45 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 * class: class_141d67eb0 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141d67eb0 vtable_141d67eb0 [code]
 * interface:
 *   signature: i32@rax class_141d67eb0__vf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba3440_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_2) == 84, "");

struct s_140ba3440_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_32) == 40, "");

struct s_140ba3440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_33) == 8, "");

struct s_140ba3440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_34) == 8, "");

struct s_140ba3440_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_35) == 40, "");

struct s_140ba3440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_36) == 40, "");

struct s_140ba7ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba3440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_37) == 8, "");

struct s_140ba3440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_38) == 8, "");

struct s_140ba3440_39 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_39) == 20, "");

struct s_140ba3440_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_40) == 36, "");

struct s_140bb5940_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba3440_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba3440_41) == 36, "");

// 0x140ba3440 class_141d67eb0__vf0 (1661 bytes)
// likely: the result (heuristic)
int32_t class_141d67eb0__vf0(uint64_t a1, void *a2, struct s_140ba3440_2 *a3)
{
    void *v1, *v3, *v45, *v51, *v61;
    int32_t v2, v5, v11, v12, v14, v19, v20, v23, v29, v30, v31, v32, v36, v37, v38, v40, v41, v42, v43,
        v52, v55, v56, v59, v60;
    struct s_140ba3440_32 *v4;
    uint64_t v6, v7, v10, v15, v21, v22, v24, v26, v27, v33, v34, v35, v39, v44, v49, v50, v53, v54, v58,
        v62;
    int64_t v8;
    uint32_t v9, v16, v17, v25, v46, v48;
    struct s_140ba3440_34 *v13;
    struct s_140ba3440_35 *v18;
    struct s_140ba3440_36 *v28;
    struct s_140ba3440_39 *v47;
    struct s_140ba3440_41 *v57;
    uint8_t local_128[4];
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    *(ptr_u *)shadow_1 = a2;
    local_100 = VCALL(a2, 11)(a2) /* likely */;
    *(uint32_u *)local_128 = 0;
    local_120 = 0;
    local_118 = 256;
    local_114 = 256;
    v1 = (void *)sub_140324c10(0, 2048, 8) /* likely */;
    local_120 = (uint64_t)v1;
    v2 = 0;
    v3 = v1;
    do {
        v4 = (struct s_140ba3440_32 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)shadow_3 = v4;
        if (v4 != NULL) {
            v4->f0x0_32 = v2;
            v4->f0x4_32 = 0;
            v4->f0x8_64 = 0;
            v4->f0x10_64 = 0;
            v4->f0x18_64 = 0;
            v4->f0x20_64 = 0;
        }
        *(ptr_u *)v3 = v4;
        v5 = v2 + 1;
        v2 = v5;
        v3 = v3 + 8;
    } while (v2 < 256);
    local_110 = 0;
    local_108 = 0;
    local_104 = 256;
    v6 = sub_140324c10(0, 2048, 8) /* likely */;
    local_110 = v6;
    memcpy(v6, v1, 2048) /* likely */;
    local_108 = 256;
    if ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0) {
        do {
            VCALL(a2, 1)(a2, shadow_3, 1) /* likely */;
            v7 = *(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)shadow_3 << 3)) + 4;
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
            *(uint32_u *)local_128 = *(uint32_u *)local_128 + 1;
        } while ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0);
    }
    VCALL(a2, 14)(a2, local_100) /* likely */;
    if (a3->f0x50_32 == 0) {
        VCALL(a3, 1)(a3, local_128, 4) /* likely */;
        v8 = 256;
        v9 = 256;
    } else {
        v10 = (uint64_t)&local_128[3];
        v11 = 3;
        do {
            VCALL(a3, 1)(a3, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
        v8 = 256;
        v9 = 256;
    }
    for (;;) {
        v13 = *(ptr_u *)(v1 + ((int64_t)(int32_t)v8 << 3) - 8);
        if (v13->f0x4_32 != 0) break;
        v14 = (uint32_t)v8 - 1;
        local_118 = v14;
        v15 = sub_1402d7bd0((uint32_t)v14, v9, 8);
        if ((uint32_t)v15 != v9) {
            v9 = v15;
            local_114 = v15;
            if (v1 != NULL || (int32_t)v15 >= 1) {
                v1 = (void *)sub_140324c10(v1, (uint32_t)(v15 << 3), 8) /* likely */;
                local_120 = (uint64_t)v1;
            }
        }
        if (v13 != NULL) {
            sub_140b9d490(v13);
            sub_14038f780();
        }
        if (v14 <= 1) {
            v8 = (uint32_t)v14;
            break;
        }
        v8 = (uint32_t)v14;
    }
    v16 = v8 * 9;
    *(uint32_u *)shadow_3 = v16;
    if ((int32_t)v8 < 2) {
        v17 = v16;
    } else {
        do {
            v18 = (struct s_140ba3440_35 *)sub_14038f5c0(40) /* likely */;
            local_f8 = (uint64_t)v18;
            if (v18 != NULL) {
                v18->f0x0_32 = 0xffffffff;
                v18->f0x4_32 = 0;
                v18->f0x8_64 = 0;
                v18->f0x10_64 = 0;
                v18->f0x18_64 = 0;
                v18->f0x20_64 = 0;
            }
            v19 = v18->f0x10_32 + 2;
            v18->f0x10_32 = v19;
            v20 = v18->f0x14_32;
            if (v19 > v20) {
                v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 8);
                v18->f0x14_32 = v21;
                v22 = v18->f0x8_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    v18->f0x8_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                }
            }
            if ((int32_t)v18->f0x10_32 >= 1) {
                v23 = 0;
                for (;;) {
                    v24 = *(uint64_u *)(v1 + ((int64_t)(int32_t)v8 << 3) - 8);
                    v25 = (uint32_t)v8 - 1;
                    local_118 = v25;
                    v26 = sub_1402d7bd0(v25, v9, 8);
                    if ((uint32_t)v26 != v9) {
                        local_114 = v26;
                        if (v1 != NULL || (int32_t)v26 >= 1) {
                            v1 = (void *)sub_140324c10(v1, (uint32_t)(v26 << 3), 8) /* likely */;
                            local_120 = (uint64_t)v1;
                        }
                    }
                    v27 = (int64_t)v23 << 3;
                    *(uint64_u *)(v18->f0x8_64 + v27) = v24;
                    v28 = *(ptr_u *)(v18->f0x8_64 + v27);
                    v29 = v28->f0x20_32;
                    v30 = v29 + 1;
                    v28->f0x20_32 = v30;
                    v31 = v28->f0x24_32;
                    if (v30 > v31) {
                        v32 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 1);
                        v28->f0x24_32 = v32;
                        v33 = v28->f0x18_64;
                        if (v33 != 0 || v32 >= 1) {
                            v28->f0x18_64 = sub_140324c10(v33, (uint32_t)v32, 8) /* likely */;
                        }
                    }
                    v34 = v28->f0x18_64;
                    memmove(v34 + 1, v34, (int64_t)v29) /* likely */;
                    *(uint8_t *)v28->f0x18_64 = v23;
                    if ((int32_t)v28->f0x10_32 < 1) goto continue_b43;
                    v35 = 0;
                    v36 = 0;
                    do {
                        sub_140ba7ca0(*(uint64_u *)(v35 + v28->f0x8_64), (uint8_t)v23);
                        v37 = v36 + 1;
                        v35 = v35 + 8;
                        v36 = v37;
                    } while (v36 < (int32_t)v28->f0x10_32);
                continue_b43:
                    v18->f0x4_32 = v18->f0x4_32 + *(uint32_u *)(*(uint64_u *)(v18->f0x8_64 + v27) + 4);
                    v38 = v23 + 1;
                    if (v38 < (int32_t)v18->f0x10_32) {
                        v8 = v25;
                        v9 = local_114;
                        v23 = v38;
                    } else {
                        v8 = v25;
                        break;
                    }
                }
            }
            if ((int32_t)v8 < 1) {
                v39 = 0;
            } else {
                v40 = v18->f0x4_32;
                v39 = 0;
                for (;;) {
                    if (*(int32_u *)(*(uint64_u *)(v1 + ((int64_t)(int32_t)v39 << 3)) + 4) < v40) break;
                    v41 = (uint32_t)v39 + 1;
                    if (v41 >= (int32_t)v8) {
                        v39 = (uint32_t)v41;
                        break;
                    }
                    v39 = (uint32_t)v41;
                }
            }
            v42 = (uint32_t)v8 + 1;
            local_118 = v42;
            v43 = local_114;
            if (v42 <= v43) {
                v9 = v43;
                goto continue_b52;
            }
            v44 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 8);
            v9 = v44;
            local_114 = v44;
            if (v1 != NULL || (int32_t)v44 >= 1) {
                v1 = (void *)sub_140324c10(v1, (uint32_t)(v44 << 3), 8) /* likely */;
                local_120 = (uint64_t)v1;
            }
        continue_b52:
            v45 = v1 + ((int64_t)(int32_t)v39 << 3);
            memmove(v1 + ((int64_t)(int32_t)(v39 + 1) << 3), v45, (int64_t)(int32_t)((uint32_t)v8 - (uint32_t)v39) << 3) /* likely */;
            *(ptr_u *)v45 = v18;
            v46 = *(uint32_u *)shadow_3 + 1;
            *(uint32_u *)shadow_3 = v46;
            v8 = (uint32_t)v42;
        } while (v42 > 1);
        v8 = (uint32_t)v42;
        a2 = *(ptr_u *)shadow_1;
        v17 = v46;
    }
    v47 = *(ptr_u *)(v1 + ((int64_t)(int32_t)v8 << 3) - 8);
    v48 = (uint32_t)v8 - 1;
    local_118 = v48;
    v49 = sub_1402d7bd0(v48, v9, 8);
    if ((uint32_t)v49 != v9) {
        local_114 = v49;
        if (v1 != NULL || (int32_t)v49 >= 1) {
            v1 = (void *)sub_140324c10(v1, (uint32_t)(v49 << 3), 8) /* likely */;
            local_120 = (uint64_t)v1;
        }
    }
    v50 = VCALL(a2, 13)(a2) /* likely */;
    v51 = (void *)local_110;
    if ((uint32_t)v50 == 0) {
        do {
            VCALL(a2, 1)(a2, shadow_1, 1) /* likely */;
            v17 = v17 + *(uint32_u *)(*(uint64_u *)(v51 + ((uint64_t)*(uint8_t *)shadow_1 << 3)) + 32);
        } while ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0);
    }
    VCALL(a2, 14)(a2, local_100) /* likely */;
    class_141b5ee58__ctor((struct class_141b5ee58 *)&local_e8, v17);
    sub_1403488f0(&local_e8, v47->f0x10_32 != 0);
    v52 = v47->f0x10_32;
    if (v52 == 0) {
        *(uint8_t *)shadow_1 = v47->f0x0_8;
        v53 = *(uint64_u *)(local_e8 + 8);
        if (v53 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
            ((fn_t)v53)(&local_e8, shadow_1, 1) /* likely */;
        }
    } else if (v52 >= 1) {
        v54 = 0;
        v55 = 0;
        do {
            sub_140bb5940(*(uint64_u *)(v47->f0x8_64 + v54), &local_e8);
            v56 = v55 + 1;
            v54 = v54 + 8;
            v55 = v56;
        } while (v55 < (int32_t)v47->f0x10_32);
    }
    if ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0) {
        do {
            VCALL(a2, 1)(a2, shadow_1, 1) /* likely */;
            v57 = *(ptr_u *)(v51 + ((uint64_t)*(uint8_t *)shadow_1 << 3));
            if ((int32_t)v57->f0x20_32 < 1) continue;
            v58 = 0;
            v59 = 0;
            do {
                sub_1403488f0(&local_e8, *(uint8_t *)(v57->f0x18_64 + v58));
                v60 = v59 + 1;
                v58 = v58 + 1;
                v59 = v60;
            } while (v59 < (int32_t)v57->f0x20_32);
        } while ((uint32_t)VCALL(a2, 13)(a2) /* likely */ == 0);
    }
    v61 = (void *)shadow_2;
    VCALL(v61, 1)(v61, local_58, (uint32_t)((int32_t)(local_48 + 7) >> 3)) /* likely */;
    if (v47 != NULL) {
        sub_140b9d490(v47);
        sub_14038f780();
    }
    local_50 = 0;
    v62 = local_58;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
        local_58 = 0;
    }
    local_e8 = (uint64_t)&g_141a681c8;
    if (v51 != NULL) {
        sub_140324820(v51) /* likely */;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return 0;
}
