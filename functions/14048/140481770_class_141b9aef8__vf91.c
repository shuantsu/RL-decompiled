/* class_141b9aef8::vf91 @ 0x140481770
 * name: class_141b9aef8::vf91 (vtable); C name class_141b9aef8__vf91
 * 1231 bytes, 50 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1090
 * calls:
 *   0x1404817b8 sub_14054d630
 *   0x1404817d0 (indirect)
 *   0x14048180f sub_140324c10
 *   0x14048182f memcpy (import)
 *   0x14048184e sub_140324c10
 *   0x1404818a4 sub_140324c10
 *   0x1404818f8 sub_140324c10
 *   0x14048193f sub_140324c10
 *   0x14048195b memcpy (import)
 *   0x140481979 sub_1402d7bd0
 *   0x140481999 sub_140324c10
 *   0x1404819d8 sub_140324820
 *   0x1404819e6 sub_140324820
 *   0x140481a0e sub_140324c10
 *   0x140481a62 sub_140324c10
 *   0x140481ab8 sub_140324c10
 *   0x140481adb memcpy (import)
 *   0x140481aef memcpy (import)
 *   0x140481b14 sub_1402d7bd0
 *   0x140481b34 sub_140324c10
 *   0x140481b73 sub_140324820
 *   0x140481b93 sub_1403c4d50
 *   0x140481ba6 (indirect)
 *   0x140481bb6 sub_140324820
 *   0x140481be4 sub_140324820
 *   0x140481bf9 sub_140324820
 *   0x140481c18 sub_140324820
 * structure: 25 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: class_141b9aef8 (slot 91, introduced)
 * vtable slots:
 *   slot 91 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf91(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140481770_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481770_3) == 12, "");

struct s_140481770_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140481770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481770_2) == 656, "");

struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

struct s_140481770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481770_32) == 660, "");

struct s_140481770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481770_33) == 30, "");

struct s_140481770_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481770_34) == 14, "");

struct s_140481770_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481770_35) == 14, "");

struct s_140481770_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481770_36) == 14, "");

struct s_140481770_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140481770_37) == 14, "");

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x140481770 class_141b9aef8__vf91 (1231 bytes)
// likely: that there is no result (heuristic)
void class_141b9aef8__vf91(struct class_141b9aef8 *this, uint32_t a2, struct s_140481770_2 *a3, struct s_140481770_3 *a4)
{
    struct s_140481770_32 *v1;
    struct s_140481770_33 *v2, *v5;
    uint64_t v3, v8, v10, v16, v19, v24, v30, v32, v33, v35, v36, v37, v39, v40, v41;
    int32_t v4, v11, v12, v13, v15, v22, v25, v26, v27, v29, v34;
    struct s_140481770_34 *v6;
    struct s_140481770_35 *v7;
    bool v9, v23;
    void *v14, *v28, *v31, *v38;
    struct s_140481770_36 *v17;
    struct s_140481770_37 *v18;
    uint32_t v20, v21;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0xe0_8 & 1) == 0 || a3 == NULL) {
        return;
    }
    shadow_0 = sub_14054d630();
    local_48 = this->vt->vf78(this, a2) /* likely */;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    v1 = (struct s_140481770_32 *)a3->f0x288_64;
    local_a8 = 0;
    if (v1 == NULL) {
        *(uint32_u *)local_a0 = 15;
        *(uint32_u *)&local_a0[4] = 15;
        v2 = (struct s_140481770_33 *)sub_140324c10(0, 30, 8) /* likely */;
        local_a8 = (uint64_t)v2;
        *(uint64_u *)v2 = 0x410056004e0049;
        *(uint64_u *)((void *)v2 + 8) = 0x2000440049004c;
        v2->f0x10_64 = 0x590041004c0050;
        v2->f0x18_32 = 0x520045;
        v2->f0x1c_16 = 0;
        v3 = 15;
    } else {
        v4 = v1->f0x290_32;
        *(uint32_u *)local_a0 = v4;
        *(uint32_u *)&local_a0[4] = v4;
        if (v4 < 1) {
            v5 = NULL;
            v2 = NULL;
        } else {
            v5 = (struct s_140481770_33 *)sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            local_a8 = (uint64_t)v5;
            v2 = v5;
        }
        if (v4 == 0) {
            v3 = v4;
        } else {
            memcpy(v5, v1->f0x288_64, (int64_t)v4 << 1) /* likely */;
            v3 = v4;
        }
    }
    local_98 = 0;
    local_90 = 7;
    local_8c = 7;
    v6 = (struct s_140481770_34 *)sub_140324c10(0, 14, 8) /* likely */;
    local_98 = (uint64_t)v6;
    v6->f0x0_64 = 0x790061006c0050;
    v6->f0x8_32 = 0x720065;
    v6->f0xc_16 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    *(uint32_u *)&local_68[12] = 7;
    *(uint32_u *)&local_68[8] = 7;
    v7 = (struct s_140481770_35 *)sub_140324c10(*(uint64_u *)local_68, 14, 8) /* likely */;
    *(ptr_u *)local_68 = v7;
    v7->f0x0_64 = v6->f0x0_64;
    v7->f0x8_32 = v6->f0x8_32;
    v7->f0xc_16 = v6->f0xc_16;
    *(uint32_u *)&local_58[12] = v3;
    *(uint32_u *)&local_58[8] = v3;
    v8 = *(uint64_u *)local_58;
    if (v8 == 0) {
        if ((int32_t)v3 < 1) {
            v9 = (uint32_t)v3 == 0;
            v10 = 0;
            goto L_b11;
        }
    }
    v10 = sub_140324c10(v8, (uint32_t)(v3 << 1), 8) /* likely */;
    *(uint64_u *)local_58 = v10;
    v9 = (uint32_t)v3 == 0;
    v8 = v10;
