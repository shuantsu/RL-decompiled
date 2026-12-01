/* class_141c20438::vf249 @ 0x140818d20
 * name: class_141c20438::vf249 (vtable); C name class_141c20438__vf249
 * 1027 bytes, 37 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140818d56 sub_1405cc2b0
 *   0x140818df1 sub_1405429e0
 *   0x140818e00 (indirect)
 *   0x140818e55 (indirect)
 *   0x140818ee7 (indirect)
 *   0x140818f02 sub_1405bda80
 *   0x140818f42 sub_1403933c0
 *   0x140818f8f sub_140730370
 *   0x140818fc3 sub_1403933c0
 *   0x140818ffa sub_1405c9980
 *   0x14081903b sub_1403a9c70
 *   0x14081904d (indirect)
 *   0x14081908b sub_1405429e0
 *   0x14081909a (indirect)
 *   0x1408190d6 (indirect)
 *   0x140819101 sub_1403933c0
 * structure: 19 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424fbb38 g_1424fbb38 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 249, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 249 of 0x141c20438 vtable_141c20438 [code]
 *   slot 249 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 249 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 249 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 249 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 249 of 0x141eda310 vtable_141eda310 [code]
 *   slot 249 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 249 of 0x141edb440 vtable_141edb440 [code]
 *   slot 249 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 249 of 0x141edc570 vtable_141edc570 [code]
 *   slot 249 of 0x141edce08 vtable_141edce08 [code]
 *   slot 249 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf249(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf99 at 0x1405c3975, through class_141c20438::vf249
 * virtual caller (likely): class_141c20438::vf121 at 0x140830ab3, through class_141c20438::vf249
 * virtual caller (likely): class_141c20438::vf121 at 0x140830b70, through class_141c20438::vf249
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x90_32, f0x94_32, f0x98_32, f0x9c_64, f0xa4_32, f0xe0_64, f0xf8_32, f0x2c8_32, f0x2d8_32, f0x2dc_32, f0x398_64, f0x3a0_32, f0x440_64 */

struct s_140818d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140818d20_33 * */
    uint8_t _pad_0x58[1000];
    uint64_t f0x440_64; /* struct s_140818d20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_32) == 1096, "");

struct s_140818d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140818d20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_33) == 136, "");

struct s_140818d20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[592];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_34) == 604, "");

struct s_140818d20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_35) == 608, "");

struct s_140818d20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_36) == 432, "");

struct s_140818d20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140818d20_37 * */
    uint64_t f0x8_64; /* struct s_1405bda80_1 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_1405bda80_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_37) == 72, "");

struct s_1405bda80_1; /* likely: accessed elsewhere (types.h) */

struct s_1405bda80_2; /* likely: accessed elsewhere (types.h) */

struct s_140818d20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_38) == 68, "");

struct s_140818d20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_39) == 48, "");

struct s_140818d20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_40) == 56, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140818d20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_41) == 68, "");

struct s_140818d20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_42) == 48, "");

struct s_140818d20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_43) == 56, "");

struct s_140818d20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_44) == 68, "");

struct s_140818d20_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_45) == 48, "");

struct s_140818d20_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818d20_46) == 56, "");

