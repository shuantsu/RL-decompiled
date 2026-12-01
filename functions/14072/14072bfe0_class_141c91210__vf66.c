/* class_141c91210::vf66 @ 0x14072bfe0
 * name: class_141c91210::vf66 (vtable); C name class_141c91210__vf66
 * 981 bytes, 66 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072c03f sub_1402d86e0
 *   0x14072c075 sub_1403c7b60
 *   0x14072c086 sub_1402d86e0
 *   0x14072c113 sub_1402daf70
 *   0x14072c14b sub_1402d86e0
 *   0x14072c181 sub_1403c7b60
 *   0x14072c19d sub_1403c7b60
 *   0x14072c1ba sub_1402d86e0
 *   0x14072c24b sub_1402daf70
 *   0x14072c28f sub_1402d86e0
 *   0x14072c2c5 sub_1403c7b60
 *   0x14072c2d6 sub_1402d86e0
 *   0x14072c353 sub_14030ce40
 *   0x14072c383 sub_1403c7b60
 * structure: 27 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c91210 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141c91210 vtable_141c91210 [code]
 * interface:
 *   signature: void class_141c91210__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c91210; /* likely: a class, its layout is in types.h; fields used here: f0x128_32, f0x178_32, f0x1c8_32, f0x3a8_64, f0x3b0_32 */

struct s_14072bfe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072bfe0_32) == 28, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

struct s_14072bfe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072bfe0_33) == 76, "");

struct s_14072bfe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072bfe0_34) == 28, "");

struct s_14072bfe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072bfe0_35) == 76, "");

struct s_14072bfe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072bfe0_36) == 28, "");

struct s_14072bfe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072bfe0_37) == 76, "");

// 0x14072bfe0 class_141c91210__vf66 (981 bytes)
// likely: that there is no result (heuristic)
void class_141c91210__vf66(struct class_141c91210 *this, struct s_1402e5da0_0 *a2)
{
    void *v1, *v8, *v11, *v22;
    int32_t v2, v5, v7, v9, v13, v14, v19, v21, v23, v26, v28, v30, v32;
    struct s_14072bfe0_33 *v3;
    uint32_t v4, v6, v15, v16, v18, v20, v25, v27;
    uint64_t v10, v12, v29;
    struct s_14072bfe0_35 *v17;
    struct s_14072bfe0_37 *v24;
    struct s_1403c7b60_1 *v31;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (void *)this + 256;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 272;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0x128_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v2 = local_4c;
    }
    local_40 = (uint64_t)v1;
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_58 + 24)) break;
        sub_1403c7b60(a2, *(uint64_u *)(((int64_t)v2 << 5) + *(uint64_u *)local_68));
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v2 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v3 = (struct s_14072bfe0_33 *)local_38;
        v4 = v3->f0x8_32 - v3->f0x34_32;
        if (v4 < 4) {
            v5 = 1;
        } else {
            v6 = v4 >> 1;
            v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v4 >= 1) {
            v7 = v3->f0x48_32;
            if (v7 != 0) {
                if (v7 >= v5 && v7 <= v5) goto L_b16;
            }
            v3->f0x48_32 = v5;
            sub_1402daf70(v3);
        }
    }
L_b16:
    v8 = (void *)this + 336;
    local_68 = (uint64_t)v8;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 352;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0x178_32 == 0) {
        v9 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v9 = local_4c;
    }
    local_40 = (uint64_t)v8;
    local_38 = (uint64_t)v8;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v9 < 0 || v9 >= *(int32_u *)(local_58 + 24)) break;
        v10 = ((int64_t)v9 << 5) + *(uint64_u *)local_68;
        sub_1403c7b60(a2, *(uint64_u *)v10);
        v11 = (void *)(v10 + 16);
        if (*(int32_u *)v11 < 1) goto continue_b24;
        v12 = 0;
        v13 = 0;
        do {
            sub_1403c7b60(a2, *(uint64_u *)(*(uint64_u *)(v10 + 8) + v12 + 24));
            v14 = v13 + 1;
            v12 = v12 + 40;
            v13 = v14;
        } while (v13 < *(int32_u *)v11);
    continue_b24:
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v9 = local_4c;
    }
    if (*(uint32_u *)local_30 == 0 || *(uint32_u *)&local_30[4] == 0) {
        v15 = 32;
        v16 = 31;
    } else {
        v17 = (struct s_14072bfe0_35 *)local_38;
        v18 = v17->f0x8_32 - v17->f0x34_32;
        if (v18 < 4) {
            v19 = 1;
        } else {
            v20 = v18 >> 1;
            v19 = (uint32_t)1 << ((uint8_t)((32 - clz32(v20 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v20 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v18 < 1) {
            v15 = 32;
            v16 = 31;
        } else {
            v21 = v17->f0x48_32;
            if (v21 != 0) {
                if (v21 >= v19 && v21 <= v19) {
                    v15 = 32;
                    v16 = 31;
                    goto L_b36;
                }
            }
            v17->f0x48_32 = v19;
            sub_1402daf70(v17);
            v15 = 32;
            v16 = 31;
        }
    }
L_b36:
    v22 = (void *)this + 416;
    local_68 = (uint64_t)v22;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)this + 432;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0x1c8_32 == 0) {
        v23 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v23 = local_4c;
    }
    local_40 = (uint64_t)v22;
    local_38 = (uint64_t)v22;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v23 < 0) break;
        if (v23 >= *(int32_u *)(local_58 + 24)) break;
        sub_1403c7b60(a2, *(uint64_u *)(*(uint64_u *)local_68 + (int64_t)v23 * 24));
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v23 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v24 = (struct s_14072bfe0_37 *)local_38;
        v25 = v24->f0x8_32 - v24->f0x34_32;
        if (v25 < 4) {
            v26 = 1;
        } else {
            v27 = v25 >> 1;
            v26 = (uint32_t)1 << ((uint8_t)((v15 - (v16 - (31 - clz32(v27 + 7)))) & ~((int32_t)(0x7c000000 - ((31 - clz32(v27 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v25 >= 1) {
            v28 = v24->f0x48_32;
            if (v28 != 0) {
                if (v28 >= v26 && v28 <= v26) goto L_b51;
            }
            v24->f0x48_32 = v26;
            sub_14030ce40(v24);
        }
    }
L_b51:
    if ((int32_t)this->f0x3b0_32 < 1) {
        return;
    }
    v29 = 0;
    v30 = 0;
    do {
        v31 = *(ptr_u *)(v29 + this->f0x3a8_64);
        if (v31 != NULL) {
            sub_1403c7b60(a2, v31);
        }
        v32 = v30 + 1;
        v29 = v29 + 8;
        v30 = v32;
    } while (v30 < (int32_t)this->f0x3b0_32);
    return;
}
