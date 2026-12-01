/* class_141cd0268::vf105 @ 0x14086ac40
 * name: class_141cd0268::vf105 (vtable); C name class_141cd0268__vf105
 * 922 bytes, 58 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086ac6e sub_140877290
 *   0x14086ac80 sub_1406ce4c0
 *   0x14086acce sub_140324c10
 *   0x14086acef memcpy (import)
 *   0x14086ad21 sub_140324c10
 *   0x14086ad42 memcpy (import)
 *   0x14086ad51 sub_1403c4d50
 *   0x14086ad8e sub_140324c10
 *   0x14086adaf memcpy (import)
 *   0x14086addc sub_140324c10
 *   0x14086adfd memcpy (import)
 *   0x14086ae0c sub_1403c4d50
 *   0x14086ae43 sub_140324c10
 *   0x14086ae64 memcpy (import)
 *   0x14086ae73 sub_1403c4d50
 *   0x14086ae9e sub_140893760
 *   0x14086aeb1 sub_140324820
 *   0x14086aec7 sub_140324820
 *   0x14086aedd sub_140324820
 *   0x14086afb9 class_141cccf48::vf105
 * structure: 34 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141caf4d0 u"Touch event %s check activate %s/%s %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd0268 (slot 105, overrides class_141cccf48::vf105) [likely]
 * vtable slots:
 *   slot 105 of 0x141cd0268 vtable_141cd0268 [code]
 * interface:
 *   signature: i32@rax class_141cd0268__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cd0268::vf109 at 0x14086bf2f, through class_141cd0268::vf105
 * virtual caller (likely): class_141cd0268::vf110 at 0x14086c2c7, through class_141cd0268::vf105
 */
struct s_14086ac40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ac40_1) == 60, "");

struct s_14086ac40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_14086ac40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ac40_2) == 88, "");

struct class_141cd0268; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x50_64, f0x170_8, f0x180_64, f0x188_32, f0x190_64, f0x198_32 */

struct s_14086ac40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086ac40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ac40_32) == 136, "");

struct s_14086ac40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086ac40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ac40_33) == 136, "");

// 0x14086ac40 class_141cd0268__vf105 (922 bytes)
// likely: the result (heuristic)
int32_t class_141cd0268__vf105(struct class_141cd0268 *this, struct s_14086ac40_1 *a2, struct s_14086ac40_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct class_141cd0268 *v1;
    uint64_t v2, v5, v7, v9, v11, v13, v15, v17, v19, v20, v21, v32;
    struct s_14086ac40_32 *v3;
    uint32_t v4, v10, v16, v22;
    int32_t v6, v8, v12, v14, v18, v23, v28;
    void *v24, *v26, *v30;
    int64_t v25, v29;
    struct s_14086ac40_33 *v27, *v31;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    v1 = (struct class_141cd0268 *)sub_140877290(this);
    if (v1 == NULL) {
        if (this == NULL) {
            v1 = NULL;
        } else {
            v2 = sub_1406ce4c0();
            if (v2 == 0) {
                v1 = this;
            } else {
                v3 = (struct s_14086ac40_32 *)this->f0x50_64;
                if (v3 == NULL) {
                    v1 = NULL;
                } else {
                    while ((uint64_t)v3 != v2) {
                        v3 = (struct s_14086ac40_32 *)v3->f0x80_64;
                        if (v3 == NULL) {
                            v1 = NULL;
                            goto L_b7;
                        }
                    }
                    v1 = this;
                }
            }
        }
    }
L_b7:
    if (a3 != NULL) {
        if (a3->f0x38_32 != -1) {
            sub_1403c4d50((void *)a3 + 72, &local_58);
            v4 = *(uint32_u *)local_50;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 16;
            *(uint32_u *)&local_50[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_58 = v5;
            v6 = *(uint32_u *)local_50;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_50;
            }
        }
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 5;
        *(uint32_u *)&local_50[4] = 5;
        v7 = sub_140324c10(0, 10, 8) /* likely */;
        local_58 = v7;
        v8 = *(uint32_u *)local_50;
        if (v8 == 0) {
            v4 = v8;
        } else {
            memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
            v4 = *(uint32_u *)local_50;
        }
    }
    v9 = v4 != 0 ? local_58 : (uint64_t)&g_141a682c0;
    if (a2 != NULL) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_68);
            v10 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 16;
            *(uint32_u *)&local_60[4] = 16;
            v11 = sub_140324c10(0, 32, 8) /* likely */;
            local_68 = v11;
            v12 = *(uint32_u *)local_60;
            if (v12 == 0) {
                v10 = v12;
            } else {
                memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                v10 = *(uint32_u *)local_60;
            }
        }
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 5;
        *(uint32_u *)&local_60[4] = 5;
        v13 = sub_140324c10(0, 10, 8) /* likely */;
        local_68 = v13;
        v14 = *(uint32_u *)local_60;
        if (v14 == 0) {
            v10 = v14;
        } else {
            memcpy(v13, u"None", (int64_t)v14 << 1) /* likely */;
            v10 = *(uint32_u *)local_60;
        }
    }
    v15 = v10 != 0 ? local_68 : (uint64_t)&g_141a682c0;
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_48);
        v16 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v17 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v17;
        v18 = *(uint32_u *)local_40;
        if (v18 == 0) {
            v16 = v18;
        } else {
            memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
            v16 = *(uint32_u *)local_40;
        }
    }
    sub_140893760(v1, u"Touch event %s check activate %s/%s %d", v16 != 0 ? local_48 : (uint64_t)&g_141a682c0, v15, v9, shadow_3) /* likely */;
    *(uint64_u *)local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v20 = local_68;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v21 = local_58;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    if ((this->f0x170_8 & 1) == 0 || a3 == NULL) {
        v22 = 0;
        return (uint64_t)v22;
    }
    v23 = this->f0x198_32;
    if (v23 >= 1) {
        v24 = (void *)this->f0x190_64;
        v25 = 0;
        do {
            v26 = *(ptr_u *)v24;
            if (v26 == NULL) {
                v22 = 0;
                return (uint64_t)v22;
            }
            v27 = (struct s_14086ac40_33 *)a3->f0x50_64;
            if (v27 == NULL) goto continue_14086af3b;
            do {
                if (v27 == v26) {
                    v22 = 0;
                    return (uint64_t)v22;
                }
                v27 = (struct s_14086ac40_33 *)v27->f0x80_64;
            } while (v27 != NULL);
        continue_14086af3b:
            v25 = v25 + 1;
            v24 = v24 + 8;
        } while (v25 < v23);
    }
    v28 = this->f0x188_32;
    if (v28 >= 1) {
        v22 = 0;
        v29 = 0;
        while (v22 == 0) {
            v30 = *(ptr_u *)(this->f0x180_64 + (v29 << 3));
            if (v30 == NULL) {
                v22 = 1;
            } else {
                v31 = (struct s_14086ac40_33 *)a3->f0x50_64;
                if (v31 == NULL) goto continue_b53;
                while (v31 != v30) {
                    v31 = (struct s_14086ac40_33 *)v31->f0x80_64;
                    if (v31 == NULL) goto continue_b53;
                }
                v22 = 1;
            }
        continue_b53:
            v29 = v29 + 1;
            if (v29 >= v28) {
                if (v22 != 0) break;
                return (uint64_t)v22;
            }
        }
    }
    v32 = class_141cccf48__vf105((struct class_141cccf48 *)this, shadow_1, a3, 1, a5, a6);
    return v32;
}
