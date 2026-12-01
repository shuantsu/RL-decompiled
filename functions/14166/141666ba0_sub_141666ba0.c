/* sub_141666ba0 @ 0x141666ba0
 * 738 bytes, 51 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141666bec (indirect)
 *   0x141666bfa class_142027670::class_142027670
 *   0x141666ca5 sub_14160f390
 *   0x141666cb4 sub_1413c5580
 *   0x141666cc2 sub_1413c5580
 *   0x141666cf0 (indirect)
 *   0x141666d15 sub_1413c5580
 *   0x141666d54 sub_141543270
 *   0x141666d81 (indirect)
 *   0x141666da7 sub_1413c5580
 *   0x141666dd4 sub_141543270
 *   0x141666e72 sub_141543270
 * structure: 26 ifs, 2 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141666ba0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141666ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141666ba0_36 * */
    uint8_t _pad_0x50[400];
    uint64_t f0x1e0_64; /* struct s_141666ba0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ba0_0) == 488, "");

struct s_141666ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141666ba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ba0_32) == 208, "");

struct s_141666ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_141666ba0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ba0_33) == 136, "");

struct s_141666ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ba0_34) == 64, "");

struct class_142027670; /* likely: a class, its layout is in types.h */

struct s_141666ba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ba0_35) == 36, "");

struct s_141666ba0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ba0_36) == 48, "");

struct s_141666ba0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ba0_37) == 36, "");

struct s_141666ba0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ba0_38) == 28, "");

struct s_141666ba0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ba0_39) == 28, "");

struct s_141666ba0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ba0_40) == 36, "");

