/* class_141b8e7e0::vf140 @ 0x1404f19d0
 * name: class_141b8e7e0::vf140 (vtable); C name class_141b8e7e0__vf140
 * 701 bytes, 58 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f19e6 sub_1404ef4a0
 *   0x1404f1a64 sub_1404ef4a0
 *   0x1404f1ad7 sub_140324c10
 *   0x1404f1b02 memcpy (import)
 *   0x1404f1b44 sub_140324c10
 *   0x1404f1b6f memcpy (import)
 *   0x1404f1bb1 sub_140324c10
 *   0x1404f1bdc memcpy (import)
 *   0x1404f1c22 sub_140324c10
 *   0x1404f1c4e memcpy (import)
 * structure: 29 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b8e7e0 (slot 140, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 140 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 140 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f19d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404f19d0_32 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* struct s_1404f19d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f19d0_1) == 200, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32 */

struct s_1404f19d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404f19d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f19d0_32) == 136, "");

struct s_1404f19d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404f19d0_34 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* struct s_1404f19d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f19d0_33) == 200, "");

struct s_1404f19d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404f19d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f19d0_34) == 136, "");

struct s_1404f19d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f19d0_35) == 60, "");

struct s_1404f19d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f19d0_36) == 64, "");

// 0x1404f19d0 class_141b8e7e0__vf140 (701 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf140(struct class_141b8e7e0 *this, struct s_1404f19d0_1 *a2)
{
    uint64_t v1, v3, v6, v11, v12, v14, v18, v19, v21, v25, v26, v28, v32, v33, v35;
    struct s_1404f19d0_32 *v2;
    int32_t v4, v10, v13, v17, v20, v24, v27, v31, v34, v36;
    struct s_1404f19d0_33 *v5;
    struct s_1404f19d0_34 *v7;
    struct s_1404f19d0_35 *v8, *v15, *v22, *v29;
    struct s_1404f19d0_36 *v9, *v16, *v23, *v30;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_1404ef4a0();
    if (v1 != 0) {
        v2 = (struct s_1404f19d0_32 *)a2->f0x50_64;
        if (v2 == NULL) {
            return;
        }
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_1404f19d0_32 *)v2->f0x80_64;
            if (v2 == NULL) {
                return;
            }
        }
    }
    if ((int32_t)this->f0x840_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + this->f0x838_64);
        if (v5 == NULL) goto continue_b53;
        v6 = sub_1404ef4a0();
        if (v6 != 0) {
            v7 = (struct s_1404f19d0_34 *)v5->f0x50_64;
            if (v7 == NULL) goto continue_b53;
            while ((uint64_t)v7 != v6) {
                v7 = (struct s_1404f19d0_34 *)v7->f0x80_64;
                if (v7 == NULL) goto continue_b53;
            }
        }
        if ((void *)v5 == a2) goto continue_b53;
        v8 = (struct s_1404f19d0_35 *)a2->f0xc0_64;
        v9 = (struct s_1404f19d0_36 *)v5->f0xc0_64;
        if ((void *)v9 != v8) {
            v10 = v8->f0x8_32;
            v11 = v9->f0x0_64;
            v9->f0xc_32 = v10;
            v9->f0x8_32 = v10;
            if (v11 != 0 || v10 >= 1) {
                v12 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
                v9->f0x0_64 = v12;
            } else {
                v12 = 0;
            }
            v13 = v9->f0x8_32;
            if (v13 != 0) {
                if (v8->f0x8_32 == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = v8->f0x0_64;
                }
                memcpy(v12, v14, (int64_t)v13 << 1) /* likely */;
            }
        }
        v15 = (struct s_1404f19d0_35 *)a2->f0xc0_64;
        v16 = (struct s_1404f19d0_36 *)v5->f0xc0_64;
        if ((void *)&v16->f0x10_64 != &v15->f0x10_64) {
            v17 = v15->f0x18_32;
            v16->f0x1c_32 = v17;
            v16->f0x18_32 = v17;
            v18 = v16->f0x10_64;
            if (v18 != 0 || v17 >= 1) {
                v19 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
                v16->f0x10_64 = v19;
            } else {
                v19 = 0;
            }
            v20 = v16->f0x18_32;
            if (v20 != 0) {
                if (v15->f0x18_32 == 0) {
                    v21 = (uint64_t)&g_141a682c0;
                } else {
                    v21 = v15->f0x10_64;
                }
                memcpy(v19, v21, (int64_t)v20 << 1) /* likely */;
            }
        }
        v22 = (struct s_1404f19d0_35 *)a2->f0xc0_64;
        v23 = (struct s_1404f19d0_36 *)v5->f0xc0_64;
        if ((void *)&v23->f0x20_64 != &v22->f0x20_64) {
            v24 = v22->f0x28_32;
            v23->f0x2c_32 = v24;
            v23->f0x28_32 = v24;
            v25 = v23->f0x20_64;
            if (v25 != 0 || v24 >= 1) {
                v26 = sub_140324c10(v25, (uint32_t)(v24 << 1), 8) /* likely */;
                v23->f0x20_64 = v26;
            } else {
                v26 = 0;
            }
            v27 = v23->f0x28_32;
            if (v27 != 0) {
                if (v22->f0x28_32 == 0) {
                    v28 = (uint64_t)&g_141a682c0;
                } else {
                    v28 = v22->f0x20_64;
                }
                memcpy(v26, v28, (int64_t)v27 << 1) /* likely */;
            }
        }
        v29 = (struct s_1404f19d0_35 *)a2->f0xc0_64;
        v30 = (struct s_1404f19d0_36 *)v5->f0xc0_64;
        if ((void *)&v30->f0x30_64 == &v29->f0x30_64) goto continue_b53;
        v31 = v29->f0x38_32;
        v30->f0x3c_32 = v31;
        v30->f0x38_32 = v31;
        v32 = v30->f0x30_64;
        if (v32 != 0 || v31 >= 1) {
            v33 = sub_140324c10(v32, (uint32_t)(v31 << 1), 8) /* likely */;
            v30->f0x30_64 = v33;
        } else {
            v33 = 0;
        }
        v34 = v30->f0x38_32;
        if (v34 == 0) goto continue_b53;
        if (v29->f0x38_32 == 0) {
            v35 = (uint64_t)&g_141a682c0;
        } else {
            v35 = v29->f0x30_64;
        }
        memcpy(v33, v35, (int64_t)v34 << 1) /* likely */;
    continue_b53:
        v36 = v4 + 1;
        v3 = v3 + 8;
        v4 = v36;
    } while (v4 < (int32_t)this->f0x840_32);
    return;
}
