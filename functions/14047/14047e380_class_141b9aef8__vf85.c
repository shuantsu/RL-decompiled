/* class_141b9aef8::vf85 @ 0x14047e380
 * name: class_141b9aef8::vf85 (vtable); C name class_141b9aef8__vf85
 * 1925 bytes, 69 blocks, 526 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0fd0
 * calls:
 *   0x14047e3c0 sub_14054d630
 *   0x14047e3d1 (indirect)
 *   0x14047e3fb sub_140398300
 *   0x14047e420 sub_140324c10
 *   0x14047e467 sub_140324c10
 *   0x14047e4b2 sub_140324c10
 *   0x14047e4e1 memcpy (import)
 *   0x14047e4fe sub_1402d7bd0
 *   0x14047e51e sub_140324c10
 *   0x14047e56a sub_140324820
 *   0x14047e57f sub_140324820
 *   0x14047e5a1 sub_140398300
 *   0x14047e5c6 sub_140324c10
 *   0x14047e60d sub_140324c10
 *   0x14047e653 sub_140324c10
 *   0x14047e679 memcpy (import)
 *   0x14047e696 sub_1402d7bd0
 *   0x14047e6b6 sub_140324c10
 *   0x14047e702 sub_140324820
 *   0x14047e717 sub_140324820
 *   0x14047e739 sub_140398300
 *   0x14047e75e sub_140324c10
 *   0x14047e7a5 sub_140324c10
 *   0x14047e7eb sub_140324c10
 *   0x14047e811 memcpy (import)
 *   0x14047e82e sub_1402d7bd0
 *   0x14047e84e sub_140324c10
 *   0x14047e89a sub_140324820
 *   0x14047e8af sub_140324820
 *   0x14047e8cc sub_140398300
 *   0x14047e8f1 sub_140324c10
 *   0x14047e93a sub_140324c10
 *   0x14047e982 sub_140324c10
 *   0x14047e9a8 memcpy (import)
 *   0x14047e9c5 sub_1402d7bd0
 *   0x14047e9e5 sub_140324c10
 *   0x14047ea26 sub_140324820
 *   0x14047ea3c sub_140324820
 *   0x14047ea5c sub_1403c4d50
 *   0x14047ea6f (indirect)
 *   0x14047ea7f sub_140324820
 *   0x14047eaa4 sub_140324820
 *   0x14047eabc sub_140324820
 *   0x14047eadc sub_140324820
 * structure: 31 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141b972e0 u"%.2f"
 *   0x141b97308 u"%.2f"
 *   0x141b97330 u"%.2f"
 *   0x141b97358 u"%.2f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b9aef8 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

struct s_14047e380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e380_32) == 20, "");

struct s_14047e380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e380_33) == 20, "");

struct s_14047e380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e380_34) == 8, "");

struct s_14047e380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e380_35) == 20, "");

struct s_14047e380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e380_36) == 20, "");

struct s_14047e380_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e380_37) == 12, "");

struct s_14047e380_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e380_38) == 20, "");

struct s_14047e380_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e380_39) == 20, "");

struct s_14047e380_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e380_40) == 12, "");

struct s_14047e380_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e380_41) == 12, "");

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x14047e380 class_141b9aef8__vf85 (1925 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141b9aef8__vf85(struct class_141b9aef8 *this, uint32_t a2, void *a3, float a4)
{
    struct s_14047e380_32 *v1;
    struct s_14047e380_33 *v2;
    int32_t v3, v7, v8, v9, v11, v17, v21, v22, v23, v25, v31, v35, v36, v37, v39, v45, v49, v50, v51,
        v53, v59;
    uint64_t v4, v5, v12, v14, v18, v19, v26, v28, v32, v33, v40, v42, v46, v47, v54, v55, v57, v58, v60,
        v61, v62, v64, v65, v66;
    uint32_t v6, v20, v34, v48;
    void *v10, *v13, *v24, *v27, *v38, *v41, *v52, *v56, *v63;
    struct s_14047e380_35 *v15;
    struct s_14047e380_36 *v16;
    struct s_14047e380_38 *v29;
    struct s_14047e380_39 *v30;
    struct s_14047e380_40 *v43;
    struct s_14047e380_41 *v44;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    if ((this->f0xe0_8 & 1) == 0) {
        return;
    }
    shadow_0 = sub_14054d630();
    local_c8 = this->vt->vf78(this, a2) /* likely */;
    local_b0 = 0;
    *(uint64_u *)local_a8 = 0;
    sub_140398300(&local_a0, u"%.2f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)a3)) /* likely */;
    local_c0 = 0;
    local_b8 = 10;
    local_b4 = 10;
    v1 = (struct s_14047e380_32 *)sub_140324c10(0, 20, 8) /* likely */;
    local_c0 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x690073006f0050;
    *(uint64_u *)((void *)v1 + 8) = 0x6e006f00690074;
    v1->f0x10_32 = 88;
    *(uint128_u *)local_90 = 0;
    *(uint128_u *)local_80 = 0;
    *(uint32_u *)&local_90[12] = 10;
    *(uint32_u *)&local_90[8] = 10;
    v2 = (struct s_14047e380_33 *)sub_140324c10(*(uint64_u *)local_90, 20, 8) /* likely */;
    *(ptr_u *)local_90 = v2;
    *(uint128_u *)v2 = *(uint128_u *)v1;
    v2->f0x10_32 = v1->f0x10_32;
    v3 = *(uint32_u *)local_98;
    *(uint32_u *)&local_80[12] = v3;
    *(uint32_u *)&local_80[8] = v3;
    v4 = *(uint64_u *)local_80;
    if (v4 != 0 || v3 >= 1) {
        v5 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
        *(uint64_u *)local_80 = v5;
        v6 = *(uint32_u *)local_98;
        v4 = v5;
    } else {
        v6 = v3;
        v5 = 0;
    }
    if (v3 != 0) {
        memcpy(v5, v6 != 0 ? local_a0 : (uint64_t)&g_141a682c0, (int64_t)v3 << 1) /* likely */;
    }
    v7 = *(uint32_u *)local_a8;
    v8 = v7 + 1;
    *(uint32_u *)local_a8 = v8;
    v9 = *(uint32_u *)&local_a8[4];
    if (v8 <= v9) {
        v10 = (void *)local_b0;
    } else {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 32);
        *(uint32_u *)&local_a8[4] = v11;
        v10 = (void *)local_b0;
        if (v10 != NULL || v11 >= 1) {
            v10 = (void *)sub_140324c10(v10, (uint32_t)(v11 << 5), 8) /* likely */;
            local_b0 = (uint64_t)v10;
        }
    }
    v12 = ((int64_t)v7 << 5) + (uint64_t)v10;
    local_c0 = v12;
    *(ptr_u *)v12 = v2;
    *(uint32_u *)(v12 + 8) = 10;
    *(uint32_u *)(v12 + 12) = 10;
    v13 = (void *)(v12 + 16);
    local_c0 = (uint64_t)v13;
    *(uint64_u *)v13 = v4;
    *(uint32_u *)(v12 + 24) = v3;
    *(uint32_u *)(v12 + 28) = v3;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    *(uint64_u *)local_98 = 0;
    v14 = local_a0;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    sub_140398300(&local_a0, u"%.2f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(shadow_2 + 4))) /* likely */;
    local_c0 = 0;
    local_b8 = 10;
    local_b4 = 10;
    v15 = (struct s_14047e380_35 *)sub_140324c10(0, 20, 8) /* likely */;
    local_c0 = (uint64_t)v15;
    *(uint64_u *)v15 = 0x690073006f0050;
    *(uint64_u *)((void *)v15 + 8) = 0x6e006f00690074;
    v15->f0x10_32 = 89;
    *(uint128_u *)local_90 = 0;
    *(uint128_u *)local_80 = 0;
    *(uint32_u *)&local_90[12] = 10;
    *(uint32_u *)&local_90[8] = 10;
    v16 = (struct s_14047e380_36 *)sub_140324c10(*(uint64_u *)local_90, 20, 8) /* likely */;
    *(ptr_u *)local_90 = v16;
    *(uint128_u *)v16 = *(uint128_u *)v15;
    v16->f0x10_32 = v15->f0x10_32;
    v17 = *(uint32_u *)local_98;
    *(uint32_u *)&local_80[12] = v17;
    *(uint32_u *)&local_80[8] = v17;
    v18 = *(uint64_u *)local_80;
    if (v18 != 0 || v17 >= 1) {
        v19 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
        *(uint64_u *)local_80 = v19;
        v20 = *(uint32_u *)local_98;
        v18 = v19;
    } else {
        v20 = v17;
        v19 = 0;
    }
    if (v17 != 0) {
        memcpy(v19, v20 != 0 ? local_a0 : (uint64_t)&g_141a682c0, (int64_t)v17 << 1) /* likely */;
    }
    v21 = *(uint32_u *)local_a8;
    v22 = v21 + 1;
    *(uint32_u *)local_a8 = v22;
    v23 = *(uint32_u *)&local_a8[4];
    if (v22 <= v23) {
        v24 = (void *)local_b0;
    } else {
        v25 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 32);
        *(uint32_u *)&local_a8[4] = v25;
        v24 = (void *)local_b0;
        if (v24 != NULL || v25 >= 1) {
            v24 = (void *)sub_140324c10(v24, (uint32_t)(v25 << 5), 8) /* likely */;
            local_b0 = (uint64_t)v24;
        }
    }
    v26 = ((int64_t)v21 << 5) + (uint64_t)v24;
    local_c0 = v26;
    *(ptr_u *)v26 = v16;
    *(uint32_u *)(v26 + 8) = 10;
    *(uint32_u *)(v26 + 12) = 10;
    v27 = (void *)(v26 + 16);
    local_c0 = (uint64_t)v27;
    *(uint64_u *)v27 = v18;
    *(uint32_u *)(v26 + 24) = v17;
    *(uint32_u *)(v26 + 28) = v17;
    if (v15 != NULL) {
        sub_140324820(v15) /* likely */;
    }
    *(uint64_u *)local_98 = 0;
    v28 = local_a0;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    sub_140398300(&local_a0, u"%.2f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(shadow_2 + 8))) /* likely */;
    local_c0 = 0;
    local_b8 = 10;
    local_b4 = 10;
    v29 = (struct s_14047e380_38 *)sub_140324c10(0, 20, 8) /* likely */;
    local_c0 = (uint64_t)v29;
    *(uint64_u *)v29 = 0x690073006f0050;
    *(uint64_u *)((void *)v29 + 8) = 0x6e006f00690074;
    v29->f0x10_32 = 90;
    *(uint128_u *)local_90 = 0;
    *(uint128_u *)local_80 = 0;
    *(uint32_u *)&local_90[12] = 10;
    *(uint32_u *)&local_90[8] = 10;
    v30 = (struct s_14047e380_39 *)sub_140324c10(*(uint64_u *)local_90, 20, 8) /* likely */;
    *(ptr_u *)local_90 = v30;
    *(uint128_u *)v30 = *(uint128_u *)v29;
    v30->f0x10_32 = v29->f0x10_32;
    v31 = *(uint32_u *)local_98;
    *(uint32_u *)&local_80[12] = v31;
    *(uint32_u *)&local_80[8] = v31;
    v32 = *(uint64_u *)local_80;
    if (v32 != 0 || v31 >= 1) {
        v33 = sub_140324c10(v32, (uint32_t)(v31 << 1), 8) /* likely */;
        *(uint64_u *)local_80 = v33;
        v34 = *(uint32_u *)local_98;
        v32 = v33;
    } else {
        v34 = v31;
        v33 = 0;
    }
    if (v31 != 0) {
        memcpy(v33, v34 != 0 ? local_a0 : (uint64_t)&g_141a682c0, (int64_t)v31 << 1) /* likely */;
    }
    v35 = *(uint32_u *)local_a8;
    v36 = v35 + 1;
    *(uint32_u *)local_a8 = v36;
    v37 = *(uint32_u *)&local_a8[4];
    if (v36 <= v37) {
        v38 = (void *)local_b0;
    } else {
        v39 = (uint32_t)sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 32);
        *(uint32_u *)&local_a8[4] = v39;
        v38 = (void *)local_b0;
        if (v38 != NULL || v39 >= 1) {
            v38 = (void *)sub_140324c10(v38, (uint32_t)(v39 << 5), 8) /* likely */;
            local_b0 = (uint64_t)v38;
        }
    }
    v40 = ((int64_t)v35 << 5) + (uint64_t)v38;
    local_c0 = v40;
    *(ptr_u *)v40 = v30;
    *(uint32_u *)(v40 + 8) = 10;
    *(uint32_u *)(v40 + 12) = 10;
    v41 = (void *)(v40 + 16);
    local_c0 = (uint64_t)v41;
    *(uint64_u *)v41 = v32;
    *(uint32_u *)(v40 + 24) = v31;
    *(uint32_u *)(v40 + 28) = v31;
    if (v29 != NULL) {
        sub_140324820(v29) /* likely */;
    }
    *(uint64_u *)local_98 = 0;
    v42 = local_a0;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    sub_140398300(&local_a0, u"%.2f", (double)a4) /* likely */;
    local_c0 = 0;
    local_b8 = 6;
    local_b4 = 6;
    v43 = (struct s_14047e380_40 *)sub_140324c10(0, 12, 8) /* likely */;
    local_c0 = (uint64_t)v43;
    v43->f0x0_64 = 0x75006c00610056;
    v43->f0x8_32 = 101;
    *(uint128_u *)local_90 = 0;
    *(uint128_u *)local_80 = 0;
    *(uint32_u *)&local_90[12] = 6;
    *(uint32_u *)&local_90[8] = 6;
    v44 = (struct s_14047e380_41 *)sub_140324c10(*(uint64_u *)local_90, 12, 8) /* likely */;
    *(ptr_u *)local_90 = v44;
    v44->f0x0_64 = v43->f0x0_64;
    v44->f0x8_32 = v43->f0x8_32;
    v45 = *(uint32_u *)local_98;
    *(uint32_u *)&local_80[12] = v45;
    *(uint32_u *)&local_80[8] = v45;
    v46 = *(uint64_u *)local_80;
    if (v46 != 0 || v45 >= 1) {
        v47 = sub_140324c10(v46, (uint32_t)(v45 << 1), 8) /* likely */;
        *(uint64_u *)local_80 = v47;
        v48 = *(uint32_u *)local_98;
        v46 = v47;
    } else {
        v48 = v45;
        v47 = 0;
    }
    if (v45 != 0) {
        memcpy(v47, v48 != 0 ? local_a0 : (uint64_t)&g_141a682c0, (int64_t)v45 << 1) /* likely */;
    }
    v49 = *(uint32_u *)local_a8;
    v50 = v49 + 1;
    *(uint32_u *)local_a8 = v50;
    v51 = *(uint32_u *)&local_a8[4];
    if (v50 <= v51) {
        v52 = (void *)local_b0;
    } else {
        v53 = (uint32_t)sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 32);
        *(uint32_u *)&local_a8[4] = v53;
        v52 = (void *)local_b0;
        if (v52 != NULL || v53 >= 1) {
            v52 = (void *)sub_140324c10(v52, (uint32_t)(v53 << 5), 8) /* likely */;
            local_b0 = (uint64_t)v52;
        }
    }
    v54 = ((int64_t)v49 << 5) + (uint64_t)v52;
    *(ptr_u *)v54 = v44;
    *(uint32_u *)(v54 + 8) = 6;
    *(uint32_u *)(v54 + 12) = 6;
    *(uint64_u *)(v54 + 16) = v46;
    *(uint32_u *)(v54 + 24) = v45;
    *(uint32_u *)(v54 + 28) = v45;
    if (v43 != NULL) {
        sub_140324820(v43) /* likely */;
    }
    *(uint64_u *)local_98 = 0;
    v55 = local_a0;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
    }
    v56 = (void *)shadow_0;
    v57 = *(uint64_u *)(*(uint64_u *)v56 + 688);
    ((fn_t)v57)(v56, sub_1403c4d50(local_c8 + 4, &local_a0), &local_b0, 0) /* likely */;
    *(uint64_u *)local_98 = 0;
    v58 = local_a0;
    if (v58 != 0) {
        sub_140324820(v58) /* likely */;
    }
    v59 = *(uint32_u *)local_a8;
    if (v59 >= 1) {
        v60 = 0;
        v61 = v59;
        do {
            v62 = v60 + local_b0;
            *(uint64_u *)(v62 + 24) = 0;
            v63 = (void *)(v62 + 16);
            v64 = *(uint64_u *)v63;
            if (v64 != 0) {
                sub_140324820(v64) /* likely */;
                *(uint64_u *)v63 = 0;
            }
            *(uint64_u *)(v62 + 8) = 0;
            v65 = *(uint64_u *)v62;
            if (v65 != 0) {
                sub_140324820(v65) /* likely */;
                *(uint64_u *)v62 = 0;
            }
            v60 = v60 + 32;
            v61 = v61 - 1;
        } while (v61 != 0);
    }
    *(uint64_u *)local_a8 = 0;
    v66 = local_b0;
    if (v66 != 0) {
        sub_140324820(v66) /* likely */;
    }
    return;
}
