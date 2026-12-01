/* sub_140f70890 @ 0x140f70890
 * 1556 bytes, 39 blocks, 327 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f70a2c sqrt (import)
 *   0x140f70aeb sqrt (import)
 *   0x140f70c03 sub_140388610
 *   0x140f70c3c sub_140386d40
 *   0x140f70c99 sub_140f06330
 *   0x140f70cc2 sub_14038c610
 *   0x140f70d5b sub_1403a9c70
 *   0x140f70d6e (indirect)
 *   0x140f70d94 sub_1405d5570
 * structure: 18 ifs, 0 switches, 2 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1425175b0 g_1425175b0 read 8
 * interface:
 *   signature: void sub_140f70890(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9f5b8; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xd4_32, f0x118_64, f0x120_32, f0x144_32, f0x14c_32, f0x150_32 */

struct s_140f70890_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70890_2) == 12, "");

struct s_140f70890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70890_32) == 36, "");

struct s_140386d40_2; /* likely: accessed elsewhere (types.h) */

struct s_140f70890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70890_33) == 12, "");

struct s_140f70890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[556];
    uint64_t f0x22c_64;
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70890_34) == 568, "");

struct s_140f70890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70890_35) == 556, "");

struct s_140f70890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70890_36) == 572, "");

struct s_1405d5570_0; /* likely: accessed elsewhere (types.h) */

