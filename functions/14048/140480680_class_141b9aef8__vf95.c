/* class_141b9aef8::vf95 @ 0x140480680
 * name: class_141b9aef8::vf95 (vtable); C name class_141b9aef8__vf95
 * 1211 bytes, 53 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404806cb sub_14054d630
 *   0x1404806e2 (indirect)
 *   0x140480721 sub_140324c10
 *   0x140480741 memcpy (import)
 *   0x14048075d sub_140324c10
 *   0x1404807b7 sub_140324c10
 *   0x14048080b sub_140324c10
 *   0x14048084b sub_140324c10
 *   0x140480864 memcpy (import)
 *   0x140480872 sub_14046c920
 *   0x140480881 sub_140324820
 *   0x140480890 sub_140324820
 *   0x14048089e sub_140324820
 *   0x1404808ac sub_140324820
 *   0x1404808e5 sub_140324c10
 *   0x140480905 memcpy (import)
 *   0x14048091f sub_140324c10
 *   0x140480975 sub_140324c10
 *   0x1404809c9 sub_140324c10
 *   0x140480a07 sub_140324c10
 *   0x140480a20 memcpy (import)
 *   0x140480a2e sub_14046c920
 *   0x140480a3d sub_140324820
 *   0x140480a4c sub_140324820
 *   0x140480a5a sub_140324820
 *   0x140480a68 sub_140324820
 *   0x140480a81 sub_1403c4d50
 *   0x140480a94 (indirect)
 *   0x140480aa8 sub_140324820
 *   0x140480ad7 sub_140324820
 *   0x140480af3 sub_140324820
 *   0x140480b17 sub_140324820
 * structure: 27 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * class: class_141b9aef8 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf95(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140480680_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140480680_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480680_3) == 656, "");

struct s_140480680_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140480680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480680_2) == 656, "");

struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

struct s_140480680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480680_32) == 660, "");

struct s_140480680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480680_33) == 30, "");

struct s_140480680_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480680_34) == 14, "");

struct s_140480680_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480680_35) == 14, "");

struct s_140480680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480680_36) == 660, "");

struct s_140480680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480680_37) == 30, "");

struct s_140480680_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480680_38) == 14, "");

struct s_140480680_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480680_39) == 14, "");

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x140480680 class_141b9aef8__vf95 (1211 bytes)
// likely: that there is no result (heuristic)
void class_141b9aef8__vf95(struct class_141b9aef8 *this, uint32_t a2, struct s_140480680_2 *a3, struct s_140480680_3 *a4)
{
    void *v1, *v33;
    uint64_t v2, v5, v10, v12, v13, v14, v17, v22, v24, v25, v26, v27, v28, v30, v31, v32, v34, v35, v36;
    struct s_140480680_32 *v3;
    struct s_140480680_33 *v4, *v7;
    int32_t v6, v18, v29;
    struct s_140480680_34 *v8;
    struct s_140480680_35 *v9;
    bool v11, v23;
    struct s_140480680_36 *v15;
    struct s_140480680_37 *v16, *v19;
    struct s_140480680_38 *v20;
    struct s_140480680_39 *v21;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint8_t local_38[16];

    if ((this->f0xe0_8 & 1) == 0 || a3 == NULL || a4 == NULL) {
        return;
    }
    v1 = (void *)sub_14054d630();
    v2 = this->vt->vf78(this, a2) /* likely */;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    v3 = (struct s_140480680_32 *)a3->f0x288_64;
    local_68 = 0;
    if (v3 == NULL) {
        local_60 = 15;
        local_5c = 15;
        v4 = (struct s_140480680_33 *)sub_140324c10(0, 30, 8) /* likely */;
        local_68 = (uint64_t)v4;
        *(uint64_u *)v4 = 0x410056004e0049;
        *(uint64_u *)((void *)v4 + 8) = 0x2000440049004c;
        v4->f0x10_64 = 0x590041004c0050;
        v4->f0x18_32 = 0x520045;
        v4->f0x1c_16 = 0;
        v5 = 15;
    } else {
        v6 = v3->f0x290_32;
        local_60 = v6;
        local_5c = v6;
        if (v6 < 1) {
            v7 = NULL;
            v4 = NULL;
        } else {
            v7 = (struct s_140480680_33 *)sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_68 = (uint64_t)v7;
            v4 = v7;
        }
        if (v6 == 0) {
            v5 = v6;
        } else {
            memcpy(v7, v3->f0x288_64, (int64_t)v6 << 1) /* likely */;
            v5 = v6;
        }
    }
    local_58 = 0;
    *(uint32_u *)local_50 = 7;
    *(uint32_u *)&local_50[4] = 7;
    v8 = (struct s_140480680_34 *)sub_140324c10(0, 14, 8) /* likely */;
    local_58 = (uint64_t)v8;
    v8->f0x0_64 = 0x790061006c0050;
    v8->f0x8_32 = 0x720065;
    v8->f0xc_16 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint32_u *)&local_48[12] = 7;
    *(uint32_u *)&local_48[8] = 7;
    v9 = (struct s_140480680_35 *)sub_140324c10(*(uint64_u *)local_48, 14, 8) /* likely */;
    *(ptr_u *)local_48 = v9;
    v9->f0x0_64 = v8->f0x0_64;
    v9->f0x8_32 = v8->f0x8_32;
    v9->f0xc_16 = v8->f0xc_16;
    *(uint32_u *)&local_38[12] = v5;
    *(uint32_u *)&local_38[8] = v5;
    v10 = *(uint64_u *)local_38;
    if (v10 == 0) {
        if ((int32_t)v5 < 1) {
            v11 = (uint32_t)v5 == 0;
            v12 = 0;
            goto L_b12;
        }
    }
    v12 = sub_140324c10(v10, (uint32_t)(v5 << 1), 8) /* likely */;
    *(uint64_u *)local_38 = v12;
    v11 = (uint32_t)v5 == 0;
