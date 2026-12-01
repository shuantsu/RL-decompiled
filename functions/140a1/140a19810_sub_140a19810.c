/* sub_140a19810 @ 0x140a19810
 * 1192 bytes, 53 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a19859 (indirect)
 *   0x140a19864 (indirect)
 *   0x140a199ad (indirect)
 *   0x140a199bb sub_140506fb0
 *   0x140a199e8 (indirect)
 *   0x140a199f7 (indirect)
 *   0x140a19a0b class_141b90da8::class_141b90da8 (80)
 *   0x140a19a3c sub_140a16ef0
 *   0x140a19a4d sub_140a20370
 *   0x140a19a6a (indirect)
 *   0x140a19aa5 (indirect)
 *   0x140a19ac1 sub_1409c0fc0
 *   0x140a19aea sub_140a3d920
 *   0x140a19afa class_141b90da8::vf0
 *   0x140a19b1e sub_140506bf0
 *   0x140a19b31 (indirect)
 *   0x140a19b77 (indirect)
 *   0x140a19b81 sub_140506fb0
 *   0x140a19ba0 (indirect)
 *   0x140a19bb3 (indirect)
 *   0x140a19bde class_141b90da8::class_141b90da8 (78)
 *   0x140a19c0f sub_140a16c30
 *   0x140a19c20 sub_140a20210
 *   0x140a19c3d (indirect)
 *   0x140a19c75 sub_140a3d800
 *   0x140a19c85 class_141b90da8::vf0
 * structure: 29 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140a19810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a19810_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a19810_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[20];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[23];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[14];
            uint64_t f0x118_64; /* struct s_140a19810_35 * */
            uint64_t f0x120_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19810_2) == 296, "");

struct s_140a19810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140a19810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19810_0) == 32, "");

struct s_140a19810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19810_32) == 8, "");

struct s_140a19810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64; /* pointer */
    uint8_t _pad_0x388[56];
    uint64_t f0x3c0_64;
    uint32_t f0x3c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19810_33) == 972, "");

struct s_140a19810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19810_34) == 24, "");

struct s_140a19810_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19810_35) == 564, "");

struct s_140a19810_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19810_36) == 448, "");

struct s_140a08fe0_3; /* likely: accessed elsewhere (types.h) */

struct s_140a19810_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19810_37) == 288, "");

struct s_140a19810_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19810_38) == 448, "");

struct s_140a05940_3; /* likely: accessed elsewhere (types.h) */

// 0x140a19810 sub_140a19810 (1192 bytes)
// likely: the result (heuristic)
int32_t sub_140a19810(struct s_140a19810_0 *a1, uint64_t a2, struct s_140a19810_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v16, *v22, *v23, *v27, *v30, *v34, *v38;
    struct s_140a19810_32 *v2;
    struct s_140a19810_33 *v3;
    struct s_140a19810_34 *v4;
    uint64_t v5, v14, v18, v21, v25, v26, v36, v37;
    int32_t v6, v17, v31, v40;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v15, v19, v20, v28, v32, v33, v39;
    struct s_140a08fe0_3 *v24;
    struct s_140a19810_37 *v29;
    struct s_140a05940_3 *v35;
    uint32_t local_a8;
    uint8_t local_98[48];
    uint64_t local_68;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint64_u *)shadow_1 = a2;
    if ((a3->f0xe8_32 & 0x20000) == 0) {
        return 0;
    }
    v1 = (void *)a3->f0x120_64;
    v2 = (struct s_140a19810_32 *)VCALL(v1, 0)(v1) /* likely */;
    *(uint32_u *)shadow_2 = (uint32_t)VCALL(v2, 60)(v2) /* likely */;
    v3 = (struct s_140a19810_33 *)a1->f0x18_64;
    v4 = (struct s_140a19810_34 *)a6;
    if (v3 == NULL) {
        local_a8 = 0;
    } else if (v4 == NULL) {
        local_a8 = 0;
    } else {
        v5 = v4->f0x10_64;
        v6 = v3->f0x3c8_32;
        if (v6 == 0) {
            local_a8 = 0;
        } else {
            v7 = (0x9e3779b9 - (uint32_t)v5) ^ ((uint32_t)v5 << 8);
            v8 = -(uint32_t)(v7 + v5) ^ (v7 >> 13);
            v9 = ((uint32_t)v5 - v8 - v7) ^ (v8 >> 12);
            v10 = (v7 - v9 - v8) ^ (v9 << 16);
            v11 = (v8 - v10 - v9) ^ (v10 >> 5);
            v12 = (v9 - v11 - v10) ^ (v11 >> 3);
            v13 = (v12 << 10) ^ (v10 - v12 - v11);
            v14 = v3->f0x3c0_64;
            v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)v3 + 952 : 0) | v14) + ((((int32_t)(v11 - v13 - v12) ^ ((uint64_t)v13 >> 15)) & ((int64_t)v6 - 1)) << 2));
            if (v15 == -1) {
                local_a8 = 0;
            } else {
                v16 = (void *)v3->f0x380_64;
                v17 = v15;
                for (;;) {
                    v18 = ((int64_t)v17 << 5) + (uint64_t)v16;
                    if (*(uint64_u *)v18 == v5) break;
                    v19 = *(uint32_u *)(v18 + 24);
                    if (v19 == -1) {
                        local_a8 = 0;
                        goto L_b11;
                    }
                    v17 = v19;
                }
                local_a8 = 1;
                if ((v18 == 0 ? 0 : v18 + 8) == 0) {
                    local_a8 = 0;
                }
            }
        }
    }
