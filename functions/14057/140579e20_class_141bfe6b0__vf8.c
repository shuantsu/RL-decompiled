/* class_141bfe6b0::vf8 @ 0x140579e20
 * name: class_141bfe6b0::vf8 (vtable); C name class_141bfe6b0__vf8
 * 807 bytes, 47 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140579e3b class_141bdf670::vf8
 *   0x140579ea9 sub_1403ab3f0
 *   0x140579ecc sub_1403ab3f0
 *   0x140579ef1 sub_1403963c0
 *   0x140579f04 sub_140324820
 *   0x140579f1a sub_140324820
 *   0x140579f49 sub_140324c10
 *   0x140579f6a memcpy (import)
 *   0x140579f78 sub_1403ab3f0
 *   0x140579f94 sub_1403ab3f0
 *   0x140579fb2 sub_1403e43f0
 *   0x140579fc5 sub_140324820
 *   0x140579ffc sub_1403ab3f0
 *   0x14057a01f sub_1403ab3f0
 *   0x14057a044 sub_1403963c0
 *   0x14057a057 sub_140324820
 *   0x14057a06d sub_140324820
 *   0x14057a09c sub_140324c10
 *   0x14057a0bd memcpy (import)
 *   0x14057a0cb sub_1403ab3f0
 *   0x14057a0e7 sub_1403ab3f0
 *   0x14057a105 sub_1403e43f0
 *   0x14057a118 sub_140324820
 *   0x14057a12e sub_140324820
 * structure: 24 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141bf3e10 u"%s has an invalid PreviewInnerCone '%s' even though package ..."
 *   0x141bf3f40 u"%s has an invalid PreviewInnerCone '%s' even though package ..."
 *   0x141bf40d0 u"%s has an invalid PreviewOuterCone '%s' even though package ..."
 *   0x141bf4200 u"%s has an invalid PreviewOuterCone '%s' even though package ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0de8 g_1423b0de8 read 1
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141bfe6b0 (slot 8, overrides class_141bdf670::vf8; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 8 of 0x141bfea18 vtable_141bfea18 [code]
 * interface:
 *   signature: void class_141bfe6b0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfe6b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x278_64, f0x280_64 */

struct s_140579e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140579e20_32) == 72, "");

struct s_140579e20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140579e20_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140579e20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140579e20_34) == 12, "");

struct s_140579e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140579e20_35) == 72, "");

struct s_140579e20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140579e20_36) == 12, "");

struct s_140579e20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140579e20_37) == 12, "");

// 0x140579e20 class_141bfe6b0__vf8 (807 bytes)
// likely: that there is no result (heuristic)
void class_141bfe6b0__vf8(struct class_141bfe6b0 *this)
{
    struct class_141bfe6b0 *v1;
    struct s_140579e20_32 *v2, *v8;
    uint64_t v3, v5, v6, v7, v10, v12, v14, v15, v17, v19, v20, v21, v24, v26, v28, v29, v30;
    struct s_140579e20_33 *v4;
    uint32_t v9, v23;
    int32_t v11, v25;
    struct s_140579e20_34 *v13;
    struct s_140579e20_35 *v16, *v22;
    struct s_140579e20_36 *v18;
    struct s_140579e20_37 *v27;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    class_141bdf670__vf8((struct class_141bdf670 *)this);
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    v1 = this;
    while (v1 != NULL) {
        if ((v1->f0x10_32 >> 9) & 1) {
            return;
        }
        v1 = (struct class_141bfe6b0 *)v1->f0x40_64;
    }
    if ((*(uint8_t *)&g_1423b0de8 & 0x10) != 0) {
        return;
    }
    v2 = (struct s_140579e20_32 *)this->f0x278_64;
    if (v2 != NULL) {
        if (v2->f0x40_64 != this->f0x40_64) {
            sub_1403ab3f0(v2, &local_38, 0);
            v3 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            v4 = (struct s_140579e20_33 *)sub_1403ab3f0(this, &local_28, 0);
            if (v4->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = v4->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s has an invalid PreviewInnerCone '%s' even though package has been resaved since this bug was fixed.  Please let Ron know about this immediately!", v5, v3) /* likely */;
            local_20 = 0;
            v6 = local_28;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                local_28 = 0;
            }
            *(uint64_u *)local_30 = 0;
            v7 = local_38;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            v8 = (struct s_140579e20_32 *)this->f0x278_64;
            if (v8 != NULL) {
                sub_1403ab3f0(v8, &local_38, 0);
                v9 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 5;
                *(uint32_u *)&local_30[4] = 5;
                v10 = sub_140324c10(v8, 10, 8) /* likely */;
                local_38 = v10;
                v11 = *(uint32_u *)local_30;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_30;
                }
            }
            v12 = v9 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            v13 = (struct s_140579e20_34 *)sub_1403ab3f0(this, &local_28, 0);
            if (v13->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = v13->f0x0_64;
            }
            sub_1403e43f0(0, u"%s has an invalid PreviewInnerCone '%s' even though package has been resaved since this bug was fixed.  Please let Ron know about this immediately! (this message has already been written to the log)", v14, v12) /* likely */;
            local_20 = 0;
            v15 = local_28;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_28 = 0;
            }
            *(uint64_u *)local_30 = 0;
            goto L_b44;
        }
    }
    v16 = (struct s_140579e20_35 *)this->f0x280_64;
    if (v16 == NULL) {
        return;
    }
    if (v16->f0x40_64 == this->f0x40_64) {
        return;
    }
    sub_1403ab3f0(v16, &local_38, 0);
    v17 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    v18 = (struct s_140579e20_36 *)sub_1403ab3f0(this, &local_28, 0);
    if (v18->f0x8_32 == 0) {
        v19 = (uint64_t)&g_141a682c0;
    } else {
        v19 = v18->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s has an invalid PreviewOuterCone '%s' even though package has been resaved since this bug was fixed.  Please let Ron know about this immediately!", v19, v17) /* likely */;
    local_20 = 0;
    v20 = local_28;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v21 = local_38;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    v22 = (struct s_140579e20_35 *)this->f0x280_64;
    if (v22 != NULL) {
        sub_1403ab3f0(v22, &local_38, 0);
        v23 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v24 = sub_140324c10(v22, 10, 8) /* likely */;
        local_38 = v24;
        v25 = *(uint32_u *)local_30;
        if (v25 == 0) {
            v23 = v25;
        } else {
            memcpy(v24, u"None", (int64_t)v25 << 1) /* likely */;
            v23 = *(uint32_u *)local_30;
        }
    }
    v26 = v23 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    v27 = (struct s_140579e20_37 *)sub_1403ab3f0(this, &local_28, 0);
    if (v27->f0x8_32 == 0) {
        v28 = (uint64_t)&g_141a682c0;
    } else {
        v28 = v27->f0x0_64;
    }
    sub_1403e43f0(0, u"%s has an invalid PreviewOuterCone '%s' even though package has been resaved since this bug was fixed.  Please let Ron know about this immediately! (this message has already been written to the log)", v28, v26) /* likely */;
    local_20 = 0;
    v29 = local_28;
    if (v29 == 0) {
        *(uint64_u *)local_30 = 0;
    } else {
        sub_140324820(v29) /* likely */;
        local_28 = 0;
        *(uint64_u *)local_30 = 0;
    }
L_b44:
    v30 = local_38;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return;
}
