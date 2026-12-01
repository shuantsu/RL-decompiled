/* class_141cccf48::vf105 @ 0x14086b370
 * name: class_141cccf48::vf105 (vtable); C name class_141cccf48__vf105
 * 1003 bytes, 59 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf000, unwind sub_1419cf030
 * calls:
 *   0x14086b3bf sub_14094d1d0
 *   0x14086b3cd sub_14094d1d0
 *   0x14086b3ed sub_14094d270
 *   0x14086b400 (indirect)
 *   0x14086b414 sub_140889620
 *   0x14086b426 sub_140877290
 *   0x14086b433 sub_1406ce4c0
 *   0x14086b4bc sub_140324c10
 *   0x14086b4dd memcpy (import)
 *   0x14086b4ec sub_1403c4d50
 *   0x14086b53d sub_140324c10
 *   0x14086b55e memcpy (import)
 *   0x14086b56d sub_1403c4d50
 *   0x14086b5b6 sub_140324c10
 *   0x14086b5d7 memcpy (import)
 *   0x14086b5e6 sub_1403c4d50
 *   0x14086b62b sub_140893760
 *   0x14086b63e sub_140324820
 *   0x14086b660 sub_140324820
 *   0x14086b67c sub_140324820
 *   0x14086b6a4 sub_1405bec30
 *   0x14086b6ed sub_14094ce20
 *   0x14086b72c (indirect)
 * structure: 32 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141caf3a0 u"yes"
 *   0x141caf3a8 u"no"
 *   0x141caf3b0 u"NULL"
 *   0x141caf3c0 u"NULL"
 *   0x141caf3d0 u"%s base check activate, %s/%s, triggercount: %d/%d, test: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cccf48 (slot 105, introduced; also inherited by 14 classes)
 * vtable slots:
 *   slot 105 of 0x141cccf48 vtable_141cccf48 [code]
 *   slot 105 of 0x141ccd618 vtable_141ccd618 [code]
 *   slot 105 of 0x141ccd980 vtable_141ccd980 [code]
 *   slot 105 of 0x141ccdce8 vtable_141ccdce8 [code]
 *   slot 105 of 0x141cce050 vtable_141cce050 [code]
 *   slot 105 of 0x141cce3b8 vtable_141cce3b8 [code]
 *   slot 105 of 0x141cce720 vtable_141cce720 [code]
 *   slot 105 of 0x141ccea88 vtable_141ccea88 [code]
 *   slot 105 of 0x141ccedf0 vtable_141ccedf0 [code]
 *   slot 105 of 0x141ccf158 vtable_141ccf158 [code]
 *   slot 105 of 0x141ccf830 vtable_141ccf830 [code]
 *   slot 105 of 0x141ccff00 vtable_141ccff00 [code]
 *   slot 105 of 0x141cd05f0 vtable_141cd05f0 [code]
 *   slot 105 of 0x141dff120 vtable_141dff120 [code]
 *   slot 105 of 0x141ee28b0 vtable_141ee28b0 [code]
 * interface:
 *   signature: i32@rax class_141cccf48__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086b370_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b370_2) == 60, "");

struct class_141cccf48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x50_64, f0x68_64, f0x160_32, f0x164_32, f0x168_32, f0x16c_32, f0x170_8 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14086b370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b370_32) == 1497, "");

struct s_14086b370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b370_33) == 1497, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140889620_0; /* likely: accessed elsewhere (types.h) */

struct s_14086b370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086b370_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b370_34) == 136, "");

struct s_14086b370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b370_35) == 60, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x14086b370 class_141cccf48__vf105 (1003 bytes)
// likely: the result (heuristic)
int32_t class_141cccf48__vf105(struct class_141cccf48 *this, void *a2, struct s_14086b370_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_14094d1d0_0 *v1;
    bool v2, v7;
    struct s_140889620_0 *v3;
    struct class_141cccf48 *v4;
    uint64_t v5, v9, v11, v16, v19, v26, v29, v32, v33, v34;
    struct s_14086b370_34 *v6;
    uint32_t v8, v10, v13, v14, v17, v18, v21, v22, v23, v24, v25, v28, v31;
    int32_t v12, v20, v27, v35;
    struct s_14086b370_35 *v15;
    uint8_t v30;
    float v36, v37;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = 0;
    v1 = *(ptr_u *)&g_1424ffc98;
    if ((this->f0x170_8 & 8) == 0) {
        v2 = *(uint8_t *)(sub_14094d1d0(v1, 0) + 1496) == 3;
    } else {
        v2 = *(uint8_t *)(sub_14094d1d0(v1, 0) + 1496) == 1;
    }
    if (v2) {
        return 0;
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
        return 0;
    }
    if ((uint32_t)this->vt->vf14(this) /* likely */ != 0) {
        return 0;
    }
    v3 = (struct s_140889620_0 *)this->f0x68_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_140889620(v3) == 0) {
            return 0;
        }
    }
    v4 = (struct class_141cccf48 *)sub_140877290(this);
    if (v4 == NULL) {
        v5 = sub_1406ce4c0();
        if (v5 == 0) {
            v4 = this;
        } else {
            v6 = (struct s_14086b370_34 *)this->f0x50_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_14086b370_34 *)v6->f0x80_64;
                    if (v6 == NULL) {
                        v4 = NULL;
                        goto L_b15;
                    }
                }
                v4 = this;
            }
        }
    }
