/* class_141b8be28::vf103 @ 0x1404b5c70
 * name: class_141b8be28::vf103 (vtable); C name class_141b8be28__vf103
 * 985 bytes, 68 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b5cc2 sub_14053af80
 *   0x1404b5cce sub_14053e2c0
 *   0x1404b5d10 sub_140300bd0
 *   0x1404b5d97 sub_1403ad9a0
 *   0x1404b5da3 sub_1403ae6f0
 *   0x1404b5e2e sub_1405b61e0
 *   0x1404b5e3a sub_1405ba710
 *   0x1404b5eca sub_1404b3c40
 *   0x1404b5f06 (indirect)
 *   0x1404b5f5d sub_1404b3c40
 *   0x1404b5f82 (indirect)
 *   0x1404b5fca sub_1403ad9a0
 *   0x1404b5fd6 sub_1403ae6f0
 * structure: 44 ifs, 0 switches, 6 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141b8be28 (slot 103, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 103 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 103 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 103 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 103 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 103 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 103 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 103 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 103 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 103 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 103 of 0x141e71878 vtable_141e71878 [code]
 *   slot 103 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: i64@rax class_141b8be28__vf103(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8be28::vf87 at 0x1404b5c42, through class_141b8be28::vf103
 * virtual caller (likely): class_141b8be28::vf18 at 0x1404b820f, through class_141b8be28::vf103
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x158_64, f0x160_32, f0x168_64, f0x170_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404b5c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_32) == 20, "");

struct s_1404b5c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_33) == 24, "");

struct s_1404b5c70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404b5c70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_34) == 88, "");

struct s_1404b5c70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404b5c70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_35) == 136, "");

struct s_1404b5c70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1404b5c70_37 * */
    uint8_t _pad_0x48[80];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[183];
    uint64_t f0x150_64; /* pointer */
    uint64_t f0x158_64; /* struct s_1404b5c70_39 * */
    uint8_t _pad_0x160[44];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[48];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_36) == 452, "");

struct s_1404b5c70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404b5c70_38 * */
    uint8_t _pad_0x58[168];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_37) == 260, "");

struct s_1404b5c70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404b5c70_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_38) == 136, "");

struct s_1404b5c70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_39) == 161, "");

struct s_1404b5c70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_40) == 249, "");

struct s_1404b5c70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_41) == 24, "");

struct s_1404b5c70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404b5c70_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_42) == 88, "");

struct s_1404b5c70_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404b5c70_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b5c70_43) == 136, "");

// 0x1404b5c70 class_141b8be28__vf103 (985 bytes)
// likely: the result (heuristic)
uint64_t class_141b8be28__vf103(struct class_141b8be28 *this, uint32_t a2)
{
    uint32_t v1, v3, v9, v10, v17, v18, v20;
    uint64_t v2, v4, v6, v7, v12, v22;
    int32_t v5, v8, v11, v21;
    struct s_1404b5c70_33 *v13;
    struct s_1404b5c70_36 *v14;
    struct s_1404b5c70_37 *v15;
    void *v16;
    bool v19;
    struct s_1404b5c70_41 *v23;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    v1 = this->f0x160_32;
    if (!((v1 >> 11) & 1)) {
        return v1;
    }
    this->f0x160_32 = v1 & 0xfffff7ff;
    v2 = *(uint64_u *)&g_1424f66d0;
    if (v2 == 0) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v2 = *(uint64_u *)&g_1424f66d0;
    }
    v3 = *(uint32_u *)&g_1423c1718;
    local_48 = v2;
    local_40 = 0xffffffff;
    local_38 = v3 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    v4 = sub_140300bd0(&local_48);
    v5 = local_40;
    v6 = local_38 | 0x200;
    v7 = local_48;
    if (v5 < 0) {
        v8 = v5;
    } else if (v5 >= *(int32_u *)&g_1424f1f68) {
        v8 = v5;
    } else {
        v9 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v5 << 3)) + 16);
        v4 = (uint64_t)v9 >> 9;
        if (((uint8_t)(v9 >> 9) & 1) == 0) {
            v8 = v5;
        } else {
            v10 = v5;
            for (;;) {
                v11 = v10 + 1;
                if (v11 >= *(int32_u *)&g_1424f1f68) {
                    v8 = v11;
                    break;
                }
                v4 = *(uint64_u *)&g_1424f1f60;
                v12 = (int64_t)v11 << 3;
                v13 = *(ptr_u *)(v4 + v12);
                if (v13 == NULL || (v13->f0x10_64 & v6) != 0) {
                    v10 = v11;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    v4 = sub_1403ae6f0();
                }
                if (v7 == *(uint64_u *)&g_142471e78 || v7 == 0) {
                    v8 = v11;
                    break;
                }
                v4 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v12) + 80);
                if (v4 == 0) {
                    v10 = v11;
                    continue;
                }
                for (;;) {
                    if (v4 == v7) {
                        v8 = v11;
                        goto break_b19;
                    }
                    v4 = *(uint64_u *)(v4 + 128);
                    if (v4 == 0) {
                        v10 = v11;
                        break;
                    }
                }
            }
        }
    }