// 0x140f70890 sub_140f70890 (1556 bytes)
// likely: that there is no result (heuristic)
void sub_140f70890(struct class_141e9f5b8 *a1, uint64_t a2, struct s_140f70890_2 *a3, int32_t a4)
{
    int32_t v1, v7, v30, v59, v77;
    float v2, v4, v9, v19, v20, v21, v23, v24, v25, v28, v29, v32, v37, v38, v39, v40, v44, v45, v46,
        v47, v50, v55, v56;
    uint32_t v3, v6, v14, v16, v17, v34, v49, v57, v60, v63, v64, v67, v76;
    bool v5, v33;
    uint64_t v8, v10, v12, v13, v15, v31, v36, v48, v53, v62, v66, v68, v69, v73, v74;
    struct s_140f70890_32 *v11, *v61, *v71, *v78;
    void *v18, *v22, *v35, *v43, *v54, *v75;
    uint128_t v26, v41, v51, v52;
    double v27, v42;
    struct s_140386d40_2 *v58;
    struct s_140f70890_33 *v65;
    struct s_140f70890_34 *v70;
    struct s_140f70890_35 *v72;
    uint32_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint8_t local_100[8];
    uint8_t local_f0[12];
    uint8_t local_e4[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    shadow_3 = a4;
    v1 = a1->f0x120_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x14c_f32;
    local_120 = *(uint32_u *)&g_1423e7988;
    v3 = a1->f0xb8_32;
    shadow_0 = 0xffffffff;
    v4 = a1->f0xd4_f32;
    v5 = v2 > 0.0f;
    *(uint64_u *)local_130 = a3->f0x0_64;
    v6 = a3->f0x8_32;
    v7 = a4 < (int32_t)(v3 - 1) ? a4 : 0;
    local_11c = v5;
    local_128 = v6;
    local_138 = 1;
    v8 = *(uint64_u *)&g_1423e7980;
    v9 = v4 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1));
    if (v1 < 2) {
        return;
    }
    v10 = v7;
    v11 = (struct s_140f70890_32 *)(uint64_t)(uint32_t)v1;
    v12 = 0xffffffff;
    v13 = 1;
    v14 = v7;
    v15 = 56;
    v16 = v5;
    v17 = a4;
    do {
        v18 = (void *)a1->f0xb0_64;
        v19 = *(float_u *)local_130;
        v20 = *(float_u *)&local_130[4];
        v21 = as_f32(local_128);
        v22 = v18 + v10 * 12;
        v23 = *(float_u *)(v22 + 12) - v19;
        v24 = *(float_u *)(v22 + 16) - v20;
        v25 = *(float_u *)(v22 + 20) - v21;
        v26 = v_fconvert32to64x2((uint64_t)as_u32(v24 * v24 + v23 * v23 + v25 * v25));
        if (0.0 > as_f64((uint64_t)v26)) {
            v27 = as_f64((uint64_t)sqrt(v11, v12, v13, 0) /* likely */);
            v12 = shadow_0;
            v13 = local_138;
        } else {
            v27 = as_f64((uint64_t)v_fsqrt64x2(v26));
        }
        v28 = (float)v27;
        if (!(v9 > v28)) {
            v29 = v9;
        } else {
            v30 = a1->f0xb8_32 - 2;
            v31 = *(int32_u *)(a1->f0x118_64 + 32);
            v32 = v9;
            do {
                v29 = v32 - v28;
                v33 = (int32_t)v14 >= v30;
                v34 = v33 ? (uint32_t)v13 : (uint32_t)v12;
                shadow_0 = v34;
                v10 = v33 ? 0 : v10 + 1;
                v14 = v33 ? 0 : v14 + 1;
                v35 = v18 + v10 * 12;
                v36 = *(uint64_u *)v35;
                v37 = *(float_u *)(v35 + 16);
                v38 = *(float_u *)(v35 + 12) - as_f32((uint32_t)v36);
                v21 = *(float_u *)(v35 + 8);
                v39 = *(float_u *)(v35 + 20) - v21;
                *(uint64_u *)local_100 = v36;
                v20 = *(float_u *)&local_100[4];
                v40 = v37 - v20;
                v41 = v_fconvert32to64x2((uint64_t)as_u32(v40 * v40 + v38 * v38 + v39 * v39));
                if (0.0 > as_f64((uint64_t)v41)) {
                    v42 = as_f64((uint64_t)sqrt(v41, v34, v13, 0) /* likely */);
                    v12 = shadow_0;
                    v13 = local_138;
                } else {
                    v42 = as_f64((uint64_t)v_fsqrt64x2(v41));
                    v12 = v34;
                }
                v28 = (float)v42;
                v32 = v29;
            } while (v10 != v31 && v32 > v28);
            v19 = as_f32((uint32_t)v36);
            v16 = local_11c;
            v17 = shadow_3;
        }
        v43 = v18 + v10 * 12;
        v44 = *(float_u *)(v43 + 12) - v19;
        v45 = *(float_u *)(v43 + 16) - v20;
        v46 = *(float_u *)(v43 + 20) - v21;
        v47 = v45 * v45 + v44 * v44 + v46 * v46;
        if (f32_unordered(v47, 1.0f) || f32_lessgreater(v47, 1.0f)) {
            if (1e-8f > v47) {
                v48 = 0;
                v49 = 0;
                goto L_b20;
            }
            v50 = 1.0f / f32_sqrt(v47);
            v51 = (uint128_t)as_u32(v44 * v50);
            v46 = v46 * v50;
            v52 = (uint128_t)as_u32(v45 * v50);
        } else {
            v51 = (uint128_t)as_u32(v44);
            v52 = (uint128_t)as_u32(v45);
        }
        v48 = v_shuffle32x4(v51, v52, 0, 4, 1, 5);
        v49 = as_u32(v46);
    L_b20:
        v53 = v15 + a1->f0x118_64;
        *(uint64_u *)(v53 + 36) = v48;
        *(uint32_u *)(v53 + 44) = v49;
        v54 = (void *)(a1->f0x118_64 + 36 + v15);
        v55 = v29 * *(float_u *)(v54 + 4) + v20;
        v56 = v29 * *(float_u *)(v54 + 8) + v21;
        *(float_u *)local_130 = v29 * *(float_u *)v54 + v19;
        v57 = a1->f0x150_32;
        *(float_u *)&local_130[4] = v55;
        local_128 = as_u32(v56);
        v58 = (struct s_140386d40_2 *)sub_140388610(v54, local_f0);
        v59 = local_138;
        sub_140386d40(&local_110, (int64_t)v59 * 56 + (a1->f0x118_64 + 20), v58, stack_arg_0, v57, 0);
        v60 = shadow_0;
        if (v16 != 0) {
            v61 = (struct s_140f70890_32 *)a1->f0x118_64;
            if (v60 != -1) {
                if ((*(uint8_t *)((void *)v61 + v15 + 52) & 1) == 0) {
                    v62 = *(uint64_u *)local_130;
                    v63 = local_128;
                    goto L_b28;
                }
                if (v60 != -1) goto L_140f70c80;
            }
            if ((*(uint8_t *)((void *)v61 + v15 + 52) & 1) != 0) {
                if (v17 == 0) {
                    v62 = *(uint64_u *)local_130;
                    v63 = local_128;
                    goto L_b28;
                }
                v62 = v8;
                v63 = local_120;
                goto L_b28;
            }
            if (v17 == 0) {
                v62 = *(uint64_u *)local_130;
                v63 = local_128;
                goto L_b28;
            }
        }
    L_140f70c80:
        v64 = (uint32_t)sub_140f06330(a1, v14, a1->f0x144_32, 20.0f, 0x42480000);
        v65 = (struct s_140f70890_33 *)sub_14038c610(local_e4, a1->f0x118_64 + 8 + v15, local_130, stack_arg_0, v64);
        v62 = v65->f0x0_64;
        v63 = v65->f0x8_32;
    L_b28:
        v66 = local_110;
        v67 = local_108;
        v68 = v15 + a1->f0x118_64;
        *(uint64_u *)(v68 + 8) = v62;
        *(uint32_u *)(v68 + 16) = v63;
        v69 = v15 + a1->f0x118_64;
        *(uint64_u *)(v69 + 20) = v66;
        *(uint32_u *)(v69 + 28) = v67;
        v70 = *(ptr_u *)(v15 + a1->f0x118_64);
        if (v70 != NULL) {
            v70->f0x22c_64 = v66;
            v70->f0x234_32 = v67;
            v71 = (struct s_140f70890_32 *)a1->f0x118_64;
            local_118 = v59;
            local_114 = 0;
            v72 = *(ptr_u *)((void *)v71 + v15);
            v72->f0x220_64 = v62;
            v72->f0x228_32 = v63;
            v73 = (uint64_t)a1->vt->vf67;
            ((fn_t)v73)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425175b0, 0), &local_118, 0) /* likely */;
            *(uint32_u *)(*(uint64_u *)(v15 + a1->f0x118_64) + 568) = local_114;
            sub_1405d5570(*(uint64_u *)(v15 + a1->f0x118_64));
        }
        v11 = (struct s_140f70890_32 *)a1->f0x118_64;
        v74 = v15 + (uint64_t)v11;
        v75 = (void *)(v74 + 52);
        v76 = *(uint32_u *)v75;
        if (((uint8_t)v76 & 1) == 0) {
            v8 = *(uint64_u *)(v74 + 8);
            local_120 = *(uint32_u *)(v74 + 16);
        }
        v16 = local_11c;
        v77 = local_138 + 1;
        v12 = shadow_0;
        *(uint32_u *)v75 = (v60 != -1) | (v76 & 0xfffffffe);
        v78 = (struct s_140f70890_32 *)a1->f0x118_64;
        local_138 = v77;
        *(uint32_u *)((void *)v78 + v15 + 32) = v14;
        v13 = (uint32_t)v77;
        v15 = v15 + 56;
    } while (v77 < (int32_t)a1->f0x120_32);
    return;
}
