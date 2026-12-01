/* class_141b91990::vf93 @ 0x140b9fef0
 * name: class_141b91990::vf93 (vtable); C name class_141b91990__vf93
 * 1111 bytes, 57 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9ff45 sub_140324f30
 *   0x140b9ff65 (indirect)
 *   0x140b9ffa7 sub_140324c10
 *   0x140b9ffca memcpy (import)
 *   0x140b9ffda sub_1403c4d50
 *   0x140ba0010 sub_140396550
 *   0x140ba0025 sub_140324820
 *   0x140ba003e sub_140324820
 *   0x140ba0067 sub_140c499f0
 *   0x140ba00fa (indirect)
 *   0x140ba0150 sub_1403a9c70
 *   0x140ba0161 (indirect)
 *   0x140ba01af (indirect)
 *   0x140ba01cb (indirect)
 *   0x140ba0209 sub_140324c10
 *   0x140ba022c memcpy (import)
 *   0x140ba023c sub_1403c4d50
 *   0x140ba0268 sub_140396550
 *   0x140ba0281 sub_140324820
 *   0x140ba029e sub_140324820
 *   0x140ba02b2 sub_140ba0680
 *   0x140ba02c8 class_141d66210::class_141d66210
 *   0x140ba02e7 (indirect)
 *   0x140ba02fc sub_140324820
 *   0x140ba0318 (indirect)
 * tail calls:
 *   sub_1404a3650
 * structure: 27 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d64c78 u"Close %s %s %s '%s'"
 *   0x141d64ca0 u"%s Control channel null, Sending unstable close to %s on tem..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d64c74 g_141d64c74 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc0e8 g_1424fc0e8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b91990 (slot 93, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 93 of 0x141b91990 vtable_141b91990 [code]
 *   slot 93 of 0x141b92158 vtable_141b92158 [code]
 *   slot 93 of 0x141d66d68 vtable_141d66d68 [code]
 *   slot 93 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 93 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: void class_141b91990__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf94 at 0x140b9f561, through class_141b91990::vf93
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb47db, through class_141b91990::vf93
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb48b0, through class_141b91990::vf93
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x70_64, f0xc0_64, f0xc8_32, f0x10c8_64 */

struct s_140b9fef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fef0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b9fef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fef0_33) == 424, "");

struct s_140b9fef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fef0_34) == 1900, "");

struct s_140b9fef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fef0_35) == 216, "");

struct s_140b9fef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fef0_36) == 24, "");

struct s_140b9fef0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fef0_37) == 8, "");

struct s_140b9fef0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fef0_38) == 12, "");

struct s_140b9fef0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fef0_39) == 8, "");

struct s_1404a3650_0; /* likely: accessed elsewhere (types.h) */