break_b19:
    for (;;) {
    break_b20:
        if (v8 < 0) break;
        if (v8 >= *(int32_u *)&g_1424f1f68) break;
        v4 = *(uint64_u *)&g_1424f1f60;
        v14 = *(ptr_u *)(v4 + ((int64_t)v8 << 3));
        v15 = (struct s_1404b5c70_37 *)v14->f0x40_64;
        if (v15 != NULL) {
            v16 = *(ptr_u *)&g_1424f7ea8;
            if (v16 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                v4 = sub_1405ba710();
                v16 = *(ptr_u *)&g_1424f7ea8;
                if (v16 == NULL) goto L_b29;
            }
            v4 = v15->f0x50_64;
            if (v4 == 0) {
                v15 = NULL;
            } else {
                while (v4 != (uint64_t)v16) {
                    v4 = *(uint64_u *)(v4 + 128);
                    if (v4 == 0) {
                        v15 = NULL;
                        break;
                    }
                }
            }
        }
    L_b29:
        if ((v14->f0x98_8 & 1) != 0) {
            v4 = v14->f0x158_64;
            if (v4 != 0) {
                v4 = (*(uint8_t *)(v4 + 160) & 1) == 0 ? 0 : v4;
            }
            if (v4 == this->f0x168_64) {
                v17 = v14->f0x1c0_32 & this->f0x170_32;
                if ((v17 & 0xfffffffe) == 0) {
                    v4 = v17;
                } else {
                    v18 = v14->f0x18c_32;
                    if ((v18 >> 28) & 1) {
                        if (!((v18 >> 29) & 1)) {
                            v4 = sub_1404b3c40(this);
                            if ((uint32_t)v4 == 0) goto L_b54;
                        }
                        v4 = v14->f0x150_64;
                        if (v4 == 0) {
                            v19 = (this->f0x160_32 & 0x10000) == 0;
                        } else {
                            v19 = v4 == (uint64_t)this;
                        }
                        if (v19) {
                            v4 = this->vt->vf93(this, (void *)v14 + 164) /* likely */;
                            if ((uint32_t)v4 != 0) {
                                v4 = this->f0x90_64;
                                if ((v4 == 0 || (*(uint8_t *)(v4 + 248) & 1) != 0) && this->f0x158_64 == 0) {
                                    v20 = this->f0x160_32;
                                    if ((v20 >> 9) & 1 || this->f0x168_64 != 0) {
                                        v4 = v20;
                                    } else {
                                        if ((v20 >> 10) & 1 || (v14->f0x18c_32 & 0x100000) != 0) {
                                            v4 = v20;
                                        } else {
                                            v4 = sub_1404b3c40(this);
                                            if ((uint32_t)v4 != 0) goto L_b54;
                                        }
                                        if (a2 == 0) {
                                            v4 = VCALL(v14, 87)(v14) /* likely */;
                                        } else if (v15 == NULL) {
                                            v4 = VCALL(v14, 87)(v14) /* likely */;
                                        } else if ((v15->f0x100_32 & 0x100000) == 0) {
                                            v4 = VCALL(v14, 87)(v14) /* likely */;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v4 = v18;
                    }
                }
            }
        }
        for (;;) {
        L_b54:
            v21 = v8 + 1;
            if (v21 >= *(int32_u *)&g_1424f1f68) {
                v8 = v21;
                break;
            }
            v4 = *(uint64_u *)&g_1424f1f60;
            v22 = (int64_t)v21 << 3;
            v23 = *(ptr_u *)(v4 + v22);
            if (v23 == NULL || (v23->f0x10_64 & v6) != 0) {
                v8 = v21;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                v4 = sub_1403ae6f0();
            }
            if (v7 == *(uint64_u *)&g_142471e78 || v7 == 0) {
                v8 = v21;
                break;
            }
            v4 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v22) + 80);
            if (v4 == 0) {
                v8 = v21;
                continue;
            }
            for (;;) {
                if (v4 == v7) {
                    v8 = v21;
                    goto break_b20;
                }
                v4 = *(uint64_u *)(v4 + 128);
                if (v4 == 0) {
                    v8 = v21;
                    break;
                }
            }
        }
    }
    return v4;
}