// 0x140818d20 class_141c20438__vf249 (1027 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf249(struct class_141c20438 *this, uint32_t a2)
{
    struct s_140818d20_32 *v1;
    uint64_t v2, v9, v10, v17, v20, v24, v27;
    struct s_140818d20_33 *v3;
    struct s_140818d20_34 *v4, *v7, *v22;
    float v5;
    struct s_140818d20_35 *v6, *v26;
    bool v8;
    uint32_t v11, v14;
    void *v12;
    struct s_140818d20_37 *v13;
    struct s_1405bda80_1 *v15;
    struct s_140818d20_38 *v16;
    struct s_140818d20_39 *v18;
    struct s_140818d20_41 *v19;
    struct s_140818d20_42 *v21;
    struct s_140818d20_44 *v23;
    struct s_140818d20_45 *v25;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140818d20_32 *)this->f0x58_64;
    if (v1 != NULL) {
        v2 = sub_1405cc2b0();
        if (v2 != 0) {
            v3 = (struct s_140818d20_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_140818d20_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v4 = (struct s_140818d20_34 *)this->f0x440_64;
    v5 = *(float_u *)(v1->f0x440_64 + 600) - v4->f0x258_f32;
    *(float_u *)local_b8 = this->f0x90_f32 + 0.0f;
    *(float_u *)&local_b8[4] = this->f0x94_f32 + 0.0f;
    local_b0 = as_u32(v5 + this->f0x98_f32);
    v6 = (struct s_140818d20_35 *)v1->f0x440_64;
    sub_1405429e0(v4, v6->f0x25c_32, v6->f0x258_32);
    v7 = (struct s_140818d20_34 *)this->f0x440_64;
    VCALL(v7, 98)(v7) /* likely */;
    v8 = a2 != 0;
    if (!v8) {
        v9 = this->f0xe0_64;
        v10 = this->f0x398_64;
        v11 = this->f0x3a0_32;
        shadow_0 = 0;
        local_a8 = v10;
        local_a0 = v11;
        this->vt->vf108(this, 0, &local_a8, 0, 0, 0) /* likely */;
        local_88 = (uint64_t)&g_1423b0d20;
        local_80 = *(uint64_u *)&g_1423b0d30;
        local_78 = *(uint64_u *)&g_1423b0d48;
        local_70 = 0;
        local_68 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_88;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        v12 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
        local_a8 = this->f0x9c_64;
        local_a0 = this->f0xa4_32;
        local_98 = *(uint64_u *)local_b8;
        local_90 = local_b0;
        v13 = (struct s_140818d20_37 *)VCALL(v12, 7)(v12, &g_1423b0d20, this, &local_98, &local_a8, 19) /* likely */;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            do {
                v15 = (struct s_1405bda80_1 *)v13->f0x8_64;
                if ((void *)v15 == this) goto continue_b11;
                if ((uint32_t)sub_1405bda80(this, v15, v13->f0x40_64) != 0) {
                    v14 = 1;
                    goto L_b14;
                }
            continue_b11:
                v13 = (struct s_140818d20_37 *)v13->f0x0_64;
            } while (v13 != NULL);
            v14 = 0;
        }
    L_b14:
        v16 = (struct s_140818d20_38 *)local_88;
        if (v16 != NULL && local_70 == 0) {
            local_70 = 1;
            v16->f0x40_32 = v16->f0x40_32 - 1;
            v17 = local_78;
            v18 = (struct s_140818d20_39 *)local_88;
            if (v17 != v18->f0x28_64) {
                sub_1403933c0(v18, v17);
                v18 = (struct s_140818d20_39 *)local_88;
            }
            v18->f0x10_64 = local_80;
            *(uint64_u *)(local_88 + 48) = local_68;
            local_80 = 0;
        }
        if (v14 == 0) {
            if ((uint32_t)sub_140730370(*(uint64_u *)&g_1424ffc98, this, local_b8, 0, 0, 1) != 0) {
                v19 = (struct s_140818d20_41 *)local_88;
                if (v19 == NULL || local_70 != v14) goto L_b27;
                local_70 = 1;
                v19->f0x40_32 = v19->f0x40_32 - 1;
                v20 = local_78;
                v21 = (struct s_140818d20_42 *)local_88;
                if (v20 != v21->f0x28_64) {
                    sub_1403933c0(v21, v20);
                    v21 = (struct s_140818d20_42 *)local_88;
                }
                v21->f0x10_64 = local_80;
                *(uint64_u *)(local_88 + 48) = local_68;
                goto L_b27;
            }
        }
        sub_1405429e0(this->f0x440_64, this->f0x2dc_32, this->f0x2d8_32);
        v22 = (struct s_140818d20_34 *)this->f0x440_64;
        VCALL(v22, 98)(v22) /* likely */;
        shadow_0 = 0;
        local_98 = v10;
        local_90 = v11;
        this->vt->vf108(this, v9, &local_98, 0, 0, shadow_0) /* likely */;
        v23 = (struct s_140818d20_44 *)local_88;
        if (v23 != NULL && local_70 == 0) {
            local_70 = 1;
            v23->f0x40_32 = v23->f0x40_32 - 1;
            v24 = local_78;
            v25 = (struct s_140818d20_45 *)local_88;
            if (v24 != v25->f0x28_64) {
                sub_1403933c0(v25, v24);
                v25 = (struct s_140818d20_45 *)local_88;
            }
            v25->f0x10_64 = local_80;
            *(uint64_u *)(local_88 + 48) = local_68;
        }
        return;
    }
L_b27:
    v26 = (struct s_140818d20_35 *)v1->f0x440_64;
    sub_1405c9980(this, v26->f0x25c_32, v26->f0x258_32);
    if (!v8) {
        this->f0xf8_32 = this->f0xf8_32 | 0x200000;
        this->f0x2c8_32 = this->f0x2c8_32 & 0xffffffef;
    }
    this->f0x2c8_32 = this->f0x2c8_32 | 0x2000000;
    shadow_1 = as_u32(v5);
    v27 = (uint64_t)this->vt->vf67;
    ((fn_t)v27)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbb38, 0), &shadow_1, 0) /* likely */;
    return;
}
