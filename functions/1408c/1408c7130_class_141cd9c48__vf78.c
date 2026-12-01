/* class_141cd9c48::vf78 @ 0x1408c7130
 * name: class_141cd9c48::vf78 (vtable); C name class_141cd9c48__vf78
 * 785 bytes, 43 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c7167 sub_14094d270
 *   0x1408c719c sub_140324c10
 *   0x1408c71bf memcpy (import)
 *   0x1408c71cf sub_1403c4d50
 *   0x1408c71fa sub_140396550
 *   0x1408c720f sub_140324820
 *   0x1408c7311 (indirect)
 *   0x1408c7326 (indirect)
 *   0x1408c734f sub_1405b75e0
 *   0x1408c735b sub_1405bb330
 *   0x1408c739c (indirect)
 *   0x1408c73c1 sub_1405b75e0
 *   0x1408c73cd sub_1405bb330
 *   0x1408c7417 sub_1403a9c70
 *   0x1408c742a (indirect)
 * structure: 29 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cd3fe0 u"Editor: skipping AnimNotify_Rumble %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc360 g_1424fc360 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd9c48 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd9c48 vtable_141cd9c48 [code]
 * interface:
 *   signature: void class_141cd9c48__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd9c48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x78_32, f0x7c_32 */

struct s_1408c7130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408c7130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_1) == 144, "");

struct s_1408c7130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408c7130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_32) == 152, "");

struct s_1408c7130_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_33) == 156, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c7130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_34) == 1900, "");

struct s_1408c7130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1408c7130_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_35) == 128, "");

struct s_1408c7130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408c7130_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_36) == 648, "");

struct s_1408c7130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[68];
    uint64_t f0xe0_64; /* struct s_1408c7130_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_37) == 232, "");

struct s_1408c7130_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1408c7130_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_38) == 128, "");

struct s_1408c7130_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408c7130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_39) == 648, "");

struct s_1408c7130_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_1408c7130_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_40) == 680, "");

struct s_1408c7130_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408c7130_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_41) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408c7130_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408c7130_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_42) == 136, "");

struct s_1408c7130_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_1408c7130_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_43) == 680, "");

struct s_1408c7130_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408c7130_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_44) == 88, "");

struct s_1408c7130_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408c7130_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7130_45) == 136, "");

// 0x1408c7130 class_141cd9c48__vf78 (785 bytes)
// likely: that there is no result (heuristic)
void class_141cd9c48__vf78(struct class_141cd9c48 *this, struct s_1408c7130_1 *a2)
{
    struct s_1408c7130_33 *v1;
    uint32_t v2, v21;
    uint64_t v3, v20, v22, v24;
    struct s_1408c7130_34 *v4;
    int32_t v5, v13, v23;
    struct s_1408c7130_35 *v6;
    struct s_1408c7130_36 *v7;
    struct s_1408c7130_37 *v8;
    float v9, v10, v11, v12;
    struct s_1408c7130_41 *v14;
    void *v15, *v18;
    struct s_1408c7130_42 *v16;
    struct s_1408c7130_44 *v17;
    struct s_1408c7130_45 *v19;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a2->f0x88_64 + 144);
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
        v2 = this->f0x78_32 & 1;
        if (v2 == 0) {
            if (!(this->f0x7c_f32 > 0.0f)) {
                v3 = __clobbered_rdx;
                v4 = (struct s_1408c7130_34 *)__clobbered_r8;
                goto L_b25;
            }
        }
        v4 = *(ptr_u *)&g_1424fb810;
        if ((int32_t)v4->f0x768_32 < 1) {
            v3 = __clobbered_rdx;
        } else {
            v3 = v4->f0x760_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)v3;
                if (v6 == NULL) goto continue_b22;
                v7 = (struct s_1408c7130_36 *)v6->f0x78_64;
                if (v7 == NULL) goto continue_b22;
                v8 = (struct s_1408c7130_37 *)v7->f0x280_64;
                if (v8 == NULL) goto continue_b22;
                if (v2 == 0) {
                    v9 = v1->f0x90_f32 - v8->f0x90_f32;
                    v10 = v1->f0x94_f32 - v8->f0x94_f32;
                    v11 = v1->f0x98_f32 - v8->f0x98_f32;
                    v12 = this->f0x7c_f32;
                    if (!(v12 * v12 >= v10 * v10 + v9 * v9 + v11 * v11)) goto continue_b22;
                } else {
                    while ((void *)v8 != v1) {
                        v8 = (struct s_1408c7130_37 *)v8->f0xe0_64;
                        if (v8 == NULL) goto continue_b22;
                    }
                }
                v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0x760_64 + ((int64_t)v5 << 3)) + 120) + 640);
                goto L_b25;
            continue_b22:
                v13 = v5 + 1;
                v3 = v3 + 8;
                v5 = v13;
            } while (v5 < (int32_t)v4->f0x768_32);
        }
    L_b25:
        if (VCALL(v1, 182)(v1, v3, v4, v2) /* likely */ == 0) {
            return;
        }
        v14 = *(ptr_u *)(VCALL(v1, 182)(v1) /* likely */ + 672);
        if (v14 == NULL) {
            return;
        }
        v15 = *(ptr_u *)&g_1424f7c98;
        if (v15 == NULL) {
            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
            sub_1405bb330();
            v15 = *(ptr_u *)&g_1424f7c98;
            if (v15 == NULL) goto L_b34;
        }
        v16 = (struct s_1408c7130_42 *)v14->f0x50_64;
        if (v16 == NULL) {
            return;
        }
        while (v16 != v15) {
            v16 = (struct s_1408c7130_42 *)v16->f0x80_64;
            if (v16 == NULL) {
                return;
            }
        }
    L_b34:
        v17 = *(ptr_u *)(VCALL(v1, 182)(v1) /* likely */ + 672);
        if (v17 != NULL) {
            v18 = *(ptr_u *)&g_1424f7c98;
            if (v18 == NULL) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
                v18 = *(ptr_u *)&g_1424f7c98;
                if (v18 == NULL) goto L_b41;
            }
            v19 = (struct s_1408c7130_45 *)v17->f0x50_64;
            if (v19 == NULL) {
                v17 = NULL;
            } else {
                while (v19 != v18) {
                    v19 = (struct s_1408c7130_45 *)v19->f0x80_64;
                    if (v19 == NULL) {
                        v17 = NULL;
                        break;
                    }
                }
            }
        }
    L_b41:
        shadow_1 = (uint64_t)this;
        v20 = *(uint64_u *)(v17->f0x0_64 + 536);
        ((fn_t)v20)(v17, sub_1403a9c70(v17, *(uint64_u *)&g_1424fc360, 0), &shadow_1, 0) /* likely */;
    } else {
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_18);
            v21 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v22 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v22;
            v23 = *(uint32_u *)local_10;
            if (v23 == 0) {
                v21 = v23;
            } else {
                memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
                v21 = *(uint32_u *)local_10;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Editor: skipping AnimNotify_Rumble %s", v21 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v24 = local_18;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
    }
    return;
}