// 0x140b9fef0 class_141b91990__vf93 (1111 bytes)
// likely: that there is no result (heuristic)
void class_141b91990__vf93(struct class_141b91990 *this, uint64_t a2)
{
    uint64_t v1, v3, v5, v7, v8, v15, v20, v24, v26, v28, v29, v31;
    struct s_140b9fef0_32 *v2;
    uint32_t v4, v14, v25;
    int32_t v6, v12, v13, v21, v27;
    struct s_140b9fef0_33 *v9;
    struct s_140b9fef0_34 *v10;
    bool v11, v17;
    void *v16, *v22;
    struct s_140b9fef0_36 *v18;
    struct s_140b9fef0_37 *v19;
    struct s_140b9fef0_38 *v23;
    struct s_140b9fef0_39 *v30;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[144];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_38;

    if (this->f0xc0_64 == 0) {
        sub_1404a3650(this->f0x70_64); return;
    }
    if (this->f0xc8_32 == 1) {
        sub_1404a3650(this->f0x70_64); return;
    }
    v1 = sub_140324f30();
    v2 = (struct s_140b9fef0_32 *)this->vt->vf79(this, &local_118, 1) /* likely */;
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_128);
        v4 = *(uint32_u *)local_120;
    } else {
        local_128 = 0;
        *(uint32_u *)local_120 = 16;
        *(uint32_u *)&local_120[4] = 16;
        v5 = sub_140324c10(0, 32, 8) /* likely */;
        local_128 = v5;
        v6 = *(uint32_u *)local_120;
        if (v6 == 0) {
            v4 = v6;
        } else {
            memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
            v4 = *(uint32_u *)local_120;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 787, u"Close %s %s %s '%s'", v4 != 0 ? local_128 : (uint64_t)&g_141a682c0, v3, v1, a2 != 0 ? a2 : (uint64_t)&g_141d64c74) /* likely */;
    *(uint64_u *)local_120 = 0;
    v7 = local_128;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_128 = 0;
    }
    local_110 = 0;
    v8 = local_118;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    v9 = *(ptr_u *)&g_1424ffc98;
    if (v9 == NULL || v9->f0x1a0_64 != this->f0xc0_64) {
        sub_140c499f0(this) /* likely */;
        v10 = *(ptr_u *)&g_1424fb810;
        v11 = v10 == NULL;
        if (!v11 && *(uint64_u *)(this->f0xc0_64 + 208) == (uint64_t)this) {
            if (!v11) {
                v12 = 0xffffffff;
                for (;;) {
                    v13 = v12 + 1;
                    if (v13 < 0 || v13 >= (int32_t)v10->f0x768_32 || *(uint64_u *)(v10->f0x760_64 + ((int64_t)v12 << 3) + 8) != 0) {
                        break;
                    } else {
                        v12 = v13;
                    }
                }
                if (!v11) {
                    v14 = v13;
                    for (;;) {
                        if ((int32_t)v14 < 0) break;
                        if ((int32_t)v14 >= (int32_t)v10->f0x768_32) break;
                        v15 = (int64_t)(int32_t)v14 << 3;
                        v16 = *(ptr_u *)(v10->f0x760_64 + v15);
                        if ((uint32_t)VCALL(v16, 14)(v16) /* likely */ == 0) {
                            v17 = (int32_t)v14 >= (int32_t)v10->f0x768_32;
                            if (v17) {
                                v18 = NULL;
                            } else {
                                v18 = *(ptr_u *)(v10->f0x760_64 + v15);
                            }
                            if ((v18->f0x10_64 & 0x200000000) == 0) {
                                if (v17) {
                                    v19 = NULL;
                                } else {
                                    v19 = *(ptr_u *)(v10->f0x760_64 + v15);
                                }
                                v20 = *(uint64_u *)(v19->f0x0_64 + 536);
                                ((fn_t)v20)(v19, sub_1403a9c70(v19, *(uint64_u *)&g_1424fc0e8, 0), 0, 0) /* likely */;
                            }
                        }
                        for (;;) {
                            v21 = v14 + 1;
                            if (v21 < 0 || v21 >= (int32_t)v10->f0x768_32) {
                                v14 = v21;
                                break;
                            }
                            if (*(uint64_u *)(v10->f0x760_64 + ((uint64_t)v14 << 3) + 8) != 0) {
                                v14 = v21;
                                break;
                            }
                            v14 = v21;
                        }
                    }
                }
            }
        }
    }
    v22 = (void *)this->f0x10c8_64;
    if (v22 == NULL) {
        v23 = (struct s_140b9fef0_38 *)this->vt->vf79(this, &local_118, 1) /* likely */;
        if (v23->f0x8_32 == 0) {
            v24 = (uint64_t)&g_141a682c0;
        } else {
            v24 = v23->f0x0_64;
        }
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_128);
            v25 = *(uint32_u *)local_120;
        } else {
            local_128 = 0;
            *(uint32_u *)local_120 = 16;
            *(uint32_u *)&local_120[4] = 16;
            v26 = sub_140324c10(0, 32, 8) /* likely */;
            local_128 = v26;
            v27 = *(uint32_u *)local_120;
            if (v27 == 0) {
                v25 = v27;
            } else {
                memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                v25 = *(uint32_u *)local_120;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 787, u"%s Control channel null, Sending unstable close to %s on temporary Control channel.", v25 != 0 ? local_128 : (uint64_t)&g_141a682c0, v24) /* likely */;
        *(uint64_u *)local_120 = 0;
        v28 = local_128;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_128 = 0;
        }
        local_110 = 0;
        v29 = local_118;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        v30 = (struct s_140b9fef0_39 *)sub_140ba0680(this, 1, 1, 0);
        class_141d66210__ctor((struct class_141d66210 *)local_108, v30, 1);
        local_38 = local_38 | 0xe;
        VCALL(v30, 85)(v30, local_108, 0) /* likely */;
        local_70 = 0;
        v31 = local_78;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
    } else {
        VCALL(v22, 80)(v22, a2) /* likely */;
    }
    this->f0xc8_32 = 1;
    this->vt->vf85(this, 0, 0) /* likely */;
    sub_1404a3650(this->f0x70_64); return;
}
