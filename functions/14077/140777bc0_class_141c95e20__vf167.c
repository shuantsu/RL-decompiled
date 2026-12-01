/* class_141c95e20::vf167 @ 0x140777bc0
 * name: class_141c95e20::vf167 (vtable); C name class_141c95e20__vf167
 * 720 bytes, 37 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140777bf7 (indirect)
 *   0x140777c2b sub_140324c10
 *   0x140777ced sub_1402d86e0
 *   0x140777d6c sub_1402d86e0
 *   0x140777d96 sub_140494f90
 *   0x140777de5 sub_1402d7bd0
 *   0x140777e0e sub_140324c10
 *   0x140777e2e memset (import)
 * structure: 18 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c95e20 (slot 167, overrides class_141b842f8::vf167) [likely]
 * vtable slots:
 *   slot 167 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: i32@rax class_141c95e20__vf167(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c95e20::vf144 at 0x140767cca, through class_141c95e20::vf167
 */
struct class_141c96838; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32, f0xf0_64, f0xf8_32, f0x100_64, f0x108_32, f0x10c_32 */

struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x258_64 */

struct s_140777bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
    uint8_t _pad_0x514[28];
    uint32_t f0x530_32;
    uint8_t _pad_0x534[8];
    uint32_t f0x53c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777bc0_32) == 1344, "");

struct s_140777bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777bc0_33) == 28, "");

struct s_140777bc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[224];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777bc0_34) == 244, "");

struct s_140777bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777bc0_35) == 28, "");

struct s_140777bc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777bc0_36) == 56, "");

// 0x140777bc0 class_141c95e20__vf167 (720 bytes)
// likely: the result (heuristic)
int32_t class_141c95e20__vf167(struct class_141c95e20 *this, struct class_141c96838 *a2)
{
    uint64_t v1, v5, v7, v25, v26, v27;
    struct s_140777bc0_32 *v2, *v10;
    bool v3;
    int32_t v4, v6, v12, v15, v21, v22, v23, v24;
    struct s_140777bc0_33 *v8;
    uint16_t v9;
    void *v11, *v16;
    struct s_140777bc0_34 *v13, *v14;
    int64_t v17;
    struct s_140777bc0_36 *v18;
    uint32_t v19, v20;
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

    a2->f0xb4_32 = 2;
    a2->vt->vf24(a2, 1) /* likely */;
    a2->f0x108_32 = 0;
    if (a2->f0x10c_32 != 0) {
        a2->f0x10c_32 = 0;
        v1 = a2->f0x100_64;
        if (v1 != 0) {
            a2->f0x100_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = (struct s_140777bc0_32 *)this->f0x258_64;
    if ((int32_t)(v2->f0x510_32 - v2->f0x53c_32) < 1) {
        return 1;
    }
    v3 = (int32_t)a2->f0xf8_32 < 1;
    if (v3) {
        return 1;
    }
    if (v3) {
        v4 = 0;
        v5 = 0;
    L_b35:
        v6 = v4 + 1;
        if (v6 >= (int32_t)a2->f0xf8_32) {
            return 1;
        }
        v4 = v6;
        v5 = v5 + 8;
    } else {
        v4 = 0;
        v5 = 0;
    }
    v7 = ((int64_t)v4 << 6) + a2->f0xf0_64;
    if (v7 == 0) goto L_b35;
    v8 = *(ptr_u *)(v7 + 16);
    if (v8 == NULL || (int32_t)v8->f0x18_32 < 1) goto L_b35;
    v9 = *(uint16_u *)v8->f0x10_64;
    v10 = (struct s_140777bc0_32 *)this->f0x258_64;
    v11 = (void *)v10 + 1288;
    local_68 = (uint64_t)v11;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)v10 + 1304;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (v10->f0x530_32 == 0) {
        v12 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v12 = local_4c;
    }
    local_40 = (uint64_t)v11;
    local_38 = (uint64_t)v11;
    *(uint64_u *)local_30 = 0;
    v13 = NULL;
    for (;;) {
        if (v12 < 0 || v12 >= *(int32_u *)(local_58 + 24) || v13 != NULL) break;
        v14 = *(ptr_u *)(*(uint64_u *)local_68 + (int64_t)v12 * 24 + 8);
        v15 = v14->f0x8_32;
        if (v15 < 1) goto continue_b21;
        v16 = (void *)v14->f0x0_64;
        v17 = 0;
        while (*(uint32_u *)v16 != v9) {
            v17 = v17 + 1;
            if (v17 >= v15) goto continue_b21;
            v16 = v16 + 4;
        }
        v13 = v14;
    continue_b21:
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v12 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v18 = (struct s_140777bc0_36 *)local_38;
        sub_140494f90(v18, v18->f0x8_32 - v18->f0x34_32, 1);
    }
    if (v13 == NULL) {
        v19 = 0;
        v20 = 0;
    } else {
        v19 = v13->f0xec_32;
        v20 = v13->f0xf0_32;
    }
    v21 = a2->f0x108_32;
    if (v21 <= v4) {
        v22 = v4 - v21 + 1;
        v23 = v22 + v21;
        a2->f0x108_32 = v23;
        v24 = a2->f0x10c_32;
        if (v23 > v24) {
            v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
            a2->f0x10c_32 = v25;
            v26 = a2->f0x100_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                a2->f0x100_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
            }
        }
        memset(a2->f0x100_64 + ((int64_t)v21 << 3), 0, (int64_t)v22 << 3) /* likely */;
    }
    v27 = a2->f0x100_64 + v5;
    *(uint32_u *)v27 = v_sitof32x4((uint128_t)v19);
    *(uint32_u *)(v27 + 4) = v_sitof32x4((uint128_t)v20);
    goto L_b35;
}
