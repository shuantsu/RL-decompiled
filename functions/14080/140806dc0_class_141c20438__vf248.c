/* class_141c20438::vf248 @ 0x140806dc0
 * name: class_141c20438::vf248 (vtable); C name class_141c20438__vf248
 * 760 bytes, 34 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140806e33 sub_1405c9980
 *   0x140806f1f (indirect)
 *   0x140806f40 sub_1405bda80
 *   0x140806f7f sub_1403933c0
 *   0x140806fb6 sub_1405c9980
 *   0x140806fe3 sub_1403933c0
 *   0x140807028 sub_1403933c0
 *   0x14080707c sub_1403a9c70
 *   0x14080708e (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424fc838 g_1424fc838 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 248, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 248 of 0x141c20438 vtable_141c20438 [code]
 *   slot 248 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 248 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 248 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 248 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 248 of 0x141eda310 vtable_141eda310 [code]
 *   slot 248 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 248 of 0x141edb440 vtable_141edb440 [code]
 *   slot 248 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 248 of 0x141edc570 vtable_141edc570 [code]
 *   slot 248 of 0x141edce08 vtable_141edce08 [code]
 *   slot 248 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf248(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf99 at 0x1405c3965, through class_141c20438::vf248
 * virtual caller (likely): class_141c20438::vf121 at 0x140830ae1, through class_141c20438::vf248
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x9c_64, f0xa4_32, f0xf8_32, f0x2c8_32, f0x2d8_32, f0x2dc_32, f0x440_64 */

struct s_140806dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_32) == 608, "");

struct s_140806dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_33) == 432, "");

struct s_140806dc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140806dc0_34 * */
    uint64_t f0x8_64; /* struct s_1405bda80_1 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* struct s_1405bda80_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_34) == 72, "");

struct s_1405bda80_1; /* likely: accessed elsewhere (types.h) */

struct s_1405bda80_2; /* likely: accessed elsewhere (types.h) */

struct s_140806dc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_35) == 68, "");

struct s_140806dc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_36) == 48, "");

struct s_140806dc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_37) == 56, "");

struct s_140806dc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_38) == 68, "");

struct s_140806dc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_39) == 48, "");

struct s_140806dc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_40) == 56, "");

struct s_140806dc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_41) == 48, "");

struct s_140806dc0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806dc0_42) == 56, "");

// 0x140806dc0 class_141c20438__vf248 (760 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf248(struct class_141c20438 *this, uint32_t a2)
{
    float v1, v3, v4, v5, v6, v7, v8;
    struct s_140806dc0_32 *v2;
    void *v9;
    struct s_140806dc0_34 *v10;
    uint32_t v11;
    struct s_1405bda80_1 *v12;
    struct s_140806dc0_35 *v13;
    uint64_t v14, v17, v19, v21;
    struct s_140806dc0_36 *v15;
    struct s_140806dc0_38 *v16;
    struct s_140806dc0_39 *v18;
    struct s_140806dc0_41 *v20;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x2d8_f32;
    v2 = (struct s_140806dc0_32 *)this->f0x440_64;
    v3 = v2->f0x258_f32;
    if (!f32_unordered(v3, v1) && !f32_lessgreater(v3, v1)) {
        v4 = v2->f0x25c_f32;
        v5 = this->f0x2dc_f32;
        if (!f32_unordered(v4, v5) && !f32_lessgreater(v4, v5)) {
            return;
        }
    }
    v6 = v2->f0x25c_f32;
    sub_1405c9980(this, this->f0x2dc_32, v1);
    v7 = this->f0x2d8_f32;
    v8 = v3 - v7;
    if (a2 == 0) {
        if (this->f0x2dc_f32 > v6 || v7 > v3) {
            local_68 = (uint64_t)&g_1423b0d20;
            local_60 = *(uint64_u *)&g_1423b0d30;
            local_58 = *(uint64_u *)&g_1423b0d48;
            local_50 = 0;
            local_48 = *(uint64_u *)&g_1423b0d50;
            *(ptr_u *)&g_1423b0d50 = &local_68;
            *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
            v9 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
            local_78 = this->f0x9c_64;
            local_70 = this->f0xa4_32;
            local_88 = as_u32(this->f0x90_f32 - 0.0f);
            local_84 = as_u32(this->f0x94_f32 - 0.0f);
            local_80 = as_u32(this->f0x98_f32 - v8);
            v10 = (struct s_140806dc0_34 *)VCALL(v9, 7)(v9, &g_1423b0d20, this, &local_88, &local_78, 19) /* likely */;
            if (v10 == NULL) {
                v11 = 0;
            } else {
                do {
                    v12 = (struct s_1405bda80_1 *)v10->f0x8_64;
                    if ((void *)v12 == this) goto continue_b11;
                    if ((uint32_t)sub_1405bda80(this, v12, v10->f0x40_64) != 0) {
                        v11 = 1;
                        goto L_b14;
                    }
                continue_b11:
                    v10 = (struct s_140806dc0_34 *)v10->f0x0_64;
                } while (v10 != NULL);
                v11 = 0;
            }
        L_b14:
            v13 = (struct s_140806dc0_35 *)local_68;
            if (v13 != NULL && local_50 == 0) {
                local_50 = 1;
                v13->f0x40_32 = v13->f0x40_32 - 1;
                v14 = local_58;
                v15 = (struct s_140806dc0_36 *)local_68;
                if (v14 != v15->f0x28_64) {
                    sub_1403933c0(v15, v14);
                    v15 = (struct s_140806dc0_36 *)local_68;
                }
                v15->f0x10_64 = local_60;
                *(uint64_u *)(local_68 + 48) = local_48;
                local_60 = 0;
                v13 = (struct s_140806dc0_35 *)local_68;
            }
            if (v11 != 0) {
                sub_1405c9980(this, v6, v3);
                v16 = (struct s_140806dc0_38 *)local_68;
                if (v16 != NULL && local_50 == 0) {
                    local_50 = 1;
                    v16->f0x40_32 = v16->f0x40_32 - 1;
                    v17 = local_58;
                    v18 = (struct s_140806dc0_39 *)local_68;
                    if (v17 != v18->f0x28_64) {
                        sub_1403933c0(v18, v17);
                        v18 = (struct s_140806dc0_39 *)local_68;
                    }
                    v18->f0x10_64 = local_60;
                    *(uint64_u *)(local_68 + 48) = local_48;
                }
                return;
            }
            if (v13 != NULL && local_50 == 0) {
                local_50 = 1;
                v13->f0x40_32 = v13->f0x40_32 - 1;
                v19 = local_58;
                v20 = (struct s_140806dc0_41 *)local_68;
                if (v19 != v20->f0x28_64) {
                    sub_1403933c0(v20, v19);
                    v20 = (struct s_140806dc0_41 *)local_68;
                }
                v20->f0x10_64 = local_60;
                *(uint64_u *)(local_68 + 48) = local_48;
            }
        }
        this->f0xf8_32 = this->f0xf8_32 | 0x200000;
        this->f0x2c8_32 = this->f0x2c8_32 | 0x10;
    }
    this->f0x2c8_32 = this->f0x2c8_32 | 0x2000000;
    shadow_0 = as_u32(v8);
    v21 = (uint64_t)this->vt->vf67;
    ((fn_t)v21)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc838, 0), &shadow_0, 0) /* likely */;
    return;
}