L_b11:
    v20 = *(uint32_u *)shadow_2;
    if (v20 != 0) {
        v21 = v20;
    } else if (*(uint32_u *)(a3->f0x118_64 + 560) == 0) {
        v21 = v20;
    } else {
        if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
            if ((uint32_t)sub_140506fb0(v2) == 0 && local_a8 == 0) {
                v22 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                v23 = (void *)VCALL(v22, 97)(v22, 0, 0) /* likely */;
                v24 = (struct s_140a08fe0_3 *)VCALL(v23, 0)(v23) /* likely */;
                class_141b90da8__ctor_80((struct class_141b90da8 *)local_98, a3->f0x118_64, v23, v24);
                if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
                    v25 = 0;
                } else {
                    v25 = a3->f0x108_16;
                }
                sub_140a20370(local_98, a1, *(uint64_u *)sub_140a16ef0(local_98, shadow_2, v25)) /* likely */;
                v26 = *(uint64_u *)shadow_2;
                if (v26 != 0) {
                    v27 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v27, 230)(v27, v26) /* likely */;
                }
                if ((int32_t)a3->f0xd0_32 < 1) {
                    return 1;
                }
                v28 = 0;
                for (;;) {
                    v29 = (struct s_140a19810_37 *)local_68;
                    v30 = (void *)v29->f0x118_64;
                    if (v30 != NULL) {
                        VCALL(v30, 4)(v30, v29, a3, v28, a1) /* likely */;
                    }
                    sub_1409c0fc0((void *)v29 + 320, v29, v4, a3, v28, a1);
                    sub_140a3d920(local_98, a1, v4, a3, v28, a4, shadow_2) /* likely */;
                    class_141b90da8__vf0((struct class_141b90da8 *)local_98, a3, v28);
                    v31 = v28 + 1;
                    if (v31 >= (int32_t)a3->f0xd0_32) {
                        return 1;
                    }
                    v28 = v31;
                }
            }
        }
        v21 = *(uint32_u *)shadow_2;
    }
    if ((uint32_t)sub_140506bf0(v21) != 0) {
        return 0;
    }
    if ((uint32_t)VCALL(v2, 52)(v2) /* likely */ != 0 || local_a8 != 0) {
        v32 = 1;
    } else {
        v32 = 0;
    }
    if ((uint32_t)a2 == 0) {
        v33 = v32 ^ 1;
    } else if ((uint32_t)a2 != 2) {
        v33 = 1;
    } else {
        v33 = *(uint32_u *)shadow_2 == 6;
    }
    if (v33 == 0) {
        return 0;
    }
    if (v32 == 0) {
        if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
            if ((uint32_t)sub_140506fb0(v2) == 0) {
                v34 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                v1 = (void *)VCALL(v34, 97)(v34, 0, 0) /* likely */;
            }
        }
    }
    v35 = (struct s_140a05940_3 *)VCALL(v1, 0)(v1) /* likely */;
    class_141b90da8__ctor_78((struct class_141b90da8 *)local_98, a3->f0x118_64, v1, v35, 0, local_a8, *(uint32_u *)&shadow_1[4]);
    if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
        v36 = 0;
    } else {
        v36 = a3->f0x108_16;
    }
    sub_140a20210(local_98, a1, *(uint64_u *)sub_140a16c30(local_98, shadow_2, v36)) /* likely */;
    v37 = *(uint64_u *)shadow_2;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_1424f43b0;
        VCALL(v38, 230)(v38, v37) /* likely */;
    }
    if ((int32_t)a3->f0xd0_32 < 1) {
        return 1;
    }
    v39 = 0;
    do {
        sub_140a3d800(local_98, a1, v4, a3, v39, a4, shadow_2) /* likely */;
        class_141b90da8__vf0((struct class_141b90da8 *)local_98, a3, v39);
        v40 = v39 + 1;
        v39 = v40;
    } while ((int32_t)v39 < (int32_t)a3->f0xd0_32);
    return 1;
}