L_b11:
    if (!v9) {
        memcpy(v10, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    v11 = *(uint32_u *)local_b0;
    v12 = v11 + 1;
    *(uint32_u *)local_b0 = v12;
    v13 = *(uint32_u *)&local_b0[4];
    if (v12 <= v13) {
        v14 = (void *)local_b8;
    } else {
        v15 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 32);
        *(uint32_u *)&local_b0[4] = v15;
        v14 = (void *)local_b8;
        if (v14 != NULL || v15 >= 1) {
            v14 = (void *)sub_140324c10(v14, (uint32_t)(v15 << 5), 8) /* likely */;
            local_b8 = (uint64_t)v14;
        }
    }
    v16 = ((int64_t)v11 << 5) + (uint64_t)v14;
    *(ptr_u *)v16 = v7;
    *(uint32_u *)(v16 + 8) = 7;
    *(uint32_u *)(v16 + 12) = 7;
    *(uint64_u *)(v16 + 16) = v8;
    *(uint32_u *)(v16 + 24) = v3;
    *(uint32_u *)(v16 + 28) = v3;
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    local_a8 = 0;
    *(uint32_u *)local_a0 = 7;
    *(uint32_u *)&local_a0[4] = 7;
    v17 = (struct s_140481770_36 *)sub_140324c10(0, 14, 8) /* likely */;
    local_a8 = (uint64_t)v17;
    v17->f0x0_64 = 0x69007200740053;
    v17->f0x8_32 = 0x67006e;
    v17->f0xc_16 = 0;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint32_u *)&local_88[12] = 7;
    *(uint32_u *)&local_88[8] = 7;
    v18 = (struct s_140481770_37 *)sub_140324c10(*(uint64_u *)local_88, 14, 8) /* likely */;
    *(ptr_u *)local_88 = v18;
    v18->f0x0_64 = v17->f0x0_64;
    v18->f0x8_32 = v17->f0x8_32;
    v18->f0xc_16 = v17->f0xc_16;
    v19 = *(uint64_u *)local_78;
    if ((void *)local_78 == a4) {
        v20 = *(uint32_u *)&local_78[8];
        v21 = *(uint32_u *)&local_78[12];
    } else {
        v22 = a4->f0x8_32;
        *(uint32_u *)&local_78[12] = v22;
        *(uint32_u *)&local_78[8] = v22;
        if (v19 == 0) {
            if (v22 < 1) {
                v23 = v22 == 0;
                v24 = 0;
                goto L_b26;
            }
        }
        v24 = sub_140324c10(v19, (uint32_t)(v22 << 1), 8) /* likely */;
        *(uint64_u *)local_78 = v24;
        v23 = v22 == 0;
        v19 = v24;
    L_b26:
        if (v23) {
            v20 = v22;
            v21 = v22;
        } else if (a4->f0x8_32 == 0) {
            memcpy(v24, &g_141a682c0, (int64_t)v22 << 1) /* likely */;
            v20 = v22;
            v21 = v22;
        } else {
            memcpy(v24, a4->f0x0_64, (int64_t)v22 << 1) /* likely */;
            v20 = v22;
            v21 = v22;
        }
    }
    v25 = *(uint32_u *)local_b0;
    v26 = v25 + 1;
    *(uint32_u *)local_b0 = v26;
    v27 = *(uint32_u *)&local_b0[4];
    if (v26 <= v27) {
        v28 = (void *)local_b8;
    } else {
        v29 = (uint32_t)sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 32);
        *(uint32_u *)&local_b0[4] = v29;
        v28 = (void *)local_b8;
        if (v28 != NULL || v29 >= 1) {
            v28 = (void *)sub_140324c10(v28, (uint32_t)(v29 << 5), 8) /* likely */;
            local_b8 = (uint64_t)v28;
        }
    }
    v30 = ((int64_t)v25 << 5) + (uint64_t)v28;
    *(ptr_u *)v30 = v18;
    *(uint32_u *)(v30 + 8) = 7;
    *(uint32_u *)(v30 + 12) = 7;
    *(uint64_u *)(v30 + 16) = v19;
    *(uint32_u *)(v30 + 24) = v20;
    *(uint32_u *)(v30 + 28) = v21;
    if (v17 != NULL) {
        sub_140324820(v17) /* likely */;
    }
    v31 = (void *)shadow_0;
    v32 = *(uint64_u *)(*(uint64_u *)v31 + 688);
    ((fn_t)v32)(v31, sub_1403c4d50(local_48 + 4, &local_a8), &local_b8, 0) /* likely */;
    *(uint64_u *)local_a0 = 0;
    v33 = local_a8;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    v34 = *(uint32_u *)local_b0;
    if (v34 >= 1) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = local_b8 + v35;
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
    *(uint64_u *)local_b0 = 0;
    v41 = local_b8;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
    }
    return;
}
