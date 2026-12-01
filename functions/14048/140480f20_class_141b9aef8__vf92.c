/* class_141b9aef8::vf92 @ 0x140480f20
 * name: class_141b9aef8::vf92 (vtable); C name class_141b9aef8__vf92
 * 1436 bytes, 64 blocks, 387 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140480f6c sub_14054d630
 *   0x140480f83 (indirect)
 *   0x140480fc1 sub_140324c10
 *   0x140480fe1 memcpy (import)
 *   0x140481000 sub_140324c10
 *   0x140481056 sub_140324c10
 *   0x1404810aa sub_140324c10
 *   0x1404810eb sub_140324c10
 *   0x140481104 memcpy (import)
 *   0x140481112 sub_14046c920
 *   0x140481121 sub_140324820
 *   0x140481130 sub_140324820
 *   0x14048113e sub_140324820
 *   0x14048114c sub_140324820
 *   0x140481177 sub_140324c10
 *   0x140481198 memcpy (import)
 *   0x1404811a7 sub_1403c4d50
 *   0x1404811cc sub_140324c10
 *   0x140481215 sub_140324c10
 *   0x140481256 sub_140324c10
 *   0x140481282 memcpy (import)
 *   0x140481290 sub_14046c920
 *   0x14048129f sub_140324820
 *   0x1404812ae sub_140324820
 *   0x1404812bc sub_140324820
 *   0x1404812cf sub_140324820
 *   0x1404812e4 sub_140398300
 *   0x140481309 sub_140324c10
 *   0x140481354 sub_140324c10
 *   0x140481392 sub_140324c10
 *   0x1404813b5 memcpy (import)
 *   0x1404813c3 sub_14046c920
 *   0x1404813d2 sub_140324820
 *   0x1404813e1 sub_140324820
 *   0x1404813ef sub_140324820
 *   0x140481402 sub_140324820
 *   0x14048141a sub_1403c4d50
 *   0x14048142d (indirect)
 *   0x14048143d sub_140324820
 *   0x140481464 sub_140324820
 *   0x140481479 sub_140324820
 *   0x140481498 sub_140324820
 * structure: 31 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b974d4 u"%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b9aef8 (slot 92, introduced)
 * vtable slots:
 *   slot 92 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf92(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140480f20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480f20_3) == 60, "");

struct s_140480f20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140480f20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480f20_2) == 656, "");

struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

struct s_140480f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480f20_32) == 660, "");

struct s_140480f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480f20_33) == 30, "");

struct s_140480f20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480f20_34) == 14, "");

struct s_140480f20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480f20_35) == 14, "");

struct s_140480f20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480f20_36) == 12, "");

struct s_140480f20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480f20_37) == 12, "");

struct s_140480f20_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480f20_38) == 10, "");

struct s_140480f20_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140480f20_39) == 10, "");

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x140480f20 class_141b9aef8__vf92 (1436 bytes)
// likely: that there is no result (heuristic)
void class_141b9aef8__vf92(struct class_141b9aef8 *this, uint32_t a2, struct s_140480f20_2 *a3, struct s_140480f20_3 *a4, uint32_t a5)
{
    void *v1, *v41;
    uint64_t v2, v5, v10, v12, v13, v14, v15, v20, v21, v23, v24, v25, v29, v30, v32, v33, v34, v35, v36,
        v38, v39, v40, v42, v43, v44;
    struct s_140480f20_32 *v3;
    struct s_140480f20_33 *v4, *v7;
    int32_t v6, v16, v19, v28, v37;
    struct s_140480f20_34 *v8;
    struct s_140480f20_35 *v9;
    bool v11;
    struct s_140480f20_36 *v17;
    struct s_140480f20_37 *v18;
    uint32_t v22, v31;
    struct s_140480f20_38 *v26;
    struct s_140480f20_39 *v27;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint8_t local_38[16];

    if ((this->f0xe0_8 & 1) == 0 || a3 == NULL || a4 == NULL) {
        return;
    }
    v1 = (void *)sub_14054d630();
    v2 = this->vt->vf78(this, a2) /* likely */;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v3 = (struct s_140480f20_32 *)a3->f0x288_64;
    local_78 = 0;
    if (v3 == NULL) {
        *(uint32_u *)local_70 = 15;
        *(uint32_u *)&local_70[4] = 15;
        v4 = (struct s_140480f20_33 *)sub_140324c10(0, 30, 8) /* likely */;
        local_78 = (uint64_t)v4;
        *(uint64_u *)v4 = 0x410056004e0049;
        *(uint64_u *)((void *)v4 + 8) = 0x2000440049004c;
        v4->f0x10_64 = 0x590041004c0050;
        v4->f0x18_32 = 0x520045;
        v4->f0x1c_16 = 0;
        v5 = 15;
    } else {
        v6 = v3->f0x290_32;
        *(uint32_u *)local_70 = v6;
        *(uint32_u *)&local_70[4] = v6;
        if (v6 < 1) {
            v7 = NULL;
            v4 = NULL;
        } else {
            v7 = (struct s_140480f20_33 *)sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_78 = (uint64_t)v7;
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
    v8 = (struct s_140480f20_34 *)sub_140324c10(0, 14, 8) /* likely */;
    local_58 = (uint64_t)v8;
    v8->f0x0_64 = 0x790061006c0050;
    v8->f0x8_32 = 0x720065;
    v8->f0xc_16 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint32_u *)&local_48[12] = 7;
    *(uint32_u *)&local_48[8] = 7;
    v9 = (struct s_140480f20_35 *)sub_140324c10(*(uint64_u *)local_48, 14, 8) /* likely */;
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
    sub_14046c920(&local_68, local_48);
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
    if (a4->f0x38_32 != -1) {
        sub_1403c4d50((void *)a4 + 72, &local_78);
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 16;
        *(uint32_u *)&local_70[4] = 16;
        v15 = sub_140324c10(0, 32, 8) /* likely */;
        local_78 = v15;
        v16 = *(uint32_u *)local_70;
        if (v16 != 0) {
            memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
        }
    }
    local_58 = 0;
    *(uint32_u *)local_50 = 6;
    *(uint32_u *)&local_50[4] = 6;
    v17 = (struct s_140480f20_36 *)sub_140324c10(0, 12, 8) /* likely */;
    local_58 = (uint64_t)v17;
    v17->f0x0_64 = 0x730061006c0043;
    v17->f0x8_32 = 115;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint32_u *)&local_48[12] = 6;
    *(uint32_u *)&local_48[8] = 6;
    v18 = (struct s_140480f20_37 *)sub_140324c10(*(uint64_u *)local_48, 12, 8) /* likely */;
    *(ptr_u *)local_48 = v18;
    v18->f0x0_64 = v17->f0x0_64;
    v18->f0x8_32 = v17->f0x8_32;
    v19 = *(uint32_u *)local_70;
    *(uint32_u *)&local_38[12] = v19;
    *(uint32_u *)&local_38[8] = v19;
    v20 = *(uint64_u *)local_38;
    if (v20 != 0 || v19 >= 1) {
        v21 = sub_140324c10(v20, (uint32_t)(v19 << 1), 8) /* likely */;
        *(uint64_u *)local_38 = v21;
        v22 = *(uint32_u *)local_70;
    } else {
        v22 = v19;
        v21 = 0;
    }
    if (v19 != 0) {
        memcpy(v21, v22 != 0 ? local_78 : (uint64_t)&g_141a682c0, (int64_t)v19 << 1) /* likely */;
    }
    sub_14046c920(&local_68, local_48);
    v23 = *(uint64_u *)local_38;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    v24 = *(uint64_u *)local_48;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    if (v17 != NULL) {
        sub_140324820(v17) /* likely */;
    }
    *(uint64_u *)local_70 = 0;
    v25 = local_78;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    sub_140398300(&local_78, u"%d", a5) /* likely */;
    local_58 = 0;
    *(uint32_u *)local_50 = 5;
    *(uint32_u *)&local_50[4] = 5;
    v26 = (struct s_140480f20_38 *)sub_140324c10(0, 10, 8) /* likely */;
    local_58 = (uint64_t)v26;
    v26->f0x0_64 = 0x6d006100650054;
    v26->f0x8_16 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint32_u *)&local_48[12] = 5;
    *(uint32_u *)&local_48[8] = 5;
    v27 = (struct s_140480f20_39 *)sub_140324c10(*(uint64_u *)local_48, 10, 8) /* likely */;
    *(ptr_u *)local_48 = v27;
    v27->f0x0_64 = v26->f0x0_64;
    v27->f0x8_16 = v26->f0x8_16;
    v28 = *(uint32_u *)local_70;
    *(uint32_u *)&local_38[12] = v28;
    *(uint32_u *)&local_38[8] = v28;
    v29 = *(uint64_u *)local_38;
    if (v29 != 0 || v28 >= 1) {
        v30 = sub_140324c10(v29, (uint32_t)(v28 << 1), 8) /* likely */;
        *(uint64_u *)local_38 = v30;
        v31 = *(uint32_u *)local_70;
    } else {
        v31 = v28;
        v30 = 0;
    }
    if (v28 != 0) {
        memcpy(v30, v31 != 0 ? local_78 : (uint64_t)&g_141a682c0, (int64_t)v28 << 1) /* likely */;
    }
    sub_14046c920(&local_68, local_48);
    v32 = *(uint64_u *)local_38;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    v33 = *(uint64_u *)local_48;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    if (v26 != NULL) {
        sub_140324820(v26) /* likely */;
    }
    *(uint64_u *)local_70 = 0;
    v34 = local_78;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
    }
    v35 = *(uint64_u *)(*(uint64_u *)v1 + 688);
    ((fn_t)v35)(v1, sub_1403c4d50(v2 + 4, &local_58), &local_68, 0) /* likely */;
    *(uint64_u *)local_50 = 0;
    v36 = local_58;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
    }
    v37 = *(uint32_u *)local_60;
    if (v37 >= 1) {
        v38 = 0;
        v39 = v37;
        do {
            v40 = local_68 + v38;
            *(uint64_u *)(v40 + 24) = 0;
            v41 = (void *)(v40 + 16);
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
                *(uint64_u *)v41 = 0;
            }
            *(uint64_u *)(v40 + 8) = 0;
            v43 = *(uint64_u *)v40;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
                *(uint64_u *)v40 = 0;
            }
            v38 = v38 + 32;
            v39 = v39 - 1;
        } while (v39 != 0);
    }
    *(uint64_u *)local_60 = 0;
    v44 = local_68;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
    }
    return;
}
