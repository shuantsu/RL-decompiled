/* sub_14177b1b0 @ 0x14177b1b0
 * 1191 bytes, 27 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177b208 (indirect)
 *   0x14177b312 sub_14177ad10
 *   0x14177b321 sub_14177ad10
 *   0x14177b335 sub_14177ace0
 *   0x14177b3d2 sub_14177ad10
 *   0x14177b3e1 sub_14177ad10
 *   0x14177b3f5 sub_14177ace0
 *   0x14177b48d sub_14177ad10
 *   0x14177b49c sub_14177ad10
 *   0x14177b4b0 sub_14177ace0
 *   0x14177b629 sub_14177b1b0
 *   0x14177b647 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14177b1b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177b1b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14177b1b0_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b1b0_0) == 76, "");

struct s_14177b1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b1b0_32) == 16, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177b1b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b1b0_33) == 12, "");

struct s_14177b1b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b1b0_34) == 12, "");

struct s_14177b1b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b1b0_35) == 12, "");

// 0x14177b1b0 sub_14177b1b0 (1191 bytes)
// likely: that there is no result (heuristic)
void sub_14177b1b0(struct s_14177b1b0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v5, *v6, *v7, *v19, *v20, *v21, *v22, *v29, *v30, *v31, *v32, *v41, *v42, *v43, *v44;
    uint64_t v2, v57, v68, v69, v70, v71;
    uint32_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v24, v34, v38, v40, v46, v50, v51, v52,
        v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    struct s_14177b1b0_32 *v4;
    float v18, v25, v26, v27, v28, v35, v36, v37, v39, v47, v48, v49;
    struct s_14177b1b0_33 *v23;
    struct s_14177b1b0_34 *v33;
    struct s_14177b1b0_35 *v45;
    uint32_t local_128;
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_bc[12];
    uint8_t local_b0[16];
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_48[16];

    v1 = (void *)a1->f0x18_64;
    v2 = a2;
    local_dc = a2;
    local_d0 = (uint64_t)a1;
    if (*(uint8_t *)(v1 + v2) != 0) {
        return;
    }
    v3 = a5;
    a1->f0x48_32 = a1->f0x48_32 + 1;
    local_128 = v3;
    ((fn_t)a1->f0x20_64)() /* likely */;
    v4 = (struct s_14177b1b0_32 *)a1->f0x0_64;
    local_d8 = 0;
    local_a0 = 0;
    v5 = (void *)v4->f0x8_64;
    v6 = (void *)a1->f0x18_64;
    local_9c = 1;
    local_98 = 2;
    v7 = v5 + v2 * 12;
    v8 = *(uint32_u *)v7;
    v9 = *(uint32_u *)(v7 + 4);
    v10 = v8 & 0x1fffffff;
    v11 = *(uint32_u *)(v7 + 8);
    v12 = v9 & 0x1fffffff;
    *(uint8_t *)(v6 + v2) = 1;
    local_e4 = v8;
    v13 = v11 >> 30;
    v14 = v11 & 0x1fffffff;
    local_f0 = v9;
    local_90 = v8;
    v15 = v8 >> 30;
    local_8c = v9;
    v16 = v9 >> 30;
    local_104 = v11;
    local_e8 = v10;
    local_108 = v12;
    *(uint32_u *)local_f8 = v14;
    local_88 = v11;
    local_70 = v10;
    local_6c = v12;
    local_68 = v14;
    local_e0 = v15;
    local_80 = v15;
    local_ec = v16;
    local_7c = v16;
    local_100 = v13;
    local_78 = v13;
    if (v10 == 0x1fffffff) {
        v17 = v12;
        v18 = 3.4028235e38f;
    } else {
        v19 = (void *)a1->f0x38_64;
        v20 = (void *)a1->f0x40_64;
        if (v19 == NULL) {
            v17 = v12;
        } else {
            v21 = v20 + (uint64_t)v10 * 12;
            v22 = v19 + (uint64_t)*(uint32_u *)(v21 + 8) * 12;
            v23 = (struct s_14177b1b0_33 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(v19 + (uint64_t)*(uint32_u *)v21 * 12, local_c8, v19 + (uint64_t)*(uint32_u *)(v21 + 4) * 12), local_bc, v22), local_b0, 0.33333334f);
            v17 = local_108;
            v24 = v23->f0x8_32;
            *(uint64_u *)local_118 = v23->f0x0_64;
            local_110 = v24;
        }
        v25 = a1->f0x28_f32 - *(float_u *)local_118;
        v26 = a1->f0x2c_f32 - *(float_u *)&local_118[4];
        v27 = a1->f0x30_f32 - as_f32(local_110);
        v18 = v25 * v25 + v26 * v26 + v27 * v27;
    }
    if (v17 == 0x1fffffff) {
        v28 = 3.4028235e38f;
    } else {
        v29 = (void *)a1->f0x38_64;
        v30 = (void *)a1->f0x40_64;
        if (v29 != NULL) {
            v31 = v30 + (uint64_t)v17 * 12;
            v32 = v29 + (uint64_t)*(uint32_u *)(v31 + 8) * 12;
            v33 = (struct s_14177b1b0_34 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(v29 + (uint64_t)*(uint32_u *)v31 * 12, local_b0, v29 + (uint64_t)*(uint32_u *)(v31 + 4) * 12), local_bc, v32), local_c8, 0.33333334f);
            v34 = v33->f0x8_32;
            *(uint64_u *)local_118 = v33->f0x0_64;
            local_110 = v34;
        }
        v35 = a1->f0x28_f32 - *(float_u *)local_118;
        v36 = a1->f0x2c_f32 - *(float_u *)&local_118[4];
        v37 = a1->f0x30_f32 - as_f32(local_110);
        v28 = v35 * v35 + v36 * v36 + v37 * v37;
    }
    v38 = *(uint32_u *)local_f8;
    if (v38 == 0x1fffffff) {
        v39 = 3.4028235e38f;
        v40 = v38;
    } else {
        v41 = (void *)a1->f0x38_64;
        v42 = (void *)a1->f0x40_64;
        if (v41 == NULL) {
            v40 = v38;
        } else {
            v43 = v42 + (uint64_t)v38 * 12;
            v44 = v41 + (uint64_t)*(uint32_u *)(v43 + 8) * 12;
            v45 = (struct s_14177b1b0_35 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(v41 + (uint64_t)*(uint32_u *)v43 * 12, local_b0, v41 + (uint64_t)*(uint32_u *)(v43 + 4) * 12), local_bc, v44), local_c8, 0.33333334f);
            v40 = *(uint32_u *)local_f8;
            v46 = v45->f0x8_32;
            *(uint64_u *)local_118 = v45->f0x0_64;
            local_110 = v46;
        }
        v47 = a1->f0x28_f32 - *(float_u *)local_118;
        v48 = a1->f0x2c_f32 - *(float_u *)&local_118[4];
        v49 = a1->f0x30_f32 - as_f32(local_110);
        v39 = v47 * v47 + v48 * v48 + v49 * v49;
    }
    v50 = local_108;
    v51 = local_f0;
    v52 = local_ec;
    v53 = local_e8;
    v54 = local_e4;
    *(uint64_u *)local_f8 = 3;
    v55 = local_e0;
    v56 = 1;
    v57 = 3;
    do {
        if (v18 > v28) {
            local_90 = v51;
            local_8c = v54;
            local_70 = v50;
            local_6c = v53;
            local_7c = v55;
            local_80 = v52;
            v58 = local_a0;
            local_a0 = v56;
            local_9c = v58;
            v56 = v58;
            v59 = as_u32(v18);
            v18 = v28;
            v28 = as_f32(v59);
            v60 = v54;
            v54 = v51;
            v51 = v60;
            v61 = v53;
            v53 = v50;
            v50 = v61;
            v62 = v55;
            v55 = v52;
            v52 = v62;
        }
        if (v28 > v39) {
            v63 = local_104;
            local_104 = v51;
            local_88 = v51;
            local_68 = v50;
            local_8c = v63;
            local_6c = v40;
            v64 = local_100;
            local_100 = v52;
            local_78 = v52;
            v65 = local_98;
            local_9c = v65;
            local_98 = v56;
            local_7c = v64;
            v51 = v63;
            v52 = v64;
            v56 = v65;
            v66 = as_u32(v39);
            v39 = v28;
            v28 = as_f32(v66);
            v67 = v40;
            v40 = v50;
            v50 = v67;
        }
        v57 = v57 - 1;
    } while (v57 != 0);
    v68 = local_d0;
    v69 = local_d8;
    v70 = *(uint64_u *)local_f8;
    do {
        v71 = (uint64_t)local_48 + v69;
        if ((*(uint32_u *)(v71 - 72) & 0x1fffffff) != 0x1fffffff) {
            sub_14177b1b0(v68, *(uint32_u *)(v71 - 40), local_dc, *(uint32_u *)(v71 - 56), *(uint32_u *)(v71 - 88)) /* likely */;
        }
        v69 = v69 + 4;
        v70 = v70 - 1;
    } while (v70 != 0);
    return;
}
