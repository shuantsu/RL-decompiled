/* class_141b9aef8::vf87 @ 0x140482100
 * name: class_141b9aef8::vf87 (vtable); C name class_141b9aef8__vf87
 * 1129 bytes, 42 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048214b sub_14054d630
 *   0x140482163 (indirect)
 *   0x140482184 sub_140398300
 *   0x1404821a9 sub_140324c10
 *   0x1404821f4 sub_140324c10
 *   0x140482243 sub_140324c10
 *   0x140482272 memcpy (import)
 *   0x14048228f sub_1402d7bd0
 *   0x1404822af sub_140324c10
 *   0x1404822fb sub_140324820
 *   0x140482310 sub_140324820
 *   0x14048232d sub_140398300
 *   0x140482352 sub_140324c10
 *   0x14048239b sub_140324c10
 *   0x1404823e3 sub_140324c10
 *   0x140482409 memcpy (import)
 *   0x140482426 sub_1402d7bd0
 *   0x140482446 sub_140324c10
 *   0x140482487 sub_140324820
 *   0x14048249d sub_140324820
 *   0x1404824bd sub_1403c4d50
 *   0x1404824d0 (indirect)
 *   0x1404824e0 sub_140324820
 *   0x140482505 sub_140324820
 *   0x14048251d sub_140324820
 *   0x14048253d sub_140324820
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b973a4 u"%d"
 *   0x141b973c0 u"%.2f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b9aef8 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf87(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140482100_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482100_2) == 644, "");

struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

struct s_140482100_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482100_32) == 10, "");

struct s_140482100_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482100_33) == 10, "");

struct s_140482100_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482100_34) == 12, "");

struct s_140482100_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140482100_35) == 12, "");

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x140482100 class_141b9aef8__vf87 (1129 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141b9aef8__vf87(struct class_141b9aef8 *this, uint32_t a2, struct s_140482100_2 *a3, float a4)
{
    struct s_140482100_32 *v1;
    struct s_140482100_33 *v2;
    int32_t v3, v7, v8, v9, v11, v17, v21, v22, v23, v25, v31;
    uint64_t v4, v5, v12, v14, v18, v19, v26, v27, v29, v30, v32, v33, v34, v36, v37, v38;
    uint32_t v6, v20;
    void *v10, *v13, *v24, *v28, *v35;
    struct s_140482100_34 *v15;
    struct s_140482100_35 *v16;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0xe0_8 & 1) == 0 || a3 == NULL) {
        return;
    }
    shadow_0 = sub_14054d630();
    local_a8 = this->vt->vf78(this, a2) /* likely */;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    sub_140398300(&local_80, u"%d", a3->f0x280_32) /* likely */;
    local_a0 = 0;
    local_98 = 5;
    local_94 = 5;
    v1 = (struct s_140482100_32 *)sub_140324c10(0, 10, 8) /* likely */;
    local_a0 = (uint64_t)v1;
    v1->f0x0_64 = 0x6d006100650054;
    v1->f0x8_16 = 0;
    *(uint128_u *)local_70 = 0;
    *(uint128_u *)local_60 = 0;
    *(uint32_u *)&local_70[12] = 5;
    *(uint32_u *)&local_70[8] = 5;
    v2 = (struct s_140482100_33 *)sub_140324c10(*(uint64_u *)local_70, 10, 8) /* likely */;
    *(ptr_u *)local_70 = v2;
    v2->f0x0_64 = v1->f0x0_64;
    v2->f0x8_16 = v1->f0x8_16;
    v3 = *(uint32_u *)local_78;
    *(uint32_u *)&local_60[12] = v3;
    *(uint32_u *)&local_60[8] = v3;
    v4 = *(uint64_u *)local_60;
    if (v4 != 0 || v3 >= 1) {
        v5 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
        *(uint64_u *)local_60 = v5;
        v6 = *(uint32_u *)local_78;
        v4 = v5;
    } else {
        v6 = v3;
        v5 = 0;
    }
    if (v3 != 0) {
        memcpy(v5, v6 != 0 ? local_80 : (uint64_t)&g_141a682c0, (int64_t)v3 << 1) /* likely */;
    }
    v7 = *(uint32_u *)local_88;
    v8 = v7 + 1;
    *(uint32_u *)local_88 = v8;
    v9 = *(uint32_u *)&local_88[4];
    if (v8 <= v9) {
        v10 = (void *)local_90;
    } else {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 32);
        *(uint32_u *)&local_88[4] = v11;
        v10 = (void *)local_90;
        if (v10 != NULL || v11 >= 1) {
            v10 = (void *)sub_140324c10(v10, (uint32_t)(v11 << 5), 8) /* likely */;
            local_90 = (uint64_t)v10;
        }
    }
    v12 = ((int64_t)v7 << 5) + (uint64_t)v10;
    local_a0 = v12;
    *(ptr_u *)v12 = v2;
    *(uint32_u *)(v12 + 8) = 5;
    *(uint32_u *)(v12 + 12) = 5;
    v13 = (void *)(v12 + 16);
    local_a0 = (uint64_t)v13;
    *(uint64_u *)v13 = v4;
    *(uint32_u *)(v12 + 24) = v3;
    *(uint32_u *)(v12 + 28) = v3;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    *(uint64_u *)local_78 = 0;
    v14 = local_80;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    sub_140398300(&local_80, u"%.2f", (double)a4) /* likely */;
    local_a0 = 0;
    local_98 = 6;
    local_94 = 6;
    v15 = (struct s_140482100_34 *)sub_140324c10(0, 12, 8) /* likely */;
    local_a0 = (uint64_t)v15;
    v15->f0x0_64 = 0x75006c00610056;
    v15->f0x8_32 = 101;
    *(uint128_u *)local_70 = 0;
    *(uint128_u *)local_60 = 0;
    *(uint32_u *)&local_70[12] = 6;
    *(uint32_u *)&local_70[8] = 6;
    v16 = (struct s_140482100_35 *)sub_140324c10(*(uint64_u *)local_70, 12, 8) /* likely */;
    *(ptr_u *)local_70 = v16;
    v16->f0x0_64 = v15->f0x0_64;
    v16->f0x8_32 = v15->f0x8_32;
    v17 = *(uint32_u *)local_78;
    *(uint32_u *)&local_60[12] = v17;
    *(uint32_u *)&local_60[8] = v17;
    v18 = *(uint64_u *)local_60;
    if (v18 != 0 || v17 >= 1) {
        v19 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
        *(uint64_u *)local_60 = v19;
        v20 = *(uint32_u *)local_78;
        v18 = v19;
    } else {
        v20 = v17;
        v19 = 0;
    }
    if (v17 != 0) {
        memcpy(v19, v20 != 0 ? local_80 : (uint64_t)&g_141a682c0, (int64_t)v17 << 1) /* likely */;
    }
    v21 = *(uint32_u *)local_88;
    v22 = v21 + 1;
    *(uint32_u *)local_88 = v22;
    v23 = *(uint32_u *)&local_88[4];
    if (v22 <= v23) {
        v24 = (void *)local_90;
    } else {
        v25 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 32);
        *(uint32_u *)&local_88[4] = v25;
        v24 = (void *)local_90;
        if (v24 != NULL || v25 >= 1) {
            v24 = (void *)sub_140324c10(v24, (uint32_t)(v25 << 5), 8) /* likely */;
            local_90 = (uint64_t)v24;
        }
    }
    v26 = ((int64_t)v21 << 5) + (uint64_t)v24;
    *(ptr_u *)v26 = v16;
    *(uint32_u *)(v26 + 8) = 6;
    *(uint32_u *)(v26 + 12) = 6;
    *(uint64_u *)(v26 + 16) = v18;
    *(uint32_u *)(v26 + 24) = v17;
    *(uint32_u *)(v26 + 28) = v17;
    if (v15 != NULL) {
        sub_140324820(v15) /* likely */;
    }
    *(uint64_u *)local_78 = 0;
    v27 = local_80;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    v28 = (void *)shadow_0;
    v29 = *(uint64_u *)(*(uint64_u *)v28 + 688);
    ((fn_t)v29)(v28, sub_1403c4d50(local_a8 + 4, &local_80), &local_90, 0) /* likely */;
    *(uint64_u *)local_78 = 0;
    v30 = local_80;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    v31 = *(uint32_u *)local_88;
    if (v31 >= 1) {
        v32 = 0;
        v33 = v31;
        do {
            v34 = v32 + local_90;
            *(uint64_u *)(v34 + 24) = 0;
            v35 = (void *)(v34 + 16);
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                *(uint64_u *)v35 = 0;
            }
            *(uint64_u *)(v34 + 8) = 0;
            v37 = *(uint64_u *)v34;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                *(uint64_u *)v34 = 0;
            }
            v32 = v32 + 32;
            v33 = v33 - 1;
        } while (v33 != 0);
    }
    *(uint64_u *)local_88 = 0;
    v38 = local_90;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
    }
    return;
}
