/* class_141c41c48::vf90 @ 0x1406259a0
 * name: class_141c41c48::vf90 (vtable); C name class_141c41c48__vf90
 * 1068 bytes, 28 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140625a37 sub_1402d86e0
 *   0x140625aa0 sub_14060db10
 *   0x140625af2 sub_140629a70
 *   0x140625b07 sub_14060f270
 *   0x140625b91 sub_14060db10
 *   0x140625bde sub_140629a70
 *   0x140625bf3 sub_14060f270
 *   0x140625c87 sub_14060db10
 *   0x140625cd5 sub_140629a70
 *   0x140625cea sub_14060f270
 *   0x140625d53 sub_1402d86e0
 *   0x140625d80 sub_1402e9ed0
 * tail calls:
 *   sub_14061b110
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c41c48 (slot 90, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 90 of 0x141c41c48 vtable_141c41c48 [code]
 *   slot 90 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: void class_141c41c48__vf90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0x188_32, f0x1b8_32, f0x1e4_32, f0x1f0_64, f0x1f8_32, f0x208_32, f0x234_32, f0x240_64, f0x248_32, f0x258_32, f0x284_32, f0x290_64, f0x298_32, f0x2f0_64, f0x2f8_64, f0x300_64, … (23 in all) */

struct s_1406259a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406259a0_32) == 28, "");

struct s_1406259a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406259a0_33) == 48, "");

struct s_1406259a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406259a0_34) == 48, "");

struct s_1406259a0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406259a0_35) == 48, "");

struct s_1406259a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406259a0_36) == 56, "");

struct s_14061b110_0; /* likely: accessed elsewhere (types.h) */