L_b15:
    local_90 = a4 != 0 ? (uint64_t)u"yes" : (uint64_t)u"no";
    local_98 = this->f0x168_32;
    local_94 = this->f0x164_32;
    v7 = a3 == NULL;
    if (v7) {
        v8 = 0;
        v9 = (uint64_t)u"NULL";
    } else if (a3->f0x38_32 != -1) {
        sub_1403c4d50((void *)a3 + 72, &local_68);
        v10 = *(uint32_u *)local_60;
        shadow_0 = 13;
        v8 = 13;
        v9 = v10 != 0 ? local_68 : (uint64_t)&g_141a682c0;
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 16;
        *(uint32_u *)&local_60[4] = 16;
        v11 = sub_140324c10(0, 32, 8) /* likely */;
        local_68 = v11;
        v12 = *(uint32_u *)local_60;
        if (v12 == 0) {
            v13 = v12;
            shadow_0 = 13;
            v8 = 13;
            v9 = v13 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        } else {
            memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
            v14 = *(uint32_u *)local_60;
            shadow_0 = 13;
            v8 = 13;
            v9 = v14 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        }
    }
    v15 = (struct s_14086b370_35 *)shadow_1;
    if (v15 == NULL) {
        v16 = (uint64_t)u"NULL";
    } else if (v15->f0x38_32 != -1) {
        sub_1403c4d50((void *)v15 + 72, &local_78);
        v17 = *(uint32_u *)local_70;
        v18 = v8 | 0x32;
        shadow_0 = v18;
        v8 = v18;
        v16 = v17 != 0 ? local_78 : (uint64_t)&g_141a682c0;
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 16;
        *(uint32_u *)&local_70[4] = 16;
        v19 = sub_140324c10(0, 32, 8) /* likely */;
        local_78 = v19;
        v20 = *(uint32_u *)local_70;
        if (v20 == 0) {
            v21 = v20;
            v22 = v8 | 0x32;
            shadow_0 = v22;
            v8 = v22;
            v16 = v21 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        } else {
            memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
            v23 = *(uint32_u *)local_70;
            v24 = v8 | 0x32;
            shadow_0 = v24;
            v8 = v24;
            v16 = v23 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        }
    }
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_88);
        v25 = *(uint32_u *)local_80;
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 16;
        *(uint32_u *)&local_80[4] = 16;
        v26 = sub_140324c10(0, 32, 8) /* likely */;
        local_88 = v26;
        v27 = *(uint32_u *)local_80;
        if (v27 == 0) {
            v25 = v27;
        } else {
            memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
            v25 = *(uint32_u *)local_80;
        }
    }
    v28 = v8 | 0x40;
    shadow_0 = v28;
    sub_140893760(v4, u"%s base check activate, %s/%s, triggercount: %d/%d, test: %s", v25 != 0 ? local_88 : (uint64_t)&g_141a682c0, v16, v9, local_94, local_98, local_90) /* likely */;
    *(uint64_u *)local_80 = 0;
    v29 = local_88;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        local_88 = 0;
    }
    if (((uint8_t)v28 & 2) == 0) {
        v30 = v28;
    } else {
        v31 = v28 & 0xfffffffd;
        shadow_0 = v31;
        *(uint64_u *)local_70 = 0;
        v32 = local_78;
        if (v32 == 0) {
            v30 = v31;
        } else {
            sub_140324820(v32) /* likely */;
            local_78 = 0;
            v30 = v31;
        }
    }
    if ((v30 & 1) != 0) {
        *(uint64_u *)local_60 = 0;
        v33 = local_68;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
    }
    v34 = shadow_1;
    if (v34 == 0) {
        return 0;
    }
    if ((this->f0x170_8 & 2) != 0) {
        if (v7) {
            return 0;
        }
        if ((uint32_t)sub_1405bec30(a3) == 0) {
            return 0;
        }
    }
    v35 = this->f0x168_32;
    if (v35 != 0 && (int32_t)this->f0x164_32 >= v35) {
        return 0;
    }
    v36 = this->f0x16c_f32;
    if ((f32_unordered(v36, 0.0f) || f32_lessgreater(v36, 0.0f)) && this->f0x164_32 != 0) {
        v37 = this->f0x160_f32;
        if (!(as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - v37 > v36)) {
            return 0;
        }
    }
    if (shadow_3 == 0 && (this->f0x170_8 & 1) != 0) {
        this->vt->vf108(this, v34, a3, a5, a6, 0) /* likely */;
    }
    return 1;
}
