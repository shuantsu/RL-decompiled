/* class_14200d2d0::vf1 @ 0x1413930e0
 * name: class_14200d2d0::vf1 (vtable); C name class_14200d2d0__vf1
 * 907 bytes, 55 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141393171 sub_1413bf670
 *   0x1413931c0 (indirect)
 *   0x1413931c9 sub_1413751c0
 *   0x14139322f sub_14137b5a0
 *   0x141393272 (indirect)
 *   0x14139328d class_142010358::class_142010358
 *   0x1413932af sub_14137deb0
 *   0x1413932ea (indirect)
 *   0x141393307 class_14200c6b8::class_14200c6b8 (2)
 *   0x141393325 (indirect)
 *   0x141393333 class_14200d2e0::class_14200d2e0
 *   0x141393352 (indirect)
 *   0x141393366 class_142010358::class_142010358
 *   0x141393382 sub_14137deb0
 *   0x141393392 sub_14135f700
 *   0x14139339f sub_14135f700
 *   0x1413933ac sub_14135f700
 *   0x1413933f9 sub_14135f680
 *   0x141393408 sub_14137b5a0
 *   0x14139342d sub_1413f6650
 *   0x14139344b sub_1413938b0
 *   0x141393461 sub_14137b5a0
 * structure: 27 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200d2d0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14200d2d0 vtable_14200d2d0 [code]
 * interface:
 *   signature: i8@rax class_14200d2d0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d2d0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1413930e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_1413930e0_36 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_1413930e0_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_14137c390_2 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_32) == 32, "");

struct s_1413930e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_33) == 16, "");

struct s_1413930e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413930e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_34) == 72, "");

struct s_1413930e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413930e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_35) == 296, "");

struct s_1413930e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_36) == 32, "");

struct s_1413930e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413930e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_37) == 32, "");

struct s_1413930e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413930e0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_38) == 64, "");

struct s_1413930e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413c0710_1 * */
    uint64_t f0x30_64; /* struct s_1413c0b20_1 * */
    uint64_t f0x38_64; /* struct s_1413930e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_39) == 64, "");

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_1413c0b20_1; /* likely: accessed elsewhere (types.h) */

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct s_1413930e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_40) == 44, "");

struct class_14200c6b8; /* likely: a class, its layout is in types.h */

struct s_14137c390_2; /* likely: accessed elsewhere (types.h) */

struct class_14200d2e0; /* likely: a class, its layout is in types.h */