// 0x1406259a0 class_141c41c48__vf90 (1068 bytes)
// likely: that there is no result (heuristic)
void class_141c41c48__vf90(struct class_141c41c48 *this)
{
    void *v1, *v3, *v4, *v7, *v8, *v9, *v17, *v25;
    int32_t v2, v13, v21, v29;
    uint64_t v5, v6, v14, v15, v16, v22, v23, v24, v30, v31, v32;
    uint128_t v10, v18, v26;
    struct s_1406259a0_33 *v11;
    uint32_t v12, v20, v28;
    struct s_1406259a0_34 *v19;
    struct s_1406259a0_35 *v27;
    struct s_1406259a0_36 *v33;
    uint8_t local_d8[16];
    uint8_t local_c8[40];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    this->f0x350_64 = 0;
    this->f0x358_64 = 0;
    this->f0x360_64 = 0;
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    this->f0x378_64 = 0;
    this->f0x380_64 = 0;
    v1 = (void *)this + 352;
    local_98 = (uint64_t)v1;
    local_90 = 0;
    local_8c = 1;
    local_88 = (uint64_t)this + 368;
    local_80 = 0xffffffff;
    local_7c = 0;
    local_78 = 0;
    if (this->f0x188_32 == 0) {
        v2 = 0;
        v3 = v1;
    } else {
        sub_1402d86e0(&local_90);
        v2 = local_7c;
        v3 = (void *)local_98;
    }
    local_70 = (uint64_t)v1;
    local_68 = (uint64_t)v1;
    *(uint64_u *)local_60 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_88 + 24)) break;
        v4 = (void *)this + 512;
        v5 = (int64_t)v2 * 24;
        v6 = *(uint64_u *)v3 + v5;
        *(uint64_u *)local_c8 = *(uint64_u *)v6;
        v7 = *(ptr_u *)(v6 + 8);
        v8 = v7 + 96;
        *(uint128_u *)&local_c8[8] = *(uint128_u *)v8;
        v9 = v7 + 112;
        v10 = *(uint128_u *)v9;
        *(uint128_u *)local_d8 = v10;
        *(uint128_u *)&local_c8[24] = v10;
        sub_14060db10(v4, &local_58);
        v11 = (struct s_1406259a0_33 *)local_50;
        if (v11 != NULL) {
            *(uint128_u *)v11 = *(uint128_u *)local_c8;
            *(uint128_u *)((void *)v11 + 16) = *(uint128_u *)&local_c8[16];
            v11->f0x20_64 = *(uint64_u *)&local_d8[8];
            v11->f0x28_32 = 0xffffffff;
        }
        *(uint32_u *)shadow_0 = local_58;
        v12 = v11->f0x0_32;
        if ((uint8_t)sub_140629a70(v4, v12, v11, shadow_0, 0) == 0) {
            if ((uint32_t)sub_14060f270(v4, this->f0x208_32 - this->f0x234_32, 0) == 0) {
                v13 = (this->f0x248_32 - 1) & v12;
                v11->f0x2c_32 = v13;
                v14 = (uint64_t)this + 568;
                v15 = this->f0x240_64;
                v11->f0x28_32 = *(uint32_u *)(((v15 == 0 ? v14 : 0) | v15) + ((((int64_t)(int32_t)this->f0x248_32 - 1) & v13) << 2));
                v16 = this->f0x240_64;
                *(uint32_u *)(((v16 == 0 ? v14 : 0) | v16) + ((((int64_t)(int32_t)this->f0x248_32 - 1) & v13) << 2)) = *(uint32_u *)shadow_0;
            }
        }
        v17 = (void *)this + 432;
        *(uint64_u *)local_c8 = *(uint64_u *)(*(uint64_u *)v3 + v5);
        *(uint128_u *)&local_c8[8] = *(uint128_u *)v8;
        v18 = *(uint128_u *)v9;
        *(uint128_u *)local_d8 = v18;
        *(uint128_u *)&local_c8[24] = v18;
        sub_14060db10(v17, &local_48);
        v19 = (struct s_1406259a0_34 *)local_40;
        if (v19 != NULL) {
            *(uint128_u *)v19 = *(uint128_u *)local_c8;
            *(uint128_u *)((void *)v19 + 16) = *(uint128_u *)&local_c8[16];
            v19->f0x20_64 = *(uint64_u *)&local_d8[8];
            v19->f0x28_32 = 0xffffffff;
        }
        *(uint32_u *)shadow_0 = local_48;
        v20 = v19->f0x0_32;
        if ((uint8_t)sub_140629a70(v17, v20, v19, shadow_0, 0) == 0) {
            if ((uint32_t)sub_14060f270(v17, this->f0x1b8_32 - this->f0x1e4_32, 0) == 0) {
                v21 = (this->f0x1f8_32 - 1) & v20;
                v19->f0x2c_32 = v21;
                v22 = (uint64_t)this + 488;
                v23 = this->f0x1f0_64;
                v19->f0x28_32 = *(uint32_u *)(((v23 == 0 ? v22 : 0) | v23) + ((((int64_t)(int32_t)this->f0x1f8_32 - 1) & v21) << 2));
                v24 = this->f0x1f0_64;
                *(uint32_u *)(((v24 == 0 ? v22 : 0) | v24) + ((((int64_t)(int32_t)this->f0x1f8_32 - 1) & v21) << 2)) = *(uint32_u *)shadow_0;
            }
        }
        v25 = (void *)this + 592;
        *(uint64_u *)local_c8 = *(uint64_u *)(*(uint64_u *)v3 + v5);
        *(uint128_u *)&local_c8[8] = *(uint128_u *)v8;
        v26 = *(uint128_u *)v9;
        *(uint128_u *)local_d8 = v26;
        *(uint128_u *)&local_c8[24] = v26;
        sub_14060db10(v25, &local_38);
        v27 = (struct s_1406259a0_35 *)local_30;
        if (v27 != NULL) {
            *(uint128_u *)v27 = *(uint128_u *)local_c8;
            *(uint128_u *)((void *)v27 + 16) = *(uint128_u *)&local_c8[16];
            v27->f0x20_64 = *(uint64_u *)&local_d8[8];
            v27->f0x28_32 = 0xffffffff;
        }
        *(uint32_u *)shadow_0 = local_38;
        v28 = v27->f0x0_32;
        if ((uint8_t)sub_140629a70(v25, v28, v27, shadow_0, 0) != 0) goto continue_b23;
        if ((uint32_t)sub_14060f270(v25, this->f0x258_32 - this->f0x284_32, 0) == 0) {
            v29 = (this->f0x298_32 - 1) & v28;
            v27->f0x2c_32 = v29;
            v30 = (uint64_t)this + 648;
            v31 = this->f0x290_64;
            v27->f0x28_32 = *(uint32_u *)(((v31 == 0 ? v30 : 0) | v31) + ((((int64_t)(int32_t)this->f0x298_32 - 1) & v29) << 2));
            v32 = this->f0x290_64;
            *(uint32_u *)(((v32 == 0 ? v30 : 0) | v32) + ((((int64_t)(int32_t)this->f0x298_32 - 1) & v29) << 2)) = *(uint32_u *)shadow_0;
        }
    continue_b23:
        local_80 = local_80 & ~local_8c;
        sub_1402d86e0(&local_90);
        v2 = local_7c;
        v3 = (void *)local_98;
    }
    if (*(uint32_u *)local_60 != 0 && *(uint32_u *)&local_60[4] != 0) {
        v33 = (struct s_1406259a0_36 *)local_68;
        sub_1402e9ed0(v33, v33->f0x8_32 - v33->f0x34_32, 1);
    }
    *(uint64_u *)shadow_0 = 634;
    this->f0x2f8_64 = *(uint64_u *)shadow_0;
    this->f0x300_64 = 0;
    sub_14061b110(this->f0x2f0_64); return;
}
