/* class_141c81ac0::vf92 @ 0x1408897c0
 * name: class_141c81ac0::vf92 (vtable); C name class_141c81ac0__vf92
 * 539 bytes, 43 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408897e6 sub_140877290
 *   0x1408897f8 sub_1406ce4c0
 *   0x140889874 sub_1406ce280
 *   0x1408898f1 sub_1402d7bd0
 *   0x140889915 sub_140324c10
 *   0x140889938 sub_1406ce4c0
 *   0x14088997c sub_1408721a0
 *   0x1408899af sub_140324820
 * structure: 27 ifs, 0 switches, 5 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c81ac0 (slot 92, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 14 classes) [likely]
 * vtable slots:
 *   slot 92 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 92 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 92 of 0x141cd0cc0 vtable_141cd0cc0 [code]
 *   slot 92 of 0x141cd1328 vtable_141cd1328 [code]
 *   slot 92 of 0x141cd1670 vtable_141cd1670 [code]
 *   slot 92 of 0x141cd19c8 vtable_141cd19c8 [code]
 *   slot 92 of 0x141cd1d00 vtable_141cd1d00 [code]
 *   slot 92 of 0x141cd2380 vtable_141cd2380 [code]
 *   slot 92 of 0x141cd26b8 vtable_141cd26b8 [code]
 *   slot 92 of 0x141cd29f0 vtable_141cd29f0 [code]
 *   slot 92 of 0x141cd2d28 vtable_141cd2d28 [code]
 *   slot 92 of 0x141cd3060 vtable_141cd3060 [code]
 *   slot 92 of 0x141cd3398 vtable_141cd3398 [code]
 *   slot 92 of 0x141cd3700 vtable_141cd3700 [code]
 *   slot 92 of 0x141cd3a38 vtable_141cd3a38 [code]
 * interface:
 *   signature: i32@rax class_141c81ac0__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81ac0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xd8_64, f0x148_64, f0x150_32 */

struct s_1408897c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408897c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408897c0_32) == 136, "");

struct s_1408897c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408897c0_34 * */
    uint8_t _pad_0x58[144];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408897c0_33) == 240, "");

struct s_1408897c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408897c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408897c0_34) == 136, "");

struct s_1408897c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408897c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408897c0_35) == 88, "");

struct s_1408897c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408897c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408897c0_36) == 136, "");

// 0x1408897c0 class_141c81ac0__vf92 (539 bytes)
// likely: the result (heuristic)
int32_t class_141c81ac0__vf92(struct class_141c81ac0 *this)
{
    struct class_141c81ac0 *v1;
    uint64_t v2, v5, v6, v9, v17, v18, v20, v24;
    struct s_1408897c0_32 *v3;
    uint32_t v4;
    int32_t v7, v12, v13, v14, v15, v16, v22;
    struct s_1408897c0_33 *v8;
    struct s_1408897c0_34 *v10;
    void *v11;
    struct s_1408897c0_35 *v19;
    struct s_1408897c0_36 *v21;
    bool v23;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct class_141c81ac0 *)sub_140877290(this);
    if (v1 == NULL) {
        if (this == NULL) {
            v1 = NULL;
        } else {
            v2 = sub_1406ce4c0();
            if (v2 == 0) {
                v1 = this;
            } else {
                v3 = (struct s_1408897c0_32 *)this->f0x50_64;
                if (v3 == NULL) {
                    v1 = NULL;
                } else {
                    while ((uint64_t)v3 != v2) {
                        v3 = (struct s_1408897c0_32 *)v3->f0x80_64;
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
    if (v1 == NULL) {
        v4 = 0;
    } else {
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        v5 = this->f0xd8_64;
        if (v5 != 0) {
            if ((int32_t)v1->f0x150_32 >= 1) {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v6 + v1->f0x148_64);
                    if (v8 != NULL) {
                        v9 = sub_1406ce280();
                        if (v9 != 0) {
                            v10 = (struct s_1408897c0_34 *)v8->f0x50_64;
                            if (v10 == NULL) goto L_b29;
                            while ((uint64_t)v10 != v9) {
                                v10 = (struct s_1408897c0_34 *)v10->f0x80_64;
                                if (v10 == NULL) goto L_b29;
                            }
                        }
                        if (v8->f0xe8_64 == v5) {
                            if (*(int32_u *)local_20 >= 1) {
                                v11 = (void *)local_28;
                                v12 = 0;
                                do {
                                    if (*(uint64_u *)v11 == (uint64_t)v8) goto L_b29;
                                    v13 = v12 + 1;
                                    v11 = v11 + 8;
                                    v12 = v13;
                                } while (v12 < *(int32_u *)local_20);
                            }
                            v14 = *(uint32_u *)local_20;
                            v15 = v14 + 1;
                            *(uint32_u *)local_20 = v15;
                            v16 = *(uint32_u *)&local_20[4];
                            if (v15 <= v16) {
                                *(ptr_u *)(local_28 + ((int64_t)v14 << 3)) = v8;
                            } else {
                                v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
                                *(uint32_u *)&local_20[4] = v17;
                                v18 = local_28;
                                if (v18 != 0 || (int32_t)v17 >= 1) {
                                    local_28 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                                    *(ptr_u *)(local_28 + ((int64_t)v14 << 3)) = v8;
                                } else {
                                    *(ptr_u *)(local_28 + ((int64_t)v14 << 3)) = v8;
                                }
                            }
                        }
                    }
                L_b29:
                    v19 = *(ptr_u *)(v6 + v1->f0x148_64);
                    if (v19 == NULL) goto continue_b37;
                    v20 = sub_1406ce4c0();
                    if (v20 != 0) {
                        v21 = (struct s_1408897c0_36 *)v19->f0x50_64;
                        if (v21 == NULL) goto continue_b37;
                        while ((uint64_t)v21 != v20) {
                            v21 = (struct s_1408897c0_36 *)v21->f0x80_64;
                            if (v21 == NULL) goto continue_b37;
                        }
                    }
                    sub_1408721a0(v19, v5, 1, &local_28, 1);
                continue_b37:
                    v22 = v7 + 1;
                    v6 = v6 + 8;
                    v7 = v22;
                } while (v7 < (int32_t)v1->f0x150_32);
            }
        }
        v23 = *(int32_u *)local_20 > 0;
        *(uint64_u *)local_20 = 0;
        v24 = local_28;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        v4 = v23;
    }
    return v4;
}
