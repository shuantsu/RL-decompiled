/* sub_140ae6700 @ 0x140ae6700
 * 2316 bytes, 54 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae67a3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ae6890 sub_1402f0540
 *   0x140ae68ae sub_1402f0540
 *   0x140ae693d sub_14036c520
 *   0x140ae6e92 sub_140375a70
 * structure: 23 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423e7980 g_1423e7980 read|arg 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x142508cb0 g_142508cb0 read|write 4,8
 *   0x142508cb4 g_142508cb4 read 4
 *   0x142508cb8 g_142508cb8 read|write 4
 *   0x142508cbc g_142508cbc read|write 4
 * interface:
 *   signature: f32@xmm0 sub_140ae6700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae6700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ae6700_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140ae6700_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae6700_1) == 312, "");

struct class_141d3ebb8; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0xc8_32, f0xc8_64, f0xcc_32, f0xd0_32 */

struct s_140ae6700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ae6700_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae6700_32) == 112, "");

struct s_140ae6700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ae6700_34 * */
    uint8_t _pad_0x98[56];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[132];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae6700_33) == 584, "");

struct s_140ae6700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae6700_34) == 184, "");

struct s_140ae6700_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae6700_35) == 129, "");

// 0x140ae6700 sub_140ae6700 (2316 bytes)
// likely: the result (heuristic)
float sub_140ae6700(struct class_141d3ebb8 *a1, struct s_140ae6700_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v71, *v73, *v74, *v76, *v77, *v79;
    uint32_t v2, v14, v15, v35;
    struct s_140ae6700_32 *v3;
    float v4, v5, v6, v8, v10, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31,
        v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v67, v68, v69, v70, v72, v75, v78, v80;
    struct s_140ae6700_33 *v7, *v63, *v66;
    struct s_140ae6700_34 *v9;
    uint64_t v11, v30, v36;
    uint128_t v12, v13, v64;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    v1 = (void *)a5;
    v2 = *(uint32_u *)&g_142508cbc;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_142508cbc = v2 | 1;
        *(uint64_u *)&g_142508cb0 = 0;
        *(uint32_u *)&g_142508cb8 = 0x3f800000;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v3 = (struct s_140ae6700_32 *)a2->f0x20_64;
    if ((a1->f0x70_8 & 2) == 0) {
        v4 = 1.0f;
        v5 = 1.0f;
        v6 = 1.0f;
    } else if (a2 == NULL) {
        v4 = 1.0f;
        v5 = 1.0f;
        v6 = 1.0f;
    } else {
        v7 = (struct s_140ae6700_33 *)a2->f0x10_64;
        if (v7 == NULL) {
            v4 = 1.0f;
            v5 = 1.0f;
            v6 = 1.0f;
        } else {
            v8 = v7->f0x238_f32;
            v9 = (struct s_140ae6700_34 *)v7->f0x90_64;
            v4 = v8 * v7->f0x23c_f32;
            v6 = v8 * v7->f0x240_f32;
            v5 = v8 * v7->f0x244_f32;
            if (v9 != NULL && (v7->f0x190_32 & 0x1000000) == 0) {
                v10 = v9->f0xa8_f32;
                v4 = v10 * v9->f0xac_f32 * v4;
                v5 = v10 * v9->f0xb4_f32 * v5;
                v6 = v10 * v9->f0xb0_f32 * v6;
            }
        }
    }
    v11 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v12 = sub_1402f0540((void *)a1 + 120, a2->f0x134_32, a2->f0x10_64, v1);
    v13 = sub_1402f0540((void *)a1 + 160, a2->f0x134_32, a2->f0x10_64, v1);
    v14 = *(uint32_u *)&g_1423b0cec * 0xbb38435;
    local_120 = 0;
    local_10c = v13;
    v15 = v14 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v15;
    local_118 = (v15 & 0x7fffff) | 0x3f800000;
    v16 = as_f32(local_118);
    *(uint32_u *)local_128 = f32_to_i32_trunc(as_f32((uint32_t)v12) * 0.017453292f * 10430.0f);
    *(uint32_u *)&local_128[4] = f32_to_i32_trunc((v16 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v16)))) * 6.2831855f * 10430.0f);
    sub_14036c520(&local_108, local_128, &g_1423e7980);
    v17 = *(float_u *)&g_142508cb4;
    v18 = *(float_u *)&g_142508cb0;
    v19 = *(float_u *)&g_142508cb8;
    v20 = a1->f0xc8_f32;
    v21 = *(float_u *)&g_1423e7980;
    v22 = as_f32(local_104) * v18;
    v23 = as_f32(local_e4) * v19;
    local_114 = as_u32(as_f32(local_f8) * v17 + as_f32(local_108) * v18 + as_f32(local_e8) * v19 + as_f32(local_d8));
    v24 = as_f32(local_100) * v18;
    v25 = as_f32(local_e0) * v19;
    local_118 = as_u32(as_f32(local_f4) * v17 + v22 + v23 + as_f32(local_d4));
    local_110 = as_u32(as_f32(local_f0) * v17 + v24 + v25 + as_f32(local_d0));
    if (!f32_unordered(v20, v21) && !f32_lessgreater(v20, v21)) {
        v26 = a1->f0xcc_f32;
        v27 = *(float_u *)&g_1423e7984;
        if (!f32_unordered(v26, v27) && !f32_lessgreater(v26, v27)) {
            v28 = a1->f0xd0_f32;
            v29 = *(float_u *)&g_1423e7988;
            if (!f32_unordered(v28, v29) && !f32_lessgreater(v28, v29)) {
                local_120 = as_u32(v19);
                v30 = ((uint64_t)as_u32(v17) << 32) | as_u32(v18);
                *(uint64_u *)&g_142508cb0 = v30;
                *(uint64_u *)local_128 = v30;
                goto L_140ae6af0;
            }
        }
    }
    v31 = a1->f0xcc_f32;
    v32 = a1->f0xd0_f32;
    v33 = v20 * v20 + v31 * v31 + v32 * v32;
    if (f32_unordered(v33, 1.0f) || f32_lessgreater(v33, 1.0f)) {
        if (!(1e-8f > v33)) {
            v34 = 1.0f / f32_sqrt(v33);
            *(float_u *)local_128 = v34 * v20;
            *(float_u *)&local_128[4] = v34 * v31;
            local_120 = as_u32(v34 * v32);
        } else {
            *(uint64_u *)local_128 = 0;
            local_120 = 0;
        }
    } else {
        v35 = a1->f0xd0_32;
        *(uint64_u *)local_128 = a1->f0xc8_64;
        local_120 = v35;
    }
