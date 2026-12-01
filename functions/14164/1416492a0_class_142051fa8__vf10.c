/* class_142051fa8::vf10 @ 0x1416492a0
 * name: class_142051fa8::vf10 (vtable); C name class_142051fa8__vf10
 * 711 bytes, 49 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416492e3 sub_1416397d0
 *   0x141649304 sub_14163aa80
 *   0x14164933a sub_1413cc0b0
 *   0x1416493b7 sub_141655ae0
 *   0x1416493e3 (indirect)
 *   0x1416493ec sub_141650390
 *   0x141649417 (indirect)
 *   0x141649470 sub_14163e740
 *   0x141649483 (indirect)
 *   0x1416494a0 sub_1415b41e0
 *   0x1416494e0 (indirect)
 *   0x1416494fc sub_141650390
 *   0x141649505 sub_14154f150
 *   0x141649514 sub_1413c5580
 * tail calls:
 *   sub_1416487a0
 * structure: 26 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051fa8 (slot 10, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 10 of 0x142052318 vtable_142052318 [code]
 *   slot 10 of 0x1420526a0 vtable_1420526a0 [code]
 *   slot 10 of 0x142054318 vtable_142054318 [code]
 * interface:
 *   signature: void class_142051fa8__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_1416492a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_1416492a0_35 * */
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[42];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[29];
            uint8_t f0x88_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416492a0_32) == 137, "");

struct s_1416492a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1416492a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416492a0_33) == 32, "");

struct s_1416492a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416492a0_34) == 28, "");

struct s_1416492a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416492a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416492a0_35) == 80, "");

struct s_1416492a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_1416492a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416492a0_36) == 440, "");

struct s_1416492a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416492a0_37) == 36, "");

struct s_1416492a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416492a0_38) == 138, "");

struct s_1416492a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416492a0_39) == 28, "");

// 0x1416492a0 class_142051fa8__vf10 (711 bytes)
// likely: that there is no result (heuristic)
void class_142051fa8__vf10(struct class_142051fa8 *this)
{
    struct s_1416492a0_32 *v1;
    uint64_t v2, v14, v17, v18;
    struct s_1416492a0_33 *v3;
    void *v4, *v9, *v11, *v12, *v15, *v16, *v20, *v22;
    struct s_1416492a0_34 *v5;
    uint128_t v6;
    struct s_1416492a0_37 *v7;
    uint32_t v8, v10, v19, v21, v24;
    struct s_1416492a0_36 *v13;
    struct s_1416492a0_39 *v23;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1416492a0_32 *)this->f0x18_64;
    if ((int32_t)v1->f0x2c_32 < -1) {
        if (((v1->f0x6a_8 >> 4) & 1) != 0) {
            v1->f0x38_64 = 0;
        }
        v2 = this->f0x18_64 + 106;
        *(uint16_u *)v2 = *(uint16_u *)v2 & 0xefef;
        return;
    }
    if (((v1->f0x88_8 >> 1) & 1) != 0 || (v1->f0x88_8 & 1) == 0) {
        sub_1416487a0(this); return;
    }
    if (sub_1416397d0(this) == 0) {
        sub_1416487a0(this); return;
    }
    v3 = (struct s_1416492a0_33 *)sub_14163aa80(this);
    v4 = (void *)v3->f0x10_64;
    if (v4 == NULL) {
        v4 = (void *)v3->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v4 & 1) != 0) {
        v4 = v4 - 1;
    }
    if (v4 == NULL) {
        sub_1416487a0(this); return;
    }
    sub_1413cc0b0(this->f0x18_64, &shadow_1);
    v5 = (struct s_1416492a0_34 *)shadow_1;
    local_78 = 10;
    local_70 = 0;
    *(ptr_u *)local_68 = v5;
    if ((uint64_t)v5 != v5->f0x8_64 + 104) {
        v5->f0x18_32 = v5->f0x18_32 + 1;
    } else {
        *(uint64_u *)local_a8 = 0;
        v6 = *(uint128_u *)local_a8;
        local_78 = 12;
        *(uint128_u *)local_68 = v6;
    }
    v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 32) + 72) + 432);
    local_58 = 0;
    local_50 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
    }
    local_48 = 0;
    local_40 = 0;
    sub_141655ae0(&local_58, &local_78);
    v8 = local_78;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            v9 = (void *)local_70;
            v10 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v10 - 1;
            if (v10 == 1) {
                v11 = *(ptr_u *)&g_14251f348;
                VCALL(v11, 12)(v11, v9) /* likely */;
            }
        }
    }
    v12 = *(ptr_u *)v4;
    v13 = *(ptr_u *)(*(uint64_u *)(this->f0x18_64 + 32) + 72);
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    if (*(uint8_t *)VTCALL(v12, 4)(v4, shadow_0, &local_58, &local_98) /* likely */ != 0) {
        if ((local_98 & 0x1f) - 12 > 3) goto L_b35;
        v14 = this->f0x10_64;
        if (v14 == 0) {
            v14 = this->f0x8_64;
        }
        if (((uint8_t)v14 & 1) != 0) {
            v14 = v14 - 1;
        }
        if (*(uint64_u *)&local_90[8] != v14) goto L_b35;
        v15 = (void *)v3->f0x10_64;
        if (v15 == NULL) {
            v15 = (void *)v3->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v15 & 1) != 0) {
            v15 = v15 - 1;
        }
        if (v15 == NULL) goto L_b35;
        v16 = *(ptr_u *)v15;
        v17 = sub_14163e740();
        if (*(uint8_t *)VTCALL(v16, 3)(v15, shadow_0, &local_58, v17) /* likely */ != 0) goto L_b35;
    }
    if (v13->f0xb0_8 != 0) {
        sub_1415b41e0(v13);
    }
    v18 = v3->f0x18_64 + 136;
    *(uint16_u *)v18 = *(uint16_u *)v18 | 0x20;
L_b35:
    v19 = local_98;
    if ((uint8_t)(v19 & 0x1f) >= 10) {
        if (((uint8_t)(v19 >> 9) & 1) == 0) {
            sub_141650390(&local_98);
        } else {
            v20 = *(ptr_u *)local_90;
            v21 = *(uint32_u *)v20;
            *(uint32_u *)v20 = v21 - 1;
            if (v21 == 1) {
                v22 = *(ptr_u *)&g_14251f348;
                VCALL(v22, 12)(v22, v20) /* likely */;
            }
            local_98 = local_98 & 0xfffffde0;
            *(uint128_u *)local_90 = 0;
            local_80 = 0;
        }
    }
    sub_14154f150(&local_58);
    v23 = (struct s_1416492a0_39 *)shadow_1;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_1413c5580(v23);
    }
    sub_1416487a0(this); return;
}
