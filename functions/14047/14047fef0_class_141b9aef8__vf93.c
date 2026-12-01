/* class_141b9aef8::vf93 @ 0x14047fef0
 * name: class_141b9aef8::vf93 (vtable); C name class_141b9aef8__vf93
 * 1296 bytes, 50 blocks, 339 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047ff33 sub_14054d630
 *   0x14047ff4a (indirect)
 *   0x14047ff89 sub_140324c10
 *   0x14047ffa9 memcpy (import)
 *   0x14047ffc8 sub_140324c10
 *   0x14048001e sub_140324c10
 *   0x140480072 sub_140324c10
 *   0x1404800b9 sub_140324c10
 *   0x1404800d5 memcpy (import)
 *   0x1404800f3 sub_1402d7bd0
 *   0x140480113 sub_140324c10
 *   0x14048015d sub_140324820
 *   0x14048016b sub_140324820
 *   0x140480192 sub_140398300
 *   0x1404801bb sub_140324c10
 *   0x140480206 sub_140324c10
 *   0x140480254 sub_140324c10
 *   0x140480280 memcpy (import)
 *   0x14048029d sub_1402d7bd0
 *   0x1404802bd sub_140324c10
 *   0x1404802fe sub_140324820
 *   0x140480314 sub_140324820
 *   0x140480331 sub_1403c4d50
 *   0x140480344 (indirect)
 *   0x140480354 sub_140324820
 *   0x140480383 sub_140324820
 *   0x14048039b sub_140324820
 *   0x1404803bb sub_140324820
 *   0x1404803d6 sub_140324820
 * structure: 24 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141b97500 u"true"
 *   0x141b97510 u"false"
 *   0x141b9751c u"%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b9aef8 (slot 93, introduced)
 * vtable slots:
 *   slot 93 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf93(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14047fef0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_14047fef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047fef0_2) == 656, "");

struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

struct s_14047fef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047fef0_32) == 660, "");

struct s_14047fef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047fef0_33) == 30, "");

struct s_14047fef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047fef0_34) == 14, "");

struct s_14047fef0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047fef0_35) == 14, "");

struct s_14047fef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047fef0_36) == 24, "");

struct s_14047fef0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047fef0_37) == 24, "");

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

struct s_14047fef0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047fef0_38) == 64, "");

// 0x14047fef0 class_141b9aef8__vf93 (1296 bytes)
// likely: that there is no result (heuristic)
void class_141b9aef8__vf93(struct class_141b9aef8 *this, uint32_t a2, struct s_14047fef0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v15, *v18, *v28, *v38;
    struct s_14047fef0_32 *v2;
    struct s_14047fef0_33 *v3, *v6;
    uint64_t v4, v9, v11, v17, v22, v23, v30, v31, v32, v33, v35, v36, v37, v39, v40, v41, v43;
    int32_t v5, v12, v13, v14, v16, v21, v25, v26, v27, v29, v34;
    struct s_14047fef0_34 *v7;
    struct s_14047fef0_35 *v8;
    bool v10;
    struct s_14047fef0_36 *v19;
    struct s_14047fef0_37 *v20;
    uint32_t v24;
    struct s_14047fef0_38 *v42;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0xe0_8 & 1) != 0 && a3 != NULL) {
        v1 = (void *)sub_14054d630();
        shadow_0 = this->vt->vf78(this, a2) /* likely */;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        v2 = (struct s_14047fef0_32 *)a3->f0x288_64;
        local_68 = 0;
        if (v2 == NULL) {
            *(uint32_u *)local_60 = 15;
            *(uint32_u *)&local_60[4] = 15;
            v3 = (struct s_14047fef0_33 *)sub_140324c10(0, 30, 8) /* likely */;
            local_68 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x410056004e0049;
            *(uint64_u *)((void *)v3 + 8) = 0x2000440049004c;
            v3->f0x10_64 = 0x590041004c0050;
            v3->f0x18_32 = 0x520045;
            v3->f0x1c_16 = 0;
            v4 = 15;
        } else {
            v5 = v2->f0x290_32;
            *(uint32_u *)local_60 = v5;
            *(uint32_u *)&local_60[4] = v5;
            if (v5 < 1) {
                v6 = NULL;
                v3 = NULL;
            } else {
                v6 = (struct s_14047fef0_33 *)sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                local_68 = (uint64_t)v6;
                v3 = v6;
            }
            if (v5 == 0) {
                v4 = v5;
            } else {
                memcpy(v6, v2->f0x288_64, (int64_t)v5 << 1) /* likely */;
                v4 = v5;
            }
        }
        local_88 = 0;
        local_80 = 7;
        local_7c = 7;
        v7 = (struct s_14047fef0_34 *)sub_140324c10(0, 14, 8) /* likely */;
        local_88 = (uint64_t)v7;
        v7->f0x0_64 = 0x790061006c0050;
        v7->f0x8_32 = 0x720065;
        v7->f0xc_16 = 0;
        *(uint128_u *)local_58 = 0;
        *(uint128_u *)local_48 = 0;
        *(uint32_u *)&local_58[12] = 7;
        *(uint32_u *)&local_58[8] = 7;
        v8 = (struct s_14047fef0_35 *)sub_140324c10(*(uint64_u *)local_58, 14, 8) /* likely */;
        *(ptr_u *)local_58 = v8;
        v8->f0x0_64 = v7->f0x0_64;
        v8->f0x8_32 = v7->f0x8_32;
        v8->f0xc_16 = v7->f0xc_16;
        *(uint32_u *)&local_48[12] = v4;
        *(uint32_u *)&local_48[8] = v4;
        v9 = *(uint64_u *)local_48;
        if (v9 == 0) {
            if ((int32_t)v4 < 1) {
                v10 = (uint32_t)v4 == 0;
                v11 = 0;
                goto L_b11;
            }
        }
        v11 = sub_140324c10(v9, (uint32_t)(v4 << 1), 8) /* likely */;
        *(uint64_u *)local_48 = v11;
        v10 = (uint32_t)v4 == 0;
        v9 = v11;
    L_b11:
        if (!v10) {
            memcpy(v11, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
        }
        v12 = *(uint32_u *)local_70;
        v13 = v12 + 1;
        *(uint32_u *)local_70 = v13;
        v14 = *(uint32_u *)&local_70[4];
        if (v13 <= v14) {
            v15 = (void *)local_78;
        } else {
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 32);
            *(uint32_u *)&local_70[4] = v16;
            v15 = (void *)local_78;
            if (v15 != NULL || v16 >= 1) {
                v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 5), 8) /* likely */;
                local_78 = (uint64_t)v15;
            }
        }
        v17 = ((int64_t)v12 << 5) + (uint64_t)v15;
        local_88 = v17;
        *(ptr_u *)v17 = v8;
        *(uint32_u *)(v17 + 8) = 7;
        *(uint32_u *)(v17 + 12) = 7;
        v18 = (void *)(v17 + 16);
        local_88 = (uint64_t)v18;
        *(uint64_u *)v18 = v9;
        *(uint32_u *)(v17 + 24) = v4;
        *(uint32_u *)(v17 + 28) = v4;
        if (v7 != NULL) {
            sub_140324820(v7) /* likely */;
        }
        if (v3 != NULL) {
            sub_140324820(v3) /* likely */;
        }
        sub_140398300(&local_68, u"%s", a6 != 0 ? (uint64_t)u"true" : (uint64_t)u"false") /* likely */;
        local_88 = 0;
        local_80 = 12;
        local_7c = 12;
        v19 = (struct s_14047fef0_36 *)sub_140324c10(0, 24, 8) /* likely */;
        local_88 = (uint64_t)v19;
        *(uint64_u *)v19 = 0x69006c00700053;
        *(uint64_u *)((void *)v19 + 8) = 0x72006300730074;
        v19->f0x10_64 = 0x6e00650065;
        *(uint128_u *)local_58 = 0;
        *(uint128_u *)local_48 = 0;
        *(uint32_u *)&local_58[12] = 12;
        *(uint32_u *)&local_58[8] = 12;
        v20 = (struct s_14047fef0_37 *)sub_140324c10(*(uint64_u *)local_58, 24, 8) /* likely */;
        *(ptr_u *)local_58 = v20;
        *(uint128_u *)v20 = *(uint128_u *)v19;
        v20->f0x10_64 = v19->f0x10_64;
        v21 = *(uint32_u *)local_60;
        *(uint32_u *)&local_48[12] = v21;
        *(uint32_u *)&local_48[8] = v21;
        v22 = *(uint64_u *)local_48;
        if (v22 != 0 || v21 >= 1) {
            v23 = sub_140324c10(v22, (uint32_t)(v21 << 1), 8) /* likely */;
            *(uint64_u *)local_48 = v23;
            v24 = *(uint32_u *)local_60;
            v22 = v23;
        } else {
            v24 = v21;
            v23 = 0;
        }
        if (v21 != 0) {
            memcpy(v23, v24 != 0 ? local_68 : (uint64_t)&g_141a682c0, (int64_t)v21 << 1) /* likely */;
        }
        v25 = *(uint32_u *)local_70;
        v26 = v25 + 1;
        *(uint32_u *)local_70 = v26;
        v27 = *(uint32_u *)&local_70[4];
        if (v26 <= v27) {
            v28 = (void *)local_78;
        } else {
            v29 = (uint32_t)sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 32);
            *(uint32_u *)&local_70[4] = v29;
            v28 = (void *)local_78;
            if (v28 != NULL || v29 >= 1) {
                v28 = (void *)sub_140324c10(v28, (uint32_t)(v29 << 5), 8) /* likely */;
                local_78 = (uint64_t)v28;
            }
        }
        v30 = ((int64_t)v25 << 5) + (uint64_t)v28;
        *(ptr_u *)v30 = v20;
        *(uint32_u *)(v30 + 8) = 12;
        *(uint32_u *)(v30 + 12) = 12;
        *(uint64_u *)(v30 + 16) = v22;
        *(uint32_u *)(v30 + 24) = v21;
        *(uint32_u *)(v30 + 28) = v21;
        if (v19 != NULL) {
            sub_140324820(v19) /* likely */;
        }
        *(uint64_u *)local_60 = 0;
        v31 = local_68;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
        v32 = *(uint64_u *)(*(uint64_u *)v1 + 688);
        ((fn_t)v32)(v1, sub_1403c4d50(shadow_0 + 4, &local_68), &local_78, 0) /* likely */;
        *(uint64_u *)local_60 = 0;
        v33 = local_68;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
        v34 = *(uint32_u *)local_70;
        if (v34 >= 1) {
            v35 = 0;
            v36 = v34;
            do {
                v37 = local_78 + v35;
                *(uint64_u *)(v37 + 24) = 0;
                v38 = (void *)(v37 + 16);
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                    *(uint64_u *)v38 = 0;
                }
                *(uint64_u *)(v37 + 8) = 0;
                v40 = *(uint64_u *)v37;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                    *(uint64_u *)v37 = 0;
                }
                v35 = v35 + 32;
                v36 = v36 - 1;
            } while (v36 != 0);
        }
        *(uint64_u *)local_70 = 0;
        v41 = local_78;
        if (v41 != 0) {
            sub_140324820(v41) /* likely */;
        }
    }
    v42 = (struct s_14047fef0_38 *)a5;
    v42->f0x38_64 = 0;
    v43 = v42->f0x30_64;
    if (v43 != 0) {
        sub_140324820(v43) /* likely */;
        v42->f0x30_64 = 0;
    }
    return;
}
