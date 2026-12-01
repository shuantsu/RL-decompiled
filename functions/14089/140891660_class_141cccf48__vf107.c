/* class_141cccf48::vf107 @ 0x140891660
 * name: class_141cccf48::vf107 (vtable); C name class_141cccf48__vf107
 * 695 bytes, 36 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140891693 (indirect)
 *   0x1408916a3 sub_140877290
 *   0x1408916b0 sub_1406ce4c0
 *   0x140891705 sub_140324c10
 *   0x140891726 memcpy (import)
 *   0x140891752 sub_140324c10
 *   0x140891773 memcpy (import)
 *   0x140891782 sub_1403c4d50
 *   0x1408917c0 sub_140324c10
 *   0x1408917e1 memcpy (import)
 *   0x1408917f0 sub_1403c4d50
 *   0x14089180f sub_140893760
 *   0x140891822 sub_140324820
 *   0x140891838 sub_140324820
 *   0x140891881 sub_1402d7bd0
 *   0x1408918aa sub_140324c10
 *   0x1408918d8 sub_1403a9c70
 *   0x1408918e9 (indirect)
 * structure: 20 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141caf200 u"Event %s registering with actor %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fc4b8 g_1424fc4b8 read 8
 * class: class_141cccf48 (slot 107, introduced; also inherited by 16 classes)
 * vtable slots:
 *   slot 107 of 0x141cccf48 vtable_141cccf48 [code]
 *   slot 107 of 0x141ccd2b0 vtable_141ccd2b0 [code]
 *   slot 107 of 0x141ccd980 vtable_141ccd980 [code]
 *   slot 107 of 0x141ccdce8 vtable_141ccdce8 [code]
 *   slot 107 of 0x141cce050 vtable_141cce050 [code]
 *   slot 107 of 0x141cce720 vtable_141cce720 [code]
 *   slot 107 of 0x141ccea88 vtable_141ccea88 [code]
 *   slot 107 of 0x141ccedf0 vtable_141ccedf0 [code]
 *   slot 107 of 0x141ccf158 vtable_141ccf158 [code]
 *   slot 107 of 0x141ccf4c0 vtable_141ccf4c0 [code]
 *   slot 107 of 0x141ccf830 vtable_141ccf830 [code]
 *   slot 107 of 0x141ccfb98 vtable_141ccfb98 [code]
 *   slot 107 of 0x141ccff00 vtable_141ccff00 [code]
 *   slot 107 of 0x141cd0268 vtable_141cd0268 [code]
 *   slot 107 of 0x141cd0958 vtable_141cd0958 [code]
 *   slot 107 of 0x141ee28b0 vtable_141ee28b0 [code]
 * interface:
 *   signature: i32@rax class_141cccf48__vf107(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cccf48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x50_64, f0x150_64, f0x170_32 */

struct s_140891660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[508];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
    uint32_t f0x244_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891660_32) == 584, "");

struct s_140891660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140891660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891660_33) == 136, "");

// 0x140891660 class_141cccf48__vf107 (695 bytes)
// likely: the result (heuristic)
int32_t class_141cccf48__vf107(struct class_141cccf48 *this)
{
    struct s_140891660_32 *v1, *v5, *v17;
    struct class_141cccf48 *v2;
    uint64_t v3, v7, v9, v11, v13, v15, v16, v24, v25, v26;
    struct s_140891660_33 *v4;
    uint32_t v6, v12;
    int32_t v8, v10, v14, v18, v20, v21, v22, v23;
    void *v19;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_140891660_32 *)this->f0x150_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
            v2 = (struct class_141cccf48 *)sub_140877290(this);
            if (v2 == NULL) {
                v3 = sub_1406ce4c0();
                if (v3 == 0) {
                    v2 = this;
                } else {
                    v4 = (struct s_140891660_33 *)this->f0x50_64;
                    while (v4 != NULL) {
                        if ((uint64_t)v4 == v3) {
                            v2 = this;
                            goto L_b9;
                        }
                        v4 = (struct s_140891660_33 *)v4->f0x80_64;
                    }
                    v2 = NULL;
                }
            }
        L_b9:
            v5 = (struct s_140891660_32 *)this->f0x150_64;
            if (v5 != NULL) {
                if (v5->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v5 + 72, &local_38);
                    v6 = *(uint32_u *)local_30;
                } else {
                    local_38 = 0;
                    *(uint32_u *)local_30 = 16;
                    *(uint32_u *)&local_30[4] = 16;
                    v7 = sub_140324c10(0, 32, 8) /* likely */;
                    local_38 = v7;
                    v8 = *(uint32_u *)local_30;
                    if (v8 == 0) {
                        v6 = v8;
                    } else {
                        memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                        v6 = *(uint32_u *)local_30;
                    }
                }
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 5;
                *(uint32_u *)&local_30[4] = 5;
                v9 = sub_140324c10(v5, 10, 8) /* likely */;
                local_38 = v9;
                v10 = *(uint32_u *)local_30;
                if (v10 == 0) {
                    v6 = v10;
                } else {
                    memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
                    v6 = *(uint32_u *)local_30;
                }
            }
            v11 = v6 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_28);
                v12 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v13 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v13;
                v14 = *(uint32_u *)local_20;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_20;
                }
            }
            sub_140893760(v2, u"Event %s registering with actor %s", v12 != 0 ? local_28 : (uint64_t)&g_141a682c0, v11) /* likely */;
            *(uint64_u *)local_20 = 0;
            v15 = local_28;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_28 = 0;
            }
            *(uint64_u *)local_30 = 0;
            v16 = local_38;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
            v17 = (struct s_140891660_32 *)this->f0x150_64;
            v18 = v17->f0x240_32;
            if (v18 >= 1) {
                v19 = (void *)v17->f0x238_64;
                v20 = 0;
                do {
                    if (*(uint64_u *)v19 == (uint64_t)this) goto L_b35;
                    v21 = v20 + 1;
                    v19 = v19 + 8;
                    v20 = v21;
                } while (v20 < v18);
            }
            v22 = v18 + 1;
            v17->f0x240_32 = v22;
            v23 = v17->f0x244_32;
            if (v22 <= v23) {
                *(ptr_u *)(v17->f0x238_64 + ((int64_t)v18 << 3)) = this;
            } else {
                v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 8);
                v17->f0x244_32 = v24;
                v25 = v17->f0x238_64;
                if (v25 != 0 || (int32_t)v24 >= 1) {
                    v17->f0x238_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
                    *(ptr_u *)(v17->f0x238_64 + ((int64_t)v18 << 3)) = this;
                } else {
                    *(ptr_u *)(v17->f0x238_64 + ((int64_t)v18 << 3)) = this;
                }
            }
        }
    }
L_b35:
    v26 = (uint64_t)this->vt->vf67;
    ((fn_t)v26)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc4b8, 0), 0, 0) /* likely */;
    this->f0x170_32 = this->f0x170_32 | 4;
    return (this->f0x170_32 >> 2) & 1;
}