L_140ae6af0:
    v36 = *(uint64_u *)local_128;
    v37 = as_f32(local_120);
    *(uint64_u *)local_128 = v36;
    v38 = *(float_u *)local_128;
    if (!f32_unordered(v38, 0.0f) && !f32_lessgreater(v38, 0.0f) && !f32_unordered(as_f32((uint32_t)(v36 >> 32)), 0.0f) && !f32_lessgreater(as_f32((uint32_t)(v36 >> 32)), 0.0f)) {
        if (!f32_unordered(v37, 1.0f) && !f32_lessgreater(v37, 1.0f)) goto L_140ae6b5f;
    }
    v39 = as_f32(as_u32(v38) ^ 0x80000000);
    if (!f32_unordered(v39, 0.0f) && !f32_lessgreater(v39, 0.0f)) {
        v40 = as_f32((uint32_t)(v36 >> 32) ^ 0x80000000);
        if (!f32_unordered(v40, 0.0f) && !f32_lessgreater(v40, 0.0f)) {
            v41 = as_f32(as_u32(v37) ^ 0x80000000);
            if (!f32_unordered(v41, 1.0f) && !f32_lessgreater(v41, 1.0f)) goto L_140ae6b5f;
        }
    }
    v42 = v37 * 0.0f;
    v43 = v38 - v42;
    v44 = v42 - as_f32((uint32_t)(v36 >> 32));
    v45 = as_f32((uint32_t)(v36 >> 32)) * 0.0f - v38 * 0.0f;
    v46 = v37 * v44 - v38 * v45;
    v47 = as_f32((uint32_t)(v36 >> 32)) * v45 - v37 * v43;
    v48 = v38 * v43 - as_f32((uint32_t)(v36 >> 32)) * v44;
    goto L_b37;
