/* class_142054740::vf5 @ 0x141655050
 * name: class_142054740::vf5 (vtable); C name class_142054740__vf5
 * 1009 bytes, 56 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416550a0 sub_1413c4da0
 *   0x14165511e sub_141655ae0
 *   0x14165514a (indirect)
 *   0x141655153 sub_141650390
 *   0x141655161 sub_1413c5580
 *   0x1416551b0 (indirect)
 *   0x1416551c9 sub_1413c4da0
 *   0x1416551e9 sub_14145e8f0
 *   0x141655208 (indirect)
 *   0x141655250 sub_141543270
 *   0x14165525a sub_1413741b0
 *   0x141655274 class_14200f718::class_14200f718
 *   0x141655284 sub_1413b0060
 *   0x141655291 sub_1413eb9b0
 *   0x14165529a sub_1413aeba0
 *   0x1416552a3 class_14200f718::~class_14200f718
 *   0x1416552c1 (indirect)
 *   0x1416552e4 (indirect)
 *   0x1416552f2 sub_1413c5580
 *   0x141655309 sub_1413c5580
 *   0x141655323 sub_1416383b0
 *   0x14165533d (indirect)
 *   0x141655351 sub_1415b41e0
 *   0x141655385 (indirect)
 *   0x1416553a5 sub_141650390
 *   0x1416553d3 (indirect)
 *   0x1416553f2 sub_141650390
 *   0x141655416 sub_141543270
 *   0x141655428 __security_check_cookie
 * structure: 29 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420548b0 "Property '{0}' already exists as a DisplayObject. SetMember ..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142054740::vf35 at 0x141656b62, through class_142054740::vf5
 * virtual caller (likely): class_142054740::vf34 at 0x141656c92, through class_142054740::vf5
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141655050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141655050_37 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141655050_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_1) == 104, "");

struct s_1416383b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141655050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141655050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_32) == 32, "");

struct s_141655050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_141655050_34 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_33) == 864, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141655050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_141655050_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_34) == 440, "");

struct s_141655050_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_35) == 32, "");

struct s_141655050_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_36) == 36, "");

struct s_141655050_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_37) == 124, "");

struct s_141655050_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_38) == 110, "");

struct s_141655050_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_39) == 28, "");

struct s_141655050_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_40) == 110, "");

struct s_141655050_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_41) == 36, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

struct s_141655050_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_42) == 28, "");

struct s_141655050_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_43) == 28, "");

struct s_141655050_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655050_44) == 36, "");

// 0x141655050 class_142054740__vf5 (1009 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf5(struct class_142054740 *this, struct s_141655050_1 *a2, void *a3, struct s_1416383b0_1 *a4)
{
    struct s_141655050_32 *v1;
    struct s_141655050_33 *v2;
    struct s_141655050_34 *v3;
    struct s_141655050_35 *v4;
    uint32_t v5, v8, v10, v12, v22, v23, v26, v29, v32, v33, v35, v37, v39, v42;
    uint128_t v6;
    struct s_141655050_36 *v7;
    void *v9, *v11, *v16, *v24, *v25, *v27, *v34, *v36, *v38, *v40;
    struct s_141655050_37 *v13;
    struct s_141655050_38 *v14, *v15;
    uint64_t v17;
    struct s_141655050_39 *v18;
    struct s_141655050_40 *v19;
    struct s_141655050_41 *v20;
    bool v21;
    struct s_141655050_42 *v28;
    uint8_t v30;
    struct s_141655050_43 *v31;
    struct s_141655050_44 *v41;
    uint8_t local_518[8];
    uint64_t local_510;
    uint64_t local_508;
    uint32_t local_500;
    uint8_t local_4f8[16];
    uint64_t local_4e8;
    uint32_t local_4e0;
    uint64_t local_4d8;
    uint32_t local_4d0;
    uint8_t local_4c8[16];
    uint64_t local_4b8;
    uint32_t local_4b0;
    uint64_t local_4a8;
    uint8_t local_4a0[16];
    uint64_t local_490;
    uint8_t local_488[16];
    uint32_t local_478;
    uint64_t local_470;
    uint8_t local_458[1024];

    v1 = (struct s_141655050_32 *)this->f0x8_64;
    local_490 = (uint64_t)a3;
    v2 = (struct s_141655050_33 *)v1->f0x18_64;
    v3 = (struct s_141655050_34 *)v2->f0x48_64;
    v4 = (struct s_141655050_35 *)sub_1413c4da0(v2->f0x358_64, a3);
    *(ptr_u *)local_4a0 = v4;
    local_4b0 = 10;
    local_4a8 = 0;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = v4->f0x18_32;
    if ((uint64_t)v4 != v4->f0x8_64 + 104) {
        v4->f0x18_32 = v5 + 1;
    } else {
        *(uint64_u *)local_488 = 0;
        v6 = *(uint128_u *)local_488;
        local_4b0 = 12;
        *(uint128_u *)local_4a0 = v6;
    }
    v7 = (struct s_141655050_36 *)v3->f0x1b0_64;
    local_4e0 = 0;
    local_4d8 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
    }
    local_4d0 = 0;
    *(uint64_u *)local_4c8 = 0;
    sub_141655ae0(&local_4e0, &local_4b0);
    v8 = local_4b0;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_4b0);
        } else {
            v9 = (void *)local_4a8;
            v10 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v10 - 1;
            if (v10 == 1) {
                v11 = *(ptr_u *)&g_14251f348;
                VCALL(v11, 12)(v11, v9) /* likely */;
            }
        }
    }
    v12 = v4->f0x18_32;
    v4->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v4);
    }
    v13 = (struct s_141655050_37 *)a2->f0x28_64;
    if (v13->f0x78_32 - 24 <= 4) {
        if ((~(v13->f0x70_8 >> 5) & 1) != 0) {
            v14 = (struct s_141655050_38 *)a2->f0x60_64;
            v15 = ((uint8_t)(v14->f0x6a_16 >> 9) & 1) != 0 ? v14 : NULL;
            if (v15 == NULL) {
                v4 = NULL;
            } else {
                v16 = (void *)v15 + ((uint64_t)v15->f0x6d_8 << 2);
                v17 = VCALL(v16, 5)(v16, v15) /* likely */;
                if (v17 != 0) {
                    v4 = (struct s_141655050_35 *)(v17 - 72);
                } else {
                    v4 = NULL;
                }
            }
            v18 = (struct s_141655050_39 *)sub_1413c4da0(v2->f0x358_64, a3);
            local_508 = (uint64_t)v18;
            v18->f0x18_32 = v18->f0x18_32 + 1;
            v19 = (struct s_141655050_40 *)sub_14145e8f0(v4->f0x18_64 + 216, &local_508, 1);
            if (v19 != NULL) {
                v4 = (void *)v19 + ((uint64_t)v19->f0x6d_8 << 2);
                VCALL(v4, 14)(v4, 1) /* likely */;
                v20 = *(ptr_u *)((void *)v4 + 16);
                if (v20 == NULL) {
                    v20 = (struct s_141655050_41 *)v4->f0x8_64;
                }
                if (((uint8_t)(uint64_t)v20 & 1) != 0) {
                    v20 = (void *)v20 - 1;
                }
                v21 = v20 == NULL;
                if (!v21) {
                    v22 = v20->f0x20_32 + 1;
                    v23 = v22 & 0x8fbfffff;
                    v20->f0x20_32 = v23;
                    if (!v21) {
                        if (((uint8_t)(uint64_t)v20 & 1) == 0 && (v22 & 0x3fffff) != 0) {
                            v20->f0x20_32 = v23 - 1;
                            sub_141543270(v20);
                        }
                        sub_1413741b0(&local_510);
                        local_478 = 0;
                        local_470 = (uint64_t)&local_510;
                        class_14200f718__ctor((struct class_14200f718 *)local_458, &local_478);
                        sub_1413b0060(local_458, "Property '{0}' already exists as a DisplayObject. SetMember aborted.");
                        sub_1413eb9b0(local_458, &local_490);
                        sub_1413aeba0(local_458);
                        class_14200f718__dtor((struct class_14200f718 *)local_458);
                        VCALL(&v2->f0x28_64, 1)((void *)v2 + 40, 1, (local_510 & 0xfffffffffffffffc) + 12) /* likely */;
                        v24 = (void *)(local_510 & 0xfffffffffffffffc);
                        v25 = v24 + 8;
                        v26 = *(uint32_u *)v25;
                        *(uint32_u *)v25 = v26 - 1;
                        if (v26 == 1) {
                            v27 = *(ptr_u *)&g_14251f348;
                            VCALL(v27, 12)(v27, v24) /* likely */;
                        }
                        v28 = (struct s_141655050_42 *)local_508;
                        v29 = v28->f0x18_32;
                        v28->f0x18_32 = v29 - 1;
                        if (v29 == 1) {
                            sub_1413c5580(v28);
                        }
                        v30 = 0;
                        goto L_b45;
                    }
                }
            }
            v31 = (struct s_141655050_43 *)local_508;
            v32 = v31->f0x18_32;
            v31->f0x18_32 = v32 - 1;
            if (v32 == 1) {
                sub_1413c5580(v31);
            }
        }
    }
    local_500 = 0;
    *(uint64_u *)local_4f8 = 0;
    sub_1416383b0(v2, a4, &local_500);
    if (*(uint8_t *)VCALL(a2, 3)(a2, local_518, &local_4e0, &local_500) /* likely */ != 0) {
        v30 = 1;
    } else {
        if (v3->f0xb0_8 != 0) {
            sub_1415b41e0(v3);
        }
        v30 = 0;
    }
    v33 = local_500;
    if ((uint8_t)(v33 & 0x1f) >= 10) {
        if (((uint8_t)(v33 >> 9) & 1) == 0) {
            sub_141650390(&local_500);
        } else {
            v34 = *(ptr_u *)local_4f8;
            v35 = *(uint32_u *)v34;
            *(uint32_u *)v34 = v35 - 1;
            if (v35 == 1) {
                v36 = *(ptr_u *)&g_14251f348;
                VCALL(v36, 12)(v36, v34) /* likely */;
            }
            local_500 = local_500 & 0xfffffde0;
            *(uint128_u *)local_4f8 = 0;
            local_4e8 = 0;
        }
    }
L_b45:
    v37 = local_4d0;
    if ((uint8_t)(v37 & 0x1f) >= 10) {
        if (((uint8_t)(v37 >> 9) & 1) == 0) {
            sub_141650390(&local_4d0);
        } else {
            v38 = *(ptr_u *)local_4c8;
            v39 = *(uint32_u *)v38;
            *(uint32_u *)v38 = v39 - 1;
            if (v39 == 1) {
                v40 = *(ptr_u *)&g_14251f348;
                VCALL(v40, 12)(v40, v38) /* likely */;
            }
            local_4d0 = local_4d0 & 0xfffffde0;
            *(uint128_u *)local_4c8 = 0;
            local_4b8 = 0;
        }
    }
    v41 = (struct s_141655050_44 *)local_4d8;
    if (v41 != NULL && ((uint8_t)(uint64_t)v41 & 1) == 0) {
        v42 = v41->f0x20_32;
        if ((v42 & 0x3fffff) != 0) {
            v41->f0x20_32 = v42 - 1;
            sub_141543270(v41);
        }
    }
    return v30;
}