// 0x141666ba0 sub_141666ba0 (738 bytes)
// likely: that there is no result (heuristic)
void sub_141666ba0(struct s_141666ba0_0 *a1, uint32_t a2)
{
    struct s_141666ba0_32 *v1;
    struct s_141666ba0_33 *v2;
    void *v3, *v6, *v13, *v27, *v36, *v38;
    struct class_142027670 *v4;
    struct s_141666ba0_35 *v5;
    uint64_t v7, v14, v21;
    struct s_141666ba0_36 *v8, *v9, *v39;
    uint128_t v10, v12;
    uint32_t v11, v16, v17, v18, v19, v20, v22, v25, v26, v28, v29, v30, v32, v35, v37, v40;
    struct s_141666ba0_38 *v15;
    struct s_141666ba0_37 *v23, *v24;
    struct s_141666ba0_39 *v31;
    struct s_141666ba0_40 *v33;
    bool v34;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141666ba0_32 *)a1->f0x1e0_64;
    shadow_1 = 337;
    v2 = (struct s_141666ba0_33 *)v1->f0xc8_64;
    v3 = *(ptr_u *)(v2->f0x80_64 + 56);
    v4 = (struct class_142027670 *)VCALL(v3, 10)(v3, v2->f0x68_32, &shadow_1) /* likely */;
    if (v4 == NULL) {
        shadow_0 = 0;
        v5 = NULL;
    } else {
        v5 = (struct s_141666ba0_35 *)class_142027670__ctor(v4, v2);
        shadow_0 = (uint64_t)v5;
    }
    if (a2 != 0) {
        v6 = (void *)v5 + 48;
        *(ptr_u *)local_88 = &local_98;
        *(ptr_u *)&local_88[8] = &local_78;
        v7 = a2;
        do {
            v8 = (struct s_141666ba0_36 *)a1->f0x48_64;
            local_98 = 0;
            local_78 = v8->f0x0_32;
            local_70 = v8->f0x8_64;
            v9 = (void *)v8 - 32;
            v10 = *(uint128_u *)((void *)v8 + 16);
            a1->f0x48_64 = (uint64_t)v9;
            *(uint128_u *)local_68 = v10;
            v11 = v9->f0x0_32;
            v12 = *(uint128_u *)((void *)v8 - 16);
            v13 = *(ptr_u *)((void *)v8 - 24);
            a1->f0x48_64 = (uint64_t)v8 - 64;
            *(uint128_u *)local_48 = v12;
            local_90 = v12;
            v14 = (uint64_t)v12 + 24;
            *(uint32_u *)v14 = *(uint32_u *)v14 + 2;
            sub_14160f390(v6, v6, local_88);
            v15 = (struct s_141666ba0_38 *)local_90;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v15);
            }
            v17 = *(uint32_u *)v14;
            *(uint32_u *)v14 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580((uint64_t)v12);
            }
            v18 = v11 & 0x1f;
            if (v18 >= 10) {
                if (((uint8_t)(v11 >> 9) & 1) == 0) {
                    v19 = v18 - 10;
                    if (v19 <= 7) {
                        switch ((int64_t)(int32_t)v19) {
                        case 0:
                            v20 = *(uint32_u *)v14;
                            *(uint32_u *)v14 = v20 - 1;
                            if (v20 == 1) {
                                sub_1413c5580((uint64_t)v12);
                            }
                            break;
                        case 1: case 2: case 3: case 4: case 5:
                            if ((*(uint8_t *)local_48 & 1) == 0) {
                                v21 = (uint64_t)v12 + 32;
                                v22 = *(uint32_u *)v21;
                                if ((v22 & 0x3fffff) != 0) {
                                    *(uint32_u *)v21 = v22 - 1;
                                    v23 = (struct s_141666ba0_37 *)(uint64_t)v12;
                                    sub_141543270(v23);
                                }
                            }
                            break;
                        case 6: case 7:
                            if ((*(uint8_t *)&local_48[8] & 1) == 0) {
                                v24 = *(ptr_u *)&local_48[8];
                                if (v24 != NULL) {
                                    v25 = v24->f0x20_32;
                                    if ((v25 & 0x3fffff) != 0) {
                                        v24->f0x20_32 = v25 - 1;
                                        sub_141543270(v24);
                                    }
                                }
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    v26 = *(uint32_u *)v13;
                    *(uint32_u *)v13 = v26 - 1;
                    if (v26 == 1) {
                        v27 = *(ptr_u *)&g_14251f348;
                        VCALL(v27, 12)(v27, v13) /* likely */;
                    }
                }
            }
            v28 = local_78;
            v29 = v28 & 0x1f;
            if (v29 < 10) goto continue_b39;
            if (((uint8_t)(v28 >> 9) & 1) == 0) {
                v30 = v29 - 10;
                if (v30 > 7) goto continue_b39;
                switch ((int64_t)(int32_t)v30) {
                case 0:
                    v31 = *(ptr_u *)local_68;
                    v32 = v31->f0x18_32;
                    v31->f0x18_32 = v32 - 1;
                    if (v32 != 1) goto continue_b39;
                    sub_1413c5580(v31);
                    goto continue_b39;
                case 1: case 2: case 3: case 4: case 5:
                    v33 = *(ptr_u *)local_68;
                    v34 = ((uint8_t)(uint64_t)v33 & 1) == 0;
                    break;
                case 6: case 7:
                    v33 = *(ptr_u *)&local_68[8];
                    v34 = ((uint8_t)(uint64_t)v33 & 1) == 0;
                    break;
                default:
                    __unreachable();
                }
                if (!v34 || v33 == NULL) goto continue_b39;
                v35 = v33->f0x20_32;
                if ((v35 & 0x3fffff) != 0) {
                    v33->f0x20_32 = v35 - 1;
                    sub_141543270(v33);
                }
            } else {
                v36 = (void *)local_70;
                v37 = *(uint32_u *)v36;
                *(uint32_u *)v36 = v37 - 1;
                if (v37 == 1) {
                    v38 = *(ptr_u *)&g_14251f348;
                    VCALL(v38, 12)(v38, v36) /* likely */;
                }
            }
        continue_b39:
            v7 = v7 - 1;
        } while (v7 != 0);
        v5 = (struct s_141666ba0_35 *)shadow_0;
    }
    v39 = (struct s_141666ba0_36 *)a1->f0x48_64;
    a1->f0x48_64 = (uint64_t)&v39->f0x20_32;
    *(ptr_u *)local_88 = v5;
    if ((uint64_t)v39 != 0xffffffffffffffe0) {
        v39->f0x20_32 = 12;
        v39->f0x28_64 = 0;
        *(uint128_u *)((void *)v39 + 48) = *(uint128_u *)local_88;
        if (v5 != NULL) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    if (((uint8_t)(uint64_t)v5 & 1) == 0 && v5 != NULL) {
        v40 = v5->f0x20_32;
        if ((v40 & 0x3fffff) != 0) {
            v5->f0x20_32 = v40 - 1;
            sub_141543270(v5);
        }
    }
    return;
}
