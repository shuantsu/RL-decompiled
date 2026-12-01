/* sub_1417fe430 @ 0x1417fe430
 * 1781 bytes, 26 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417fe49b sub_14177ad10
 *   0x1417fe4ab sub_14177ace0
 *   0x1417fe4cc sub_141771df0
 *   0x1417fe4db sub_14177ace0
 *   0x1417fea5a sub_1417fe430
 *   0x1417feaa0 sub_14177bcf0
 *   0x1417feabd memcpy (import)
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417fe430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417fe430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe430_1) == 52, "");

struct class_1420806c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x40_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, … (40 in all) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417fe430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe430_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417fe430_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe430_33) == 12, "");

struct s_1417fe430_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fe430_34) == 16, "");

// 0x1417fe430 sub_1417fe430 (1781 bytes)
// likely: that there is no result (heuristic)
void sub_1417fe430(struct class_1420806c0 *a1, struct s_1417fe430_1 *a2)
{
    void *v1;
    struct s_1417fe430_32 *v2;
    uint32_t v3, v7, v10, v14, v18, v25, v32, v39, v41, v43, v45, v46, v47, v48, v50, v52, v54, v56, v59;
    struct s_1417fe430_33 *v4;
    float v5, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v33, v34, v35, v36, v37, v38, v40, v42, v44, v49, v51, v53;
    uint64_t v6, v55, v57, v60;
    struct s_1417fe430_34 *v58;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint8_t local_100[12];
    uint8_t local_f4[12];
    uint8_t local_e8[12];
    uint8_t local_dc[20];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    for (;;) {
        v1 = (void *)a2 + 12;
        v2 = (struct s_1417fe430_32 *)sub_14177ace0(sub_14177ad10(v1, local_100, a2), local_f4, 0.5f);
        v3 = v2->f0x8_32;
        *(uint64_u *)local_120 = v2->f0x0_64;
        local_118 = v3;
        v4 = (struct s_1417fe430_33 *)sub_14177ace0(sub_141771df0(v1, local_e8, a2), local_dc, 0.5f);
        v5 = a1->f0xc0_f32 - *(float_u *)local_120;
        v6 = v4->f0x0_64;
        v7 = v4->f0x8_32;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        *(uint64_u *)local_110 = v6;
        v8 = *(float_u *)local_110;
        local_108 = v7;
        v9 = v8 + a1->f0xf0_f32;
        shadow_1 = as_u32(v5);
        v10 = shadow_1 & 0x7fffffff;
        shadow_0 = as_u32(v9);
        if (v10 > shadow_0) break;
        v11 = a1->f0xc4_f32 - *(float_u *)&local_120[4];
        v12 = *(float_u *)&local_110[4];
        v13 = v12 + a1->f0xf4_f32;
        shadow_1 = as_u32(v11);
        v14 = shadow_1 & 0x7fffffff;
        shadow_0 = as_u32(v13);
        if (v14 > shadow_0) break;
        v15 = a1->f0xc8_f32 - as_f32(local_118);
        v16 = as_f32(local_108);
        v17 = v16 + a1->f0xf8_f32;
        shadow_1 = as_u32(v15);
        v18 = shadow_1 & 0x7fffffff;
        shadow_0 = as_u32(v17);
        if (v18 > shadow_0) break;
        v19 = a1->f0x94_f32;
        v20 = a1->f0x98_f32;
        v21 = a1->f0x90_f32;
        v22 = a1->f0x48_f32;
        local_13c = as_u32(v19);
        shadow_2 = as_u32(v20);
        v23 = a1->f0x4c_f32;
        local_138 = as_u32(v23);
        v24 = a1->f0x50_f32;
        shadow_3 = as_u32(v24);
        shadow_0 = as_u32(v19 * v11 + v21 * v5 + v20 * v15);
        v25 = shadow_0 & 0x7fffffff;
        shadow_1 = as_u32(v22 * v8 + v23 * v12 + v24 * v16 + a1->f0xcc_f32);
        if (v25 > shadow_1) break;
        v26 = a1->f0xa0_f32;
        v27 = a1->f0xa4_f32;
        v28 = a1->f0x9c_f32;
        v29 = a1->f0x54_f32;
        local_134 = as_u32(v26);
        local_148 = as_u32(v27);
        v30 = a1->f0x58_f32;
        local_130 = as_u32(v30);
        v31 = a1->f0x5c_f32;
        local_144 = as_u32(v31);
        shadow_0 = as_u32(v26 * v11 + v28 * v5 + v27 * v15);
        v32 = shadow_0 & 0x7fffffff;
        shadow_1 = as_u32(v29 * v8 + v30 * v12 + v31 * v16 + a1->f0xd0_f32);
        if (v32 > shadow_1) break;
        v33 = a1->f0xac_f32;
        v34 = a1->f0xb0_f32;
        v35 = a1->f0xa8_f32;
        v36 = a1->f0x60_f32;
        v37 = a1->f0x68_f32;
        local_12c = as_u32(v33);
        local_140 = as_u32(v34);
        v38 = a1->f0x64_f32;
        local_128 = as_u32(v38);
        shadow_0 = as_u32(v33 * v11 + v35 * v5 + v34 * v15);
        v39 = shadow_0 & 0x7fffffff;
        shadow_1 = as_u32(v36 * v8 + v38 * v12 + v37 * v16 + a1->f0xd4_f32);
        if (v39 > shadow_1) break;
        if (a1->f0x144_8 != 0 || a1->f0x40_32 == 1) {
            v40 = as_f32(shadow_3) * v12 + as_f32(local_138) * v16;
            shadow_0 = as_u32(as_f32(local_13c) * v15 - as_f32(shadow_2) * v11);
            v41 = shadow_0 & 0x7fffffff;
            shadow_1 = as_u32(v40 + a1->f0xfc_f32);
            if (v41 > shadow_1) break;
            v42 = as_f32(local_144) * v12 + as_f32(local_130) * v16;
            shadow_0 = as_u32(as_f32(local_134) * v15 - as_f32(local_148) * v11);
            v43 = shadow_0 & 0x7fffffff;
            shadow_1 = as_u32(v42 + a1->f0x100_f32);
            if (v43 > shadow_1) break;
            v44 = v37 * v12 + as_f32(local_128) * v16;
            shadow_0 = as_u32(as_f32(local_12c) * v15 - as_f32(local_140) * v11);
            v45 = shadow_0 & 0x7fffffff;
            shadow_1 = as_u32(v44 + a1->f0x104_f32);
            if (v45 > shadow_1) break;
            shadow_0 = as_u32(as_f32(shadow_2) * v5 - v21 * v15);
            v46 = shadow_0 & 0x7fffffff;
            shadow_1 = as_u32(as_f32(shadow_3) * v8 + v22 * v16 + a1->f0x108_f32);
            if (v46 > shadow_1) break;
            shadow_0 = as_u32(as_f32(local_148) * v5 - v28 * v15);
            v47 = shadow_0 & 0x7fffffff;
            shadow_1 = as_u32(as_f32(local_144) * v8 + v29 * v16 + a1->f0x10c_f32);
            if (v47 > shadow_1) break;
            shadow_0 = as_u32(as_f32(local_140) * v5 - v35 * v15);
            v48 = shadow_0 & 0x7fffffff;
            shadow_1 = as_u32(v37 * v8 + v36 * v16 + a1->f0x110_f32);
            if (v48 > shadow_1) break;
            v49 = v22 * v12 + as_f32(local_138) * v8;
            shadow_0 = as_u32(v21 * v11 - as_f32(local_13c) * v5);
            v50 = shadow_0 & 0x7fffffff;
            shadow_1 = as_u32(v49 + a1->f0x114_f32);
            if (v50 > shadow_1) break;
            v51 = v29 * v12 + as_f32(local_130) * v8;
            shadow_0 = as_u32(v28 * v11 - as_f32(local_134) * v5);
            v52 = shadow_0 & 0x7fffffff;
            shadow_1 = as_u32(v51 + a1->f0x118_f32);
            if (v52 > shadow_1) break;
            v53 = v36 * v12 + as_f32(local_128) * v8;
            shadow_0 = as_u32(v35 * v11 - as_f32(local_12c) * v5);
            v54 = shadow_0 & 0x7fffffff;
            shadow_1 = as_u32(v53 + a1->f0x11c_f32);
            if (v54 > shadow_1) break;
        }
        v55 = a2->f0x18_64 & 0xfffffffffffffffe;
        if (v55 != 0) goto continue_1417fea5a;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v56 = a2->f0x30_32;
        v57 = a2->f0x28_64;
        v58 = (struct s_1417fe430_34 *)a1->f0x20_64;
        shadow_0 = v56;
        if (v57 == 0 || v56 == 0) break;
        if (v58->f0x4_32 + v56 <= v58->f0x0_32) {
            v59 = v56;
        } else {
            sub_14177bcf0(v58, v56);
            v59 = shadow_0;
        }
        memcpy(v58->f0x8_64 + ((uint64_t)v58->f0x4_32 << 2), v57, (uint64_t)v59 << 2) /* likely */;
        v58->f0x4_32 = v58->f0x4_32 + shadow_0;
        break;
    continue_1417fea5a:
        sub_1417fe430(a1, v55) /* likely */;
        v60 = a2->f0x18_64 & 0xfffffffffffffffe;
        a2 = (struct s_1417fe430_1 *)(v60 == 0 ? 0 : v60 + 56);
    }
    return;
}