struct s_14137cfa0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413930e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413930e0_41) == 113, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413938b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413930e0 class_14200d2d0__vf1 (907 bytes)
// likely: the result (heuristic)
int8_t class_14200d2d0__vf1(struct class_14200d2d0 *this, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1413930e0_33 *v1;
    struct s_1413930e0_38 *v2;
    uint8_t v3, v4;
    uint64_t v5, v26, v29;
    struct s_1413930e0_34 *v6;
    struct s_1413930e0_32 *v7, *v10, *v14, *v17, *v23;
    struct s_1413930e0_36 *v8;
    struct s_1413930e0_39 *v9;
    void *v11, *v13, *v15, *v18, *v21, *v25;
    struct class_14200c6b8 *v12;
    struct class_14200d2e0 *v16;
    struct class_142010358 *v19;
    struct class_142010358 *v20;
    struct class_142010358 *v22;
    struct s_1413930e0_41 *v24;
    struct s_14135f680_0 *v27;
    uint32_t v28;
    struct s_14135f680_0 *v30;
    struct s_14137b5a0_0 *v31;
    struct s_14137b5a0_0 *v32;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    v1 = (struct s_1413930e0_33 *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    shadow_3 = 0;
    local_58 = 0;
    if (v1->f0x8_64 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        for (;;) {
            if (v4 != 0) {
                v6 = (struct s_1413930e0_34 *)local_58;
                break;
            }
            v6 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)(uint32_t)v5 << 3));
            local_58 = (uint64_t)v6;
            sub_1413bf670(v6->f0x40_64);
            v7 = *(ptr_u *)(v6->f0x40_64 + 288);
            if (v7 == NULL) goto continue_b12;
            for (;;) {
                v8 = (struct s_1413930e0_36 *)v7->f0x8_64;
                if ((v8->f0x1c_32 & (((a4 & 0x300) != 0 ? (uint32_t)771 : 3) | (a4 & 0x10))) != (a4 & 0x313)) goto continue_b8;
                if ((uint32_t)sub_141373b20(VCALL(v8, 1)(v8) /* likely */) /* likely */ == 0) {
                    shadow_3 = v7->f0x10_32;
                    v4 = 1;
                    break;
                }
            continue_b8:
                v7 = (struct s_1413930e0_32 *)v7->f0x18_64;
                if (v7 == NULL) break;
            }
            v6 = (struct s_1413930e0_34 *)local_58;
        continue_b12:
            v5 = (uint32_t)v5 + 1;
            v1 = *(ptr_u *)(shadow_0 + 24);
            if (v5 >= v1->f0x8_64) {
                if (v4 != 0) break;
                v2 = NULL;
                v3 = 0;
                goto L_b15;
            }
        }
        v9 = (struct s_1413930e0_39 *)a5;
        if (v9 == NULL) {
            v10 = (struct s_1413930e0_32 *)a7;
            if (v10 == NULL) {
                v2 = NULL;
                v3 = 0;
                goto L_b15;
            }
            v11 = *(ptr_u *)&g_14251f348;
            v12 = (struct class_14200c6b8 *)VCALL(v11, 10)(v11, 112, 0) /* likely */;
            v13 = (void *)a6;
            if (v12 == NULL) {
                v14 = NULL;
            } else {
                v14 = (struct s_1413930e0_32 *)class_14200c6b8__ctor_2(v12, v13, v10->f0x10_64, 0);
            }
            v15 = *(ptr_u *)&g_14251f348;
            v16 = (struct class_14200d2e0 *)VCALL(v15, 10)(v15, 80, 0) /* likely */;
            if (v16 == NULL) {
                v17 = NULL;
            } else {
                v17 = (struct s_1413930e0_32 *)class_14200d2e0__ctor(v16, v13);
            }
            v18 = *(ptr_u *)&g_14251f348;
            v19 = (struct class_142010358 *)VCALL(v18, 10)(v18, 152, 0) /* likely */;
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v20 = (struct class_142010358 *)class_142010358__ctor(v19, v14, v13, v17);
            }
            v2 = (struct s_1413930e0_38 *)sub_14137deb0(v20, local_58, 1, 0);
            if (v20 != NULL) {
                sub_14135f700(v20);
            }
            if (v17 != NULL) {
                sub_14135f700(v17);
            }
            if (v14 != NULL) {
                sub_14135f700(v14);
            }
        } else {
            v21 = *(ptr_u *)&g_14251f348;
            v22 = (struct class_142010358 *)VCALL(v21, 10)(v21, 152, 0) /* likely */;
            if (v22 == NULL) {
                v17 = NULL;
            } else {
                v17 = (struct s_1413930e0_32 *)class_142010358__ctor(v22, v9->f0x28_64, a6, v9->f0x30_64);
            }
            v2 = (struct s_1413930e0_38 *)sub_14137deb0(v17, v6, *(uint32_u *)(v9->f0x38_64 + 40) | 1, 0);
            if (v17 != NULL) {
                v23 = v17;
                sub_14135f700(v17);
                v17 = v23;
            }
        }
        if (v2 == NULL) {
            v3 = 0;
        } else {
            *(uint128_u *)local_50 = 0;
            v24 = (struct s_1413930e0_41 *)v2->f0x38_64;
            v25 = (void *)v24 + 48;
            if (v24->f0x70_8 == 0) {
                v26 = shadow_3;
                sub_1413f6650(v25, local_50, v26);
                v27 = *(ptr_u *)local_50;
            } else {
                v28 = shadow_3;
                if (v28 >= v24->f0x38_32) {
                    v29 = v28;
                    sub_1413f6650(v25, local_50, v29);
                    v27 = *(ptr_u *)local_50;
                } else {
                    v17 = (struct s_1413930e0_32 *)(v24->f0x40_64 + ((uint64_t)v28 << 4));
                    v30 = *(ptr_u *)v17;
                    if (v30 != NULL) {
                        sub_14135f680(v30);
                        v31 = *(ptr_u *)local_50;
                        if (v31 != NULL) {
                            sub_14137b5a0(v31);
                        }
                    }
                    v27 = *(ptr_u *)v17;
                    *(ptr_u *)local_50 = v27;
                    *(uint64_u *)&local_50[8] = v17->f0x8_64;
                }
            }
            if (v27 == NULL) {
                v3 = 0;
            } else {
                sub_1413938b0(shadow_1, v2, v27);
                v32 = *(ptr_u *)local_50;
                v3 = 1;
                if (v32 != NULL) {
                    sub_14137b5a0(v32);
                }
            }
        }
    }
L_b15:
    if (v2 != NULL) {
        sub_14137b5a0(v2);
    }
    return v3;
}
