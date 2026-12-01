/* class_141c236e0::vf45 @ 0x140755240
 * name: class_141c236e0::vf45 (vtable); C name class_141c236e0__vf45
 * 918 bytes, 50 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407552ba sub_140522200
 *   0x1407552c6 sub_140523f50
 *   0x14075531b sub_1403ab3f0
 *   0x140755347 sub_140396550
 *   0x14075535a sub_140324820
 *   0x140755389 sub_140324c10
 *   0x1407553aa memcpy (import)
 *   0x1407553b8 sub_1403ab3f0
 *   0x1407553d3 sub_1403e43f0
 *   0x1407553e6 sub_140324820
 *   0x14075541c sub_1404793d0
 *   0x140755428 sub_14047b2c0
 *   0x14075547b (indirect)
 *   0x1407554a7 sub_140324c10
 *   0x1407554c8 memcpy (import)
 *   0x1407554d6 sub_1403ab3f0
 *   0x1407554f6 sub_1403963c0
 *   0x140755509 sub_140324820
 *   0x140755520 (indirect)
 *   0x140755535 sub_1403ab3f0
 *   0x140755551 sub_1403ab3f0
 *   0x140755574 sub_1403963c0
 *   0x140755587 sub_140324820
 *   0x14075559d sub_140324820
 *   0x1407555ae (indirect)
 * structure: 30 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141c940e0 u"The PreviewLightRadius for %s is NOT contained in the compon..."
 *   0x141c94230 u"The PreviewLightRadius for %s is NOT contained in the compon..."
 *   0x141c943e0 u"Correcting Outer for PreviewLightRadius component '%s'."
 *   0x141c94450 u"Resetting invalid PreviewLightRadius reference for '%s': %s...."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f4430 g_1424f4430 read|write 8
 *   0x1424f5f80 g_1424f5f80 read|write 8
 * class: class_141c236e0 (slot 45, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 45 of 0x141c236e0 vtable_141c236e0 [code]
 *   slot 45 of 0x141c23da0 vtable_141c23da0 [code]
 *   slot 45 of 0x141c24460 vtable_141c24460 [code]
 *   slot 45 of 0x141c24b20 vtable_141c24b20 [code]
 * interface:
 *   signature: void class_141c236e0__vf45(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c236e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x70_64, f0x78_32, f0x268_64 */

struct s_140755240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140755240_33 * */
    uint8_t _pad_0x58[488];
    uint64_t f0x240_64; /* struct s_140755240_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755240_32) == 584, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140755240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140755240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755240_33) == 136, "");

struct s_140755240_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140755240_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755240_34) == 88, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140755240_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140755240_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755240_35) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140755240_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755240_36) == 12, "");

// 0x140755240 class_141c236e0__vf45 (918 bytes)
// likely: that there is no result (heuristic)
void class_141c236e0__vf45(struct class_141c236e0 *this)
{
    struct class_141c236e0 *v1;
    struct s_140755240_32 *v2;
    void *v3, *v13;
    struct s_140755240_33 *v4;
    struct s_140755240_34 *v5, *v7, *v15, *v23;
    uint64_t v6, v9, v11, v12, v18, v20, v21, v22, v25, v27;
    uint32_t v8, v14, v24;
    int32_t v10, v17, v26;
    struct s_140755240_35 *v16;
    struct s_140755240_36 *v19;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    if (*(uint32_u *)&g_1423b8e00 != 1) {
        return;
    }
    v1 = this;
    while (v1 != NULL) {
        if ((v1->f0x10_32 >> 9) & 1) {
            return;
        }
        v1 = (struct class_141c236e0 *)v1->f0x40_64;
    }
    v2 = (struct s_140755240_32 *)this->f0x268_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424f5f80;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f5f80 = sub_140522200(u"Engine");
        sub_140523f50();
        v3 = *(ptr_u *)&g_1424f5f80;
        if (v3 == NULL) goto L_b12;
    }
    v4 = (struct s_140755240_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_140755240_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b12:
    v5 = (struct s_140755240_34 *)v2->f0x240_64;
    if (v5 == NULL || v5->f0x40_64 == (uint64_t)this) {
        return;
    }
    sub_1403ab3f0(v5, &local_48, 0);
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"The PreviewLightRadius for %s is NOT contained in the components array for the light (this is bad).  Please let Ron know what you did to get this error message!", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v6 = local_48;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (struct s_140755240_34 *)v2->f0x240_64;
    if (v7 != NULL) {
        sub_1403ab3f0(v7, &local_48, 0);
        v8 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v9 = sub_140324c10(v7, 10, 8) /* likely */;
        local_48 = v9;
        v10 = *(uint32_u *)local_40;
        if (v10 == 0) {
            v8 = v10;
        } else {
            memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
            v8 = *(uint32_u *)local_40;
        }
    }
    sub_1403e43f0(0, u"The PreviewLightRadius for %s is NOT contained in the components array for the light (this is bad).  Please let Ron know what you did to get this error message! (this message has also been written to the log).", v8 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v11 = local_48;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v12 = 0;
    v13 = *(ptr_u *)&g_1424f4430;
    v14 = 0;
    for (;;) {
        v15 = *(ptr_u *)(v12 + this->f0x70_64);
        if (v15 == NULL) goto continue_b31;
        if (v13 == NULL) {
            *(uint64_u *)&g_1424f4430 = sub_1404793d0(u"Engine");
            sub_14047b2c0();
            v13 = *(ptr_u *)&g_1424f4430;
            if (v13 == NULL) break;
        }
        v16 = (struct s_140755240_35 *)v15->f0x50_64;
        if (v16 == NULL) goto continue_b31;
        do {
            if (v16 == v13) goto break_b33;
            v16 = (struct s_140755240_35 *)v16->f0x80_64;
        } while (v16 != NULL);
    continue_b31:
        v17 = v14 + 1;
        if (v17 >= (int32_t)this->f0x78_32) {
            return;
        }
        v12 = v12 + 8;
        v14 = v17;
    }
break_b33:
    if (v2->f0x240_64 != (uint64_t)v15) {
        sub_1403ab3f0(v15, &local_48, 0);
        v18 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        v19 = (struct s_140755240_36 *)sub_1403ab3f0(this, &local_38, 0);
        if (v19->f0x8_32 == 0) {
            v20 = (uint64_t)&g_141a682c0;
        } else {
            v20 = v19->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Resetting invalid PreviewLightRadius reference for '%s': %s.  Package should be resaved to reduce load times.", v20, v18) /* likely */;
        local_30 = 0;
        v21 = local_38;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v22 = local_48;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
        this->vt->vf6(this, 1) /* likely */;
        v2->f0x240_64 = (uint64_t)v15;
    } else {
        this->vt->vf6(this, 1) /* likely */;
        v23 = (struct s_140755240_34 *)v2->f0x240_64;
        if (v23 != NULL) {
            sub_1403ab3f0(v23, &local_48, 0);
            v24 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v25 = sub_140324c10(v23, 10, 8) /* likely */;
            local_48 = v25;
            v26 = *(uint32_u *)local_40;
            if (v26 == 0) {
                v24 = v26;
            } else {
                memcpy(v25, u"None", (int64_t)v26 << 1) /* likely */;
                v24 = *(uint32_u *)local_40;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Correcting Outer for PreviewLightRadius component '%s'.", v24 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_40 = 0;
        v27 = local_48;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
        VCALL(v15, 49)(v15, 0, this, 1) /* likely */;
    }
    return;
}