L_b12:
    if (!v11) {
        memcpy(v12, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    sub_14046c920(&local_78, local_48);
    v13 = *(uint64_u *)local_38;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    v14 = *(uint64_u *)local_48;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    v15 = (struct s_140480680_36 *)a4->f0x288_64;
    local_68 = 0;
    if (v15 == NULL) {
        local_60 = 15;
        local_5c = 15;
        v16 = (struct s_140480680_37 *)sub_140324c10(0, 30, 8) /* likely */;
        local_68 = (uint64_t)v16;
        *(uint64_u *)v16 = 0x410056004e0049;
        *(uint64_u *)((void *)v16 + 8) = 0x2000440049004c;
        v16->f0x10_64 = 0x590041004c0050;
        v16->f0x18_32 = 0x520045;
        v16->f0x1c_16 = 0;
        v17 = 15;
    } else {
        v18 = v15->f0x290_32;
        local_60 = v18;
        local_5c = v18;
        if (v18 < 1) {
            v19 = NULL;
            v16 = NULL;
        } else {
            v19 = (struct s_140480680_37 *)sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
            local_68 = (uint64_t)v19;
            v16 = v19;
        }
        if (v18 == 0) {
            v17 = v18;
        } else {
            memcpy(v19, v15->f0x288_64, (int64_t)v18 << 1) /* likely */;
            v17 = v18;
        }
    }
    local_58 = 0;
    *(uint32_u *)local_50 = 7;
    *(uint32_u *)&local_50[4] = 7;
    v20 = (struct s_140480680_38 *)sub_140324c10(0, 14, 8) /* likely */;
    local_58 = (uint64_t)v20;
    v20->f0x0_64 = 0x67007200610054;
    v20->f0x8_32 = 0x740065;
    v20->f0xc_16 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint32_u *)&local_48[12] = 7;
    *(uint32_u *)&local_48[8] = 7;
    v21 = (struct s_140480680_39 *)sub_140324c10(*(uint64_u *)local_48, 14, 8) /* likely */;
    *(ptr_u *)local_48 = v21;
    v21->f0x0_64 = v20->f0x0_64;
    v21->f0x8_32 = v20->f0x8_32;
    v21->f0xc_16 = v20->f0xc_16;
    *(uint32_u *)&local_38[12] = v17;
    *(uint32_u *)&local_38[8] = v17;
    v22 = *(uint64_u *)local_38;
    if (v22 == 0) {
        if ((int32_t)v17 < 1) {
            v23 = (uint32_t)v17 == 0;
            v24 = 0;
            goto L_b31;
        }
    }
    v24 = sub_140324c10(v22, (uint32_t)(v17 << 1), 8) /* likely */;
    *(uint64_u *)local_38 = v24;
    v23 = (uint32_t)v17 == 0;
L_b31:
    if (!v23) {
        memcpy(v24, v16, (int64_t)(int32_t)v17 << 1) /* likely */;
    }
    sub_14046c920(&local_78, local_48);
    v25 = *(uint64_u *)local_38;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    v26 = *(uint64_u *)local_48;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    if (v20 != NULL) {
        sub_140324820(v20) /* likely */;
    }
    if (v16 != NULL) {
        sub_140324820(v16) /* likely */;
    }
    v27 = *(uint64_u *)(*(uint64_u *)v1 + 688);
    ((fn_t)v27)(v1, sub_1403c4d50(v2 + 4, &local_58), &local_78, 0) /* likely */;
    *(uint64_u *)local_50 = 0;
    v28 = local_58;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    v29 = *(uint32_u *)local_70;
    if (v29 >= 1) {
        v30 = 0;
        v31 = v29;
        do {
            v32 = v30 + local_78;
            *(uint64_u *)(v32 + 24) = 0;
            v33 = (void *)(v32 + 16);
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
                *(uint64_u *)v33 = 0;
            }
            *(uint64_u *)(v32 + 8) = 0;
            v35 = *(uint64_u *)v32;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
                *(uint64_u *)v32 = 0;
            }
            v30 = v30 + 32;
            v31 = v31 - 1;
        } while (v31 != 0);
    }
    *(uint64_u *)local_70 = 0;
    v36 = local_78;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
    }
    return;
}
