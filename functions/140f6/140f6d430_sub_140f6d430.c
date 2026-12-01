/* sub_140f6d430 @ 0x140f6d430
 * 876 bytes, 52 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9990
 * calls:
 *   0x140f6d49f sub_14087e400
 *   0x140f6d4ab sub_140885b90
 *   0x140f6d55d sub_140324c10
 *   0x140f6d573 memcpy (import)
 *   0x140f6d5a1 sub_140324c10
 *   0x140f6d5c1 memcpy (import)
 *   0x140f6d65d sub_14087daa0
 *   0x140f6d669 sub_1408855d0
 *   0x140f6d6c6 sub_1405b61e0
 *   0x140f6d6d2 sub_1405ba710
 *   0x140f6d736 sub_140324820
 *   0x140f6d74c sub_140324820
 * structure: 32 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fef90 g_1424fef90 read|write 8
 *   0x1424ff0c0 g_1424ff0c0 read|write 8
 * interface:
 *   signature: void sub_140f6d430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f6d430_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f6d430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6d430_39 * */
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64; /* struct s_140f6d430_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d430_1) == 232, "");

struct s_140f6d430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* struct s_140f6d430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d430_0) == 576, "");

struct s_140f6d430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140f6d430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d430_32) == 112, "");

struct s_140f6d430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d430_33) == 340, "");

struct s_140f6d430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6d430_35 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d430_34) == 284, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f6d430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6d430_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d430_35) == 136, "");

struct s_140f6d430_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d430_36) == 72, "");

struct s_140f6d430_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6d430_38 * */
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64; /* struct s_140f6d430_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d430_37) == 232, "");

struct s_140f6d430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6d430_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d430_38) == 136, "");

struct s_140f6d430_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6d430_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d430_39) == 136, "");

// 0x140f6d430 sub_140f6d430 (876 bytes)
// likely: that there is no result (heuristic)
void sub_140f6d430(struct s_140f6d430_0 *a1, struct s_140f6d430_1 *a2, void *a3)
{
    struct s_140f6d430_33 *v1;
    void *v2, *v3, *v5, *v7, *v10, *v17, *v18, *v20, *v23;
    struct s_140f6d430_34 *v4;
    struct s_140f6d430_35 *v6;
    uint64_t v8, v12, v15, v16, v25;
    struct s_140f6d430_36 *v9;
    int32_t v11, v13, v14;
    struct s_140f6d430_37 *v19;
    struct s_140f6d430_38 *v21;
    struct s_140f6d430_1 *v22;
    struct s_140f6d430_39 *v24;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(a1->f0x238_64 + 104);
    v2 = (void *)v1->f0x148_64;
    shadow_0 = (uint64_t)v2;
    v3 = v2 + ((int64_t)(int32_t)v1->f0x150_32 << 3);
    local_58 = (uint64_t)v3;
    if (v2 == v3) {
        return;
    }
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b50;
        if (*(uint64_u *)&g_1424fef90 == 0) {
            *(uint64_u *)&g_1424fef90 = sub_14087e400(u"Engine");
            sub_140885b90();
            v3 = (void *)local_58;
            v2 = (void *)shadow_0;
        }
        v5 = *(ptr_u *)&g_1424fef90;
        if (v5 != NULL) {
            v6 = (struct s_140f6d430_35 *)v4->f0x50_64;
            if (v6 == NULL) goto continue_b50;
            while (v6 != v5) {
                v6 = (struct s_140f6d430_35 *)v6->f0x80_64;
                if (v6 == NULL) goto continue_b50;
            }
        }
        v7 = (void *)v4->f0x110_64;
        shadow_3 = (uint64_t)v7;
        v8 = (int64_t)(int32_t)v4->f0x118_32 * 88 + (uint64_t)v7;
        local_50 = v8;
        if ((uint64_t)v7 == v8) goto continue_b50;
        local_48 = (uint64_t)&local_b0;
        local_40 = (uint64_t)&local_a0;
        v9 = v7 + 16;
        do {
            local_b8 = *(uint64_u *)v7;
            local_b0 = 0;
            *(uint64_u *)local_a8 = 0;
            v10 = (void *)v9 - 8;
            if ((void *)&local_b0 != v10) {
                v11 = v9->f0x0_32;
                *(uint32_u *)local_a8 = 0;
                if (v11 >= 1) {
                    *(uint32_u *)&local_a8[4] = v11;
                    v12 = sub_140324c10(0, (uint32_t)(v11 << 3), 8) /* likely */;
                    local_b0 = v12;
                    memcpy(v12, *(uint64_u *)v10, (int64_t)(int32_t)v9->f0x0_32 << 3) /* likely */;
                    *(uint32_u *)local_a8 = v9->f0x0_32;
                }
            }
            v13 = v9->f0x10_32;
            local_a0 = 0;
            *(uint32_u *)local_98 = v13;
            *(uint32_u *)&local_98[4] = v13;
            if (v13 < 1) {
                v14 = v13;
                v15 = 0;
                v16 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_a0 = v15;
                v14 = *(uint32_u *)local_98;
                v16 = v15;
            }
            if (v14 != 0) {
                memcpy(v15, v9->f0x8_64, (int64_t)v14 << 1) /* likely */;
                v16 = local_a0;
            }
            local_90 = v9->f0x18_64;
            local_88 = v9->f0x20_64;
            local_80 = (v9->f0x28_32 & 0xf) | (local_80 & 0xfffffff0);
            local_7c = v9->f0x2c_32;
            local_78 = v9->f0x30_32;
            local_74 = v9->f0x34_32;
            local_70 = v9->f0x38_64;
            local_68 = (v9->f0x40_32 & 0xf) | (local_68 & 0xfffffff0);
            local_64 = v9->f0x44_32;
            v17 = (void *)local_b0;
            v18 = v17 + ((int64_t)*(int32_u *)local_a8 << 3);
            if (v17 != v18) {
                do {
                    v19 = *(ptr_u *)v17;
                    if (v19 == NULL) goto continue_b42;
                    if (*(uint64_u *)&g_1424ff0c0 == 0) {
                        *(uint64_u *)&g_1424ff0c0 = sub_14087daa0(u"Engine");
                        sub_1408855d0();
                    }
                    v20 = *(ptr_u *)&g_1424ff0c0;
                    if (v20 != NULL) {
                        v21 = (struct s_140f6d430_38 *)v19->f0x50_64;
                        if (v21 == NULL) goto continue_b42;
                        while (v21 != v20) {
                            v21 = (struct s_140f6d430_38 *)v21->f0x80_64;
                            if (v21 == NULL) goto continue_b42;
                        }
                    }
                    v22 = (struct s_140f6d430_1 *)v19->f0xe0_64;
                    if (v22 == a3) {
                        v19->f0xe0_64 = (uint64_t)a2;
                        v22 = a2;
                    }
                    if (v22 == NULL) goto continue_b42;
                    if (*(uint64_u *)&g_1424f7ea8 == 0) {
                        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                        sub_1405ba710();
                    }
                    v23 = *(ptr_u *)&g_1424f7ea8;
                    if (v23 != NULL) {
                        v24 = (struct s_140f6d430_39 *)v22->f0x50_64;
                        if (v24 == NULL) goto continue_b42;
                        while (v24 != v23) {
                            v24 = (struct s_140f6d430_39 *)v24->f0x80_64;
                            if (v24 == NULL) goto continue_b42;
                        }
                    }
                    if (v22->f0xe0_64 == (uint64_t)a3) {
                        v22->f0xe0_64 = (uint64_t)a2;
                    }
                continue_b42:
                    v17 = v17 + 8;
                } while (v17 != v18);
                v16 = local_a0;
                v7 = (void *)shadow_3;
            }
            *(uint64_u *)local_98 = 0;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_a0 = 0;
            }
            *(uint64_u *)local_a8 = 0;
            v25 = local_b0;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
            v7 = v7 + 88;
            shadow_3 = (uint64_t)v7;
            v9 = (void *)v9 + 88;
        } while ((uint64_t)v7 != local_50);
        v2 = (void *)shadow_0;
        v3 = (void *)local_58;
    continue_b50:
        v2 = v2 + 8;
        shadow_0 = (uint64_t)v2;
    } while (v2 != v3);
    return;
}