L_140ae6b5f:
    v49 = v38 * 0.0f;
    v50 = v37 - v49;
    v51 = v49 - as_f32((uint32_t)(v36 >> 32));
    v47 = as_f32((uint32_t)(v36 >> 32)) * 0.0f - v37 * 0.0f;
    v43 = v38 * v51 - v37 * v47;
    v44 = v37 * v50 - as_f32((uint32_t)(v36 >> 32)) * v51;
    v45 = as_f32((uint32_t)(v36 >> 32)) * v47 - v38 * v50;
    v46 = v50;
    v48 = v51;
L_b37:
    v52 = v43 * v43 + v44 * v44 + v45 * v45;
    if (f32_unordered(v52, 1.0f) || f32_lessgreater(v52, 1.0f)) {
        if (!(1e-8f > v52)) {
            v53 = 1.0f / f32_sqrt(v52);
            v44 = v53 * v44;
            v43 = v53 * v43;
            v45 = v53 * v45;
        } else {
            v44 = 0.0f;
            v43 = 0.0f;
            v45 = 0.0f;
        }
    }
    v54 = v46 * v46 + v47 * v47 + v48 * v48;
    if (f32_unordered(v54, 1.0f) || f32_lessgreater(v54, 1.0f)) {
        if (!(1e-8f > v54)) {
            v55 = 1.0f / f32_sqrt(v54);
            v46 = v55 * v46;
            v47 = v55 * v47;
            v48 = v55 * v48;
        } else {
            v46 = 0.0f;
            v47 = 0.0f;
            v48 = 0.0f;
        }
    }
    v56 = as_f32(local_118);
    v57 = as_f32(local_114);
    v58 = as_f32(local_110);
    v59 = v46 * v56 + v43 * v57 + as_f32((uint32_t)(v36 >> 32)) * v58 + 0.0f;
    v60 = v47 * v56 + v44 * v57 + *(float_u *)local_128 * v58 + 0.0f;
    v61 = v48 * v56 + v45 * v57 + v37 * v58 + 0.0f;
    v62 = v61;
    if ((*(uint8_t *)(v3->f0x68_64 + 128) & 4) != 0) {
        if ((a1->f0x70_8 & 1) != 0) {
            v63 = (struct s_140ae6700_33 *)a2->f0x10_64;
            v64 = sub_140375a70(0, *(uint128_u *)&v63->f0xe0_32, *(uint128_u *)&v63->f0xf0_32, *(uint128_u *)&v63->f0x100_32);
            v62 = v59 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v60 * as_f32((uint32_t)v_shuffle32x4(v64, v64, 2, 2, 6, 6)) + v61 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
            v65 = v59 * as_f32((uint32_t)__clobbered_xmm1) + v60 * as_f32((uint32_t)v64) + v61 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
            v59 = v59 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v60 * as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 5, 5)) + v61 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
            v60 = v65;
        }
    } else if ((a1->f0x70_8 & 1) == 0) {
        v66 = (struct s_140ae6700_33 *)a2->f0x10_64;
        v62 = v59 * v66->f0xe8_f32 + v60 * v66->f0xd8_f32 + v61 * v66->f0xf8_f32 + v66->f0x108_f32 * 0.0f;
        v67 = v59 * v66->f0xe0_f32 + v60 * v66->f0xd0_f32 + v61 * v66->f0xf0_f32 + v66->f0x100_f32 * 0.0f;
        v59 = v59 * v66->f0xe4_f32 + v60 * v66->f0xd4_f32 + v61 * v66->f0xf4_f32 + v66->f0x104_f32 * 0.0f;
        v60 = v67;
    }
    v68 = as_f32(local_10c);
    v69 = v60 * v68 * v4;
    v70 = v62 * v68 * v5;
    v71 = (void *)(v11 + 48);
    v72 = v59 * v68 * v6;
    *(float_u *)v71 = v69 + *(float_u *)v71;
    v73 = (void *)(v11 + 52);
    v74 = (void *)(v11 + 56);
    v75 = v70 + *(float_u *)v74;
    *(float_u *)v73 = v72 + *(float_u *)v73;
    *(float_u *)v74 = v75;
    v76 = (void *)(v11 + 32);
    v77 = (void *)(v11 + 40);
    v78 = v70 + *(float_u *)v77;
    v79 = (void *)(v11 + 36);
    v80 = v72 + *(float_u *)v79;
    *(float_u *)v76 = v69 + *(float_u *)v76;
    *(float_u *)v77 = v78;
    *(float_u *)v79 = v80;
    return v75;
}
