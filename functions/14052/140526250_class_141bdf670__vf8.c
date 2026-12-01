/* class_141bdf670::vf8 @ 0x140526250
 * name: class_141bdf670::vf8 (vtable); C name class_141bdf670__vf8
 * 468 bytes, 27 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052626b class_141b8be28::vf8
 *   0x1405262d9 sub_1403ab3f0
 *   0x1405262fc sub_1403ab3f0
 *   0x140526321 sub_1403963c0
 *   0x140526334 sub_140324820
 *   0x14052634a sub_140324820
 *   0x140526379 sub_140324c10
 *   0x14052639a memcpy (import)
 *   0x1405263a8 sub_1403ab3f0
 *   0x1405263c4 sub_1403ab3f0
 *   0x1405263e2 sub_1403e43f0
 *   0x1405263f5 sub_140324820
 *   0x14052640b sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141bd9a50 u"PointLightComponent %s has an invalid PreviewLightRadius '%s..."
 *   0x141bd9bb0 u"PointLightComponent %s has an invalid PreviewLightRadius '%s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0de8 g_1423b0de8 read 1
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141bdf670 (slot 8, overrides class_141b8be28::vf8; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 8 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 8 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: void class_141bdf670__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdf670; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x240_64 */

struct s_140526250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526250_32) == 72, "");

struct s_140526250_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526250_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140526250_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526250_34) == 12, "");

// 0x140526250 class_141bdf670__vf8 (468 bytes)
// likely: that there is no result (heuristic)
void class_141bdf670__vf8(struct class_141bdf670 *this)
{
    struct class_141bdf670 *v1;
    struct s_140526250_32 *v2, *v8;
    uint64_t v3, v5, v6, v7, v10, v12, v14, v15, v16;
    struct s_140526250_33 *v4;
    uint32_t v9;
    int32_t v11;
    struct s_140526250_34 *v13;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    class_141b8be28__vf8((struct class_141b8be28 *)this);
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    v1 = this;
    while (v1 != NULL) {
        if ((v1->f0x10_32 >> 9) & 1) {
            return;
        }
        v1 = (struct class_141bdf670 *)v1->f0x40_64;
    }
    if ((*(uint8_t *)&g_1423b0de8 & 0x10) != 0) {
        return;
    }
    v2 = (struct s_140526250_32 *)this->f0x240_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x40_64 == this->f0x40_64) {
        return;
    }
    sub_1403ab3f0(v2, &local_38, 0);
    v3 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    v4 = (struct s_140526250_33 *)sub_1403ab3f0(this, &local_28, 0);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PointLightComponent %s has an invalid PreviewLightRadius '%s' even though package has been resaved since this bug was fixed.  Please let Ron know about this immediately!", v5, v3) /* likely */;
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
    v8 = (struct s_140526250_32 *)this->f0x240_64;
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
    v13 = (struct s_140526250_34 *)sub_1403ab3f0(this, &local_28, 0);
    if (v13->f0x8_32 == 0) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = v13->f0x0_64;
    }
    sub_1403e43f0(0, u"PointLightComponent %s has an invalid PreviewLightRadius '%s' even though package has been resaved since this bug was fixed.  Please let Ron know about this immediately!", v14, v12) /* likely */;
    local_20 = 0;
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
    return;
}
