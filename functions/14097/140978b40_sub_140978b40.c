/* sub_140978b40 @ 0x140978b40
 * 982 bytes, 17 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140978bbc sub_1402d7bd0
 *   0x140978bd6 sub_140324c10
 *   0x140978e95 sub_140324c10
 *   0x140978eba (indirect)
 *   0x140978ed8 (indirect)
 *   0x140978eef sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141ce8208 g_141ce8208 stored
 *   0x14206e7c8 vtable_NxStream addr|stored
 *   0x1424fff20 g_1424fff20 read 8
 * interface:
 *   signature: void sub_140978b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140978b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140978b40_0) == 16, "");

struct s_140978b40_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140978b40_2) == 12, "");

struct s_140978b40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140978b40_1) == 104, "");

struct s_140978b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[76];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[60];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140978b40_32) == 308, "");

// 0x140978b40 sub_140978b40 (982 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140978b40(struct s_140978b40_0 *a1, struct s_140978b40_1 *a2, struct s_140978b40_2 *a3, uint64_t a4)
{
    float v1, v10, v11, v15, v16, v20, v21, v25, v26, v31, v32;
    uint32_t v2, v5, v6, v28, v34;
    void *v3, *v12, *v17, *v27, *v33, *v35, *v37, *v38;
    uint64_t v4, v7, v9, v14, v19, v24, v30, v36;
    struct s_140978b40_32 *v8, *v13, *v18, *v22, *v29;
    int32_t v23;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = a3->f0x0_f32 * a3->f0x4_f32 * a3->f0x8_f32;
    v2 = *(uint32_u *)(*(uint64_u *)a2->f0x60_64 + 232);
    local_a8 = 0;
    local_9c = 0;
    local_a0 = v2;
    if ((int32_t)v2 < 1) {
        v3 = NULL;
    } else {
        v4 = sub_1402d7bd0(v2, 0, 12);
        local_9c = v4;
        if ((int32_t)v4 < 1) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_140324c10(0, (uint32_t)(v4 * 3) << 2, 8) /* likely */;
            local_a8 = (uint64_t)v3;
        }
    }
    if (v2 < 4) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = 2;
        do {
            v8 = *(ptr_u *)a2->f0x60_64;
            v9 = v6 * v8->f0x98_32 + v8->f0x90_64;
            v10 = *(float_u *)(v9 + 8) * a3->f0x8_f32 * 0.02f;
            v11 = *(float_u *)(v9 + 4) * a3->f0x4_f32 * 0.02f;
            v12 = v3 + (int64_t)(int32_t)v6 * 12;
            *(float_u *)v12 = *(float_u *)v9 * a3->f0x0_f32 * 0.02f;
            *(float_u *)(v12 + 4) = v11;
            *(float_u *)(v12 + 8) = v10;
            v13 = *(ptr_u *)a2->f0x60_64;
            v14 = (uint32_t)(v7 - 1) * v13->f0x98_32 + v13->f0x90_64;
            v15 = *(float_u *)(v14 + 8) * a3->f0x8_f32 * 0.02f;
            v16 = *(float_u *)(v14 + 4) * a3->f0x4_f32 * 0.02f;
            v17 = v3 + (int64_t)(int32_t)v7 * 12;
            *(float_u *)(v17 - 12) = *(float_u *)v14 * a3->f0x0_f32 * 0.02f;
            *(float_u *)(v17 - 8) = v16;
            *(float_u *)(v17 - 4) = v15;
            v18 = *(ptr_u *)a2->f0x60_64;
            v19 = (uint32_t)v7 * v18->f0x98_32 + v18->f0x90_64;
            v20 = *(float_u *)(v19 + 8) * a3->f0x8_f32 * 0.02f;
            v21 = *(float_u *)(v19 + 4) * a3->f0x4_f32 * 0.02f;
            *(float_u *)v17 = *(float_u *)v19 * a3->f0x0_f32 * 0.02f;
            *(float_u *)(v17 + 4) = v21;
            *(float_u *)(v17 + 8) = v20;
            v22 = *(ptr_u *)a2->f0x60_64;
            v23 = v7 + 1;
            v24 = v23 * v22->f0x98_32 + v22->f0x90_64;
            v25 = *(float_u *)(v24 + 8) * a3->f0x8_f32 * 0.02f;
            v26 = *(float_u *)(v24 + 4) * a3->f0x4_f32 * 0.02f;
            v27 = v3 + (int64_t)v23 * 12;
            *(float_u *)v27 = a3->f0x0_f32 * *(float_u *)v24 * 0.02f;
            *(float_u *)(v27 + 4) = v26;
            *(float_u *)(v27 + 8) = v25;
            v28 = v6 + 4;
            v6 = v28;
            v7 = (uint32_t)v7 + 4;
        } while (v6 < v2 - 3);
        v5 = v28;
        a1 = (struct s_140978b40_0 *)shadow_0;
    }
    while (v5 < v2) {
        v29 = *(ptr_u *)a2->f0x60_64;
        v30 = v5 * v29->f0x98_32 + v29->f0x90_64;
        v31 = *(float_u *)(v30 + 8) * a3->f0x8_f32 * 0.02f;
        v32 = *(float_u *)(v30 + 4) * a3->f0x4_f32 * 0.02f;
        v33 = v3 + (int64_t)(int32_t)v5 * 12;
        *(float_u *)v33 = *(float_u *)v30 * a3->f0x0_f32 * 0.02f;
        *(float_u *)(v33 + 4) = v32;
        *(float_u *)(v33 + 8) = v31;
        v34 = v5 + 1;
        v5 = v34;
    }
    local_50 = 0;
    local_48 = 0;
    local_40 = 255;
    local_30 = 0x3a83126f;
    local_38 = 0;
    local_78 = v2;
    local_70 = 12;
    local_68 = (uint64_t)v3;
    v35 = (void *)a2->f0x60_64;
    local_74 = *(int32_u *)(*(uint64_u *)v35 + 304) / 3;
    local_6c = 6;
    local_60 = *(uint64_u *)(*(uint64_u *)v35 + 296);
    local_58 = !(0.0f > v1) ? (uint32_t)3 : 2;
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v36 = a1->f0x0_64;
        if (v36 != 0) {
            a1->f0x0_64 = sub_140324c10(v36, 0, 8) /* likely */;
        }
    }
    local_98 = (uint64_t)&g_141ce8208;
    local_88 = 0;
    local_90 = (uint64_t)a1;
    v37 = *(ptr_u *)&g_1424fff20;
    if (*(uint32_u *)VCALL(v37, 1)(v37) /* likely */ == 0) {
        local_58 = local_58 | 4;
    }
    v38 = *(ptr_u *)&g_1424fff20;
    VCALL(v38, 5)(v38, &local_78, &local_98) /* likely */;
    local_98 = (uint64_t)&vtable_NxStream;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
