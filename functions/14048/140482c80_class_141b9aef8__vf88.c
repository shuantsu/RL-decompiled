/* class_141b9aef8::vf88 @ 0x140482c80
 * name: class_141b9aef8::vf88 (vtable); C name class_141b9aef8__vf88
 * 1074 bytes, 44 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140482cc8 sub_14054d630
 *   0x140482ce0 (indirect)
 *   0x140482d01 sub_140398300
 *   0x140482d26 sub_140324c10
 *   0x140482d71 sub_140324c10
 *   0x140482dbd sub_140324c10
 *   0x140482dec memcpy (import)
 *   0x140482e09 sub_1402d7bd0
 *   0x140482e29 sub_140324c10
 *   0x140482e6c sub_140324820
 *   0x140482e81 sub_140324820
 *   0x140482ea6 sub_140324c10
 *   0x140482eef sub_140324c10
 *   0x140482f3a sub_140324c10
 *   0x140482f60 memcpy (import)
 *   0x140482f86 sub_1402d7bd0
 *   0x140482fa6 sub_140324c10
 *   0x140482fe6 sub_140324820
 *   0x140483006 sub_1403c4d50
 *   0x140483019 (indirect)
 *   0x14048302c sub_140324820
 *   0x140483053 sub_140324820
 *   0x14048306b sub_140324820
 *   0x14048308b sub_140324820
 * structure: 21 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b973dc u"%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b9aef8 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf88(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140482c80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482c80_3) == 12, "");

struct s_140482c80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482c80_2) == 644, "");

struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

struct s_140482c80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482c80_32) == 10, "");

struct s_140482c80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482c80_33) == 10, "");

struct s_140482c80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482c80_34) == 12, "");

struct s_140482c80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482c80_35) == 12, "");

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x140482c80 class_141b9aef8__vf88 (1074 bytes)
// likely: that there is no result (heuristic)
void class_141b9aef8__vf88(struct class_141b9aef8 *this, uint32_t a2, struct s_140482c80_2 *a3, struct s_140482c80_3 *a4)
{
    struct s_140482c80_32 *v1;
    struct s_140482c80_33 *v2;
    int32_t v3, v7, v8, v9, v11, v19, v23, v24, v25, v27, v32;
    uint64_t v4, v5, v12, v13, v16, v21, v22, v28, v30, v31, v33, v34, v35, v37, v38, v39;
    uint32_t v6, v17, v18;
    void *v10, *v26, *v29, *v36;
    struct s_140482c80_34 *v14;
    struct s_140482c80_35 *v15;
    bool v20;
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
    sub_140398300(&local_a8, u"%d", a3->f0x280_32) /* likely */;
    local_98 = 0;
    local_90 = 5;
    local_8c = 5;
    v1 = (struct s_140482c80_32 *)sub_140324c10(0, 10, 8) /* likely */;
    local_98 = (uint64_t)v1;
    v1->f0x0_64 = 0x6d006100650054;
    v1->f0x8_16 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    *(uint32_u *)&local_68[12] = 5;
    *(uint32_u *)&local_68[8] = 5;
    v2 = (struct s_140482c80_33 *)sub_140324c10(*(uint64_u *)local_68, 10, 8) /* likely */;
    *(ptr_u *)local_68 = v2;
    v2->f0x0_64 = v1->f0x0_64;
    v2->f0x8_16 = v1->f0x8_16;
    v3 = *(uint32_u *)local_a0;
    *(uint32_u *)&local_58[12] = v3;
    *(uint32_u *)&local_58[8] = v3;
    v4 = *(uint64_u *)local_58;
    if (v4 != 0 || v3 >= 1) {
        v5 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
        *(uint64_u *)local_58 = v5;
        v6 = *(uint32_u *)local_a0;
        v4 = v5;
    } else {
        v6 = v3;
        v5 = 0;
    }
    if (v3 != 0) {
        memcpy(v5, v6 != 0 ? local_a8 : (uint64_t)&g_141a682c0, (int64_t)v3 << 1) /* likely */;
    }
    v7 = *(uint32_u *)local_b0;
    v8 = v7 + 1;
    *(uint32_u *)local_b0 = v8;
    v9 = *(uint32_u *)&local_b0[4];
    if (v8 <= v9) {
        v10 = (void *)local_b8;
    } else {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 32);
        *(uint32_u *)&local_b0[4] = v11;
        v10 = (void *)local_b8;
        if (v10 != NULL || v11 >= 1) {
            v10 = (void *)sub_140324c10(v10, (uint32_t)(v11 << 5), 8) /* likely */;
            local_b8 = (uint64_t)v10;
        }
    }
    v12 = ((int64_t)v7 << 5) + (uint64_t)v10;
    *(ptr_u *)v12 = v2;
    *(uint32_u *)(v12 + 8) = 5;
    *(uint32_u *)(v12 + 12) = 5;
    *(uint64_u *)(v12 + 16) = v4;
    *(uint32_u *)(v12 + 24) = *(uint32_u *)&local_58[8];
    *(uint32_u *)(v12 + 28) = v3;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    *(uint64_u *)local_a0 = 0;
    v13 = local_a8;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    local_a8 = 0;
    *(uint32_u *)local_a0 = 6;
    *(uint32_u *)&local_a0[4] = 6;
    v14 = (struct s_140482c80_34 *)sub_140324c10(0, 12, 8) /* likely */;
    local_a8 = (uint64_t)v14;
    v14->f0x0_64 = 0x75006c00610056;
    v14->f0x8_32 = 101;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint32_u *)&local_88[12] = 6;
    *(uint32_u *)&local_88[8] = 6;
    v15 = (struct s_140482c80_35 *)sub_140324c10(*(uint64_u *)local_88, 12, 8) /* likely */;
    *(ptr_u *)local_88 = v15;
    v15->f0x0_64 = v14->f0x0_64;
    v15->f0x8_32 = v14->f0x8_32;
    v16 = *(uint64_u *)local_78;
    if ((void *)local_78 == a4) {
        v17 = *(uint32_u *)&local_78[8];
        v18 = *(uint32_u *)&local_78[12];
    } else {
        v19 = a4->f0x8_32;
        *(uint32_u *)&local_78[12] = v19;
        *(uint32_u *)&local_78[8] = v19;
        if (v16 == 0) {
            if (v19 < 1) {
                v20 = v19 == 0;
                v21 = 0;
                goto L_b20;
            }
        }
        v21 = sub_140324c10(v16, (uint32_t)(v19 << 1), 8) /* likely */;
        *(uint64_u *)local_78 = v21;
        v20 = v19 == 0;
        v16 = v21;
    L_b20:
        if (v20) {
            v17 = v19;
            v18 = v19;
        } else {
            if (a4->f0x8_32 == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = a4->f0x0_64;
            }
            memcpy(v21, v22, (int64_t)v19 << 1) /* likely */;
            v17 = v19;
            v18 = v19;
        }
    }
    v23 = *(uint32_u *)local_b0;
    v24 = v23 + 1;
    *(uint32_u *)local_b0 = v24;
    v25 = *(uint32_u *)&local_b0[4];
    if (v24 <= v25) {
        v26 = (void *)local_b8;
    } else {
        v27 = (uint32_t)sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 32);
        *(uint32_u *)&local_b0[4] = v27;
        v26 = (void *)local_b8;
        if (v26 != NULL || v27 >= 1) {
            v26 = (void *)sub_140324c10(v26, (uint32_t)(v27 << 5), 8) /* likely */;
            local_b8 = (uint64_t)v26;
        }
    }
    v28 = ((int64_t)v23 << 5) + (uint64_t)v26;
    *(ptr_u *)v28 = v15;
    *(uint32_u *)(v28 + 8) = 6;
    *(uint32_u *)(v28 + 12) = 6;
    *(uint64_u *)(v28 + 16) = v16;
    *(uint32_u *)(v28 + 24) = v17;
    *(uint32_u *)(v28 + 28) = v18;
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    v29 = (void *)shadow_0;
    v30 = *(uint64_u *)(*(uint64_u *)v29 + 688);
    ((fn_t)v30)(v29, sub_1403c4d50(local_48 + 4, &local_a8), &local_b8, 0) /* likely */;
    *(uint64_u *)local_a0 = 0;
    v31 = local_a8;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
    }
    v32 = *(uint32_u *)local_b0;
    if (v32 >= 1) {
        v33 = 0;
        v34 = v32;
        do {
            v35 = v33 + local_b8;
            *(uint64_u *)(v35 + 24) = 0;
            v36 = (void *)(v35 + 16);
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                *(uint64_u *)v36 = 0;
            }
            *(uint64_u *)(v35 + 8) = 0;
            v38 = *(uint64_u *)v35;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
                *(uint64_u *)v35 = 0;
            }
            v33 = v33 + 32;
            v34 = v34 - 1;
        } while (v34 != 0);
    }
    *(uint64_u *)local_b0 = 0;
    v39 = local_b8;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    return;
}
