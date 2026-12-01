/* sub_1418b9810 @ 0x1418b9810
 * 1264 bytes, 18 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b9883 sub_1417eec50
 *   0x1418b98f6 sub_14178a270
 *   0x1418b9cbd sub_141875d50
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418b9810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418b9d00_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1418b9810_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9810_3) == 420, "");

struct s_1418b9810_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9810_2) == 476, "");

struct s_1418b9810_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9810_1) == 12, "");

struct s_1418b9810_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9810_32) == 12, "");

struct s_1418b9810_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9810_33) == 12, "");

struct s_1418b9810_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9810_34) == 12, "");

struct s_1418b9810_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9810_35) == 136, "");

struct s_1418b9810_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9810_36) == 48, "");

struct s_1418b9810_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b9810_37) == 12, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1418b9810 sub_1418b9810 (1264 bytes)
// likely: that there is no result (heuristic)
void sub_1418b9810(void *a1, struct s_1418b9810_1 *a2, struct s_1418b9810_2 *a3, struct s_1418b9810_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    uint64_t v1, v6;
    struct s_1418b9810_32 *v2;
    struct s_1418b9810_33 *v3;
    struct s_1418b9810_34 *v4;
    struct s_1418b9810_35 *v5;
    uint128_t v7;
    float v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55;
    struct s_1418b9810_36 *v9;
    struct s_1418b9810_37 *v12;
    void *v56, *v58;
    uint16_t v57;
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;

    v1 = a10;
    v2 = (struct s_1418b9810_32 *)a6;
    v3 = (struct s_1418b9810_33 *)a7;
    v4 = (struct s_1418b9810_34 *)a8;
    v5 = (struct s_1418b9810_35 *)a5;
    v6 = a11;
    *(ptr_u *)local_118 = a1;
    local_e8 = v1;
    sub_1417eec50(&local_108, v2, v3, v4);
    if (!(as_f32(local_104) * a2->f0x4_f32 + as_f32(local_108) * a2->f0x0_f32 + as_f32(local_100) * a2->f0x8_f32 + as_f32(local_fc) >= 0.0f)) {
        return;
    }
    v7 = sub_14178a270(a2, v2, v3, v4, &local_f8, &local_f4);
    v8 = a3->f0x1d8_f32;
    if (as_f32((uint32_t)v7) >= v8 * v8) {
        return;
    }
    v9 = (struct s_1418b9810_36 *)a9;
    v10 = as_f32(local_f8);
    v11 = as_f32(local_f4);
    v12 = *(ptr_u *)local_118;
    v13 = v3->f0x8_f32;
    v14 = v3->f0x0_f32;
    v15 = v3->f0x4_f32;
    v16 = 1.0f - v10 - v11;
    v17 = v4->f0x0_f32;
    v18 = v2->f0x0_f32 * v16 + v14 * v10;
    v19 = v2->f0x4_f32;
    local_f0 = as_u32(v19);
    v20 = v18 + v17 * v11;
    v21 = v4->f0x4_f32 * v11;
    v22 = v2->f0x8_f32;
    local_ec = as_u32(v22);
    v23 = v19 * v16 + v15 * v10 + v21;
    v24 = v22 * v16 + v13 * v10 + v4->f0x8_f32 * v11;
    v25 = v12->f0x0_f32;
    v26 = v20 * v9->f0x0_f32 + v23 * v9->f0x4_f32 + v24 * v9->f0x8_f32 + v9->f0x24_f32;
    v27 = v20 * v9->f0x18_f32 + v23 * v9->f0x1c_f32 + v24 * v9->f0x20_f32;
    v28 = v12->f0x4_f32;
    v29 = v20 * v9->f0xc_f32 + v23 * v9->f0x10_f32 + v24 * v9->f0x14_f32;
    local_108 = as_u32(v26);
    v30 = v25 - v26;
    v31 = v27 + v9->f0x2c_f32;
    v32 = v29 + v9->f0x28_f32;
    local_100 = as_u32(v31);
    local_104 = as_u32(v32);
    v33 = v28 - v32;
    v34 = v12->f0x8_f32 - v31;
    v35 = f32_sqrt(v33 * v33 + v30 * v30 + v34 * v34);
    if (v35 >= 0.0001f) {
        v36 = 1.0f / v35;
        *(float_u *)&local_118[4] = v33 * v36;
        local_110 = as_u32(v34 * v36);
        v37 = v30 * v36;
    } else {
        v38 = v13 - as_f32(local_ec);
        v39 = v14 - v2->f0x0_f32;
        v40 = v4->f0x4_f32 - as_f32(local_f0);
        v41 = v4->f0x8_f32 - as_f32(local_ec);
        v42 = v15 - as_f32(local_f0);
        v43 = v17 - v2->f0x0_f32;
        v44 = v42 * v41 - v38 * v40;
        v45 = v39 * v40 - v42 * v43;
        v46 = v38 * v43 - v39 * v41;
        v47 = f32_sqrt(v46 * v46 + v44 * v44 + v45 * v45);
        if (!f32_lessgreater(v47, 0.0f)) {
            v48 = v44;
            v49 = v46;
            v50 = v45;
        } else {
            v51 = 1.0f / v47;
            v48 = v44 * v51;
            v49 = v46 * v51;
            v50 = v45 * v51;
        }
        v52 = v50 * v9->f0x8_f32;
        v53 = v50 * v9->f0x20_f32;
        v54 = v48 * v9->f0x18_f32 + v49 * v9->f0x1c_f32;
        v55 = v48 * v9->f0x0_f32 + v49 * v9->f0x4_f32;
        *(float_u *)&local_118[4] = v48 * v9->f0xc_f32 + v49 * v9->f0x10_f32 + v50 * v9->f0x14_f32;
        local_110 = as_u32(v54 + v53);
        v37 = v55 + v52;
    }
    v56 = (void *)v5->f0x78_64;
    *(float_u *)local_118 = v37;
    if (v56 == NULL) {
        v57 = a4->f0x1a2_16;
    } else {
        v57 = *(uint16_u *)(v56 + (v6 << 1));
    }
    v58 = (void *)v5->f0x80_64;
    if (v58 != NULL) {
        v6 = *(uint32_u *)(v58 + (v6 << 2));
    }
    sub_141875d50(local_e8, a3, a4, f32_sqrt(as_f32((uint32_t)v7)) - v8, &local_108, local_118, a3->f0x1a2_16, v57, 0xffffffff, (uint32_t)v6);
    return;
}
