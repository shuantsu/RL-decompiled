/* sub_1419892b0 @ 0x1419892b0
 * 2105 bytes, 50 blocks, 497 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419892ca __chkstk
 *   0x141989325 (indirect)
 *   0x141989335 (indirect)
 *   0x14198938a sub_14177b950
 *   0x141989576 sub_14198bd40
 *   0x1419896d2 sub_141989af0
 *   0x14198970d sub_14198ba50
 *   0x141989773 sub_141989af0
 *   0x1419897e0 sub_14198ba50
 *   0x141989ad0 __security_check_cookie
 * structure: 23 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1419892b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141988fa0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1419892b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419892b0_0) == 85, "");

struct s_1419892b0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419892b0_3) == 8, "");

struct s_1419892b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419892b0_2) == 16, "");

struct s_1419892b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419892b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419892b0_32) == 16, "");

struct s_1419892b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419892b0_33) == 44, "");

struct s_1419892b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419892b0_34 * */
    uint64_t f0x10_64; /* struct s_1419892b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419892b0_34) == 24, "");

struct s_1419892b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419892b0_35) == 68, "");

struct s_1419892b0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419892b0_36) == 40, "");

// 0x1419892b0 sub_1419892b0 (2105 bytes)
// likely: the result (heuristic)
int32_t sub_1419892b0(struct s_1419892b0_0 *a1, void *a2, struct s_1419892b0_2 *a3, struct s_1419892b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v5;
    uint16_t v3, v25, v53;
    struct s_1419892b0_32 *v4;
    uint32_t v6, v7, v8, v9, v10, v18, v29, v31, v32, v34, v45, v51, v82, v84, v85, v86;
    uint64_t v11, v13, v14, v15, v17, v19, v23, v24, v26, v30, v33, v35, v44, v47, v48, v50, v54, v55,
        v56, v58, v59, v60, v83;
    struct s_1419892b0_33 *v12;
    float v16, v20, v21, v22, v27, v28, v36, v37, v38, v39, v40, v41, v42, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    struct s_1419892b0_34 *v43, *v49;
    struct s_1419892b0_35 *v46, *v52;
    struct s_1419892b0_36 *v57;
    uint8_t local_e5d8[4];
    uint32_t local_e5d4;
    uint32_t local_e5d0;
    uint32_t local_e5cc;
    uint32_t local_e5c8;
    uint32_t local_e5c0;
    uint8_t local_e5bc[4];
    uint64_t local_e5b8;
    uint64_t local_e5b0;
    uint64_t local_e5a8;
    uint64_t local_e5a0;
    uint64_t local_e598;
    uint32_t local_e590;
    uint32_t local_e58c;
    uint32_t local_e588;
    uint64_t local_e580;
    uint64_t local_e578;
    uint64_t local_e568;
    uint32_t local_e560;
    uint64_t local_e558;
    uint32_t local_e550;
    uint64_t local_e548;
    uint8_t local_e540;
    uint8_t local_e538[5120];
    uint8_t local_d138[132];
    uint8_t local_d0b4[4];
    uint8_t local_d0b0[52664];
    uint8_t local_2f8[608];

    __chkstk();
    v1 = (void *)a5;
    local_e580 = a6;
    local_e578 = a7;
    local_e5a0 = a8;
    v2 = *(ptr_u *)a2;
    local_e5a8 = (uint64_t)a4;
    local_e5b8 = (uint64_t)v1;
    local_e5c0 = (uint16_t)VTCALL(v2, 4)(a2) /* likely */;
    v3 = (uint16_t)VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)local_e5bc = v3;
    v4 = a2 + 80;
    local_e598 = (uint64_t)v4;
    v5 = (void *)(((uint64_t)v3 << 6) + a3->f0x8_64);
    v6 = a4->f0x0_32;
    local_e558 = (uint64_t)local_2f8;
    local_e5b0 = (uint64_t)v5;
    local_e560 = 0;
    local_e550 = 0;
    local_e540 = 0;
    local_e548 = (uint64_t)local_e538;
    if (v6 > 1023) {
        if (a4->f0x4_32 != 0) {
            a4->f0x4_32 = 0;
        }
    } else {
        sub_14177b950(a4, 1024);
    }
    v7 = local_e5c0;
    *(uint32_u *)local_e5d8 = 0;
    v8 = v7 % 300;
    v9 = v7 == v7 / 300 * 300 ? 300 : v8;
    local_e5d4 = v9;
    if (v7 == 0) {
        return 300;
    }
    v10 = v9;
    do {
        if (v10 != 0) {
            v11 = local_e580;
            v12 = v5 + 20;
            v13 = (uint64_t)local_d0b4;
            v14 = v10;
            do {
                v12->f0x1a_16 = v12->f0x1a_16 & 0xfffc;
                v15 = v13 - 84;
                v16 = a1->f0x3c_f32;
                v17 = v13 - 72;
                v18 = *(uint32_u *)((void *)v12 - 20);
                v19 = v13 - 36;
                *(uint64_u *)(v13 - 128) = 0;
                v20 = v16 * v12->f0x4_f32;
                *(uint32_u *)(v13 - 132) = 0;
                v21 = v16 * v12->f0x0_f32;
                *(uint64_u *)(v13 - 120) = 0;
                v22 = v16 * *(float_u *)((void *)v12 - 4);
                *(uint64_u *)(v13 - 112) = 0;
                *(uint64_u *)(v13 - 104) = 0;
                *(uint64_u *)(v13 - 96) = 0;
                *(uint32_u *)(v13 - 88) = 0x3f800000;
                *(uint32_u *)v15 = v18;
                v23 = v13 - 80;
                *(uint32_u *)v23 = *(uint32_u *)((void *)v12 - 16);
                v24 = v13 - 76;
                *(uint32_u *)v24 = *(uint32_u *)((void *)v12 - 12);
                v25 = v12->f0x28_16;
                *(uint32_u *)v17 = 0;
                *(uint32_u *)(v13 - 56) = 0;
                *(uint32_u *)(v13 - 40) = 0;
                v26 = v13 - 32;
                *(uint64_u *)v26 = 0;
                *(uint32_u *)v19 = 0;
                *(uint64_u *)(v13 - 16) = 0;
                *(uint32_u *)(v13 - 20) = 0;
                *(uint64_u *)(v13 - 8) = 0;
                *(uint64_u *)v13 = 0;
                *(uint64_u *)(v13 + 8) = 0;
                *(uint64_u *)(v13 + 16) = 0;
                *(uint64_u *)(v13 + 24) = 0;
                *(uint64_u *)(v13 + 32) = 0;
                *(uint32_u *)(v13 + 40) = 0;
                local_e5d0 = as_u32(v22);
                local_e5cc = as_u32(v21);
                local_e5c8 = as_u32(v20);
                if (v25 == 0xffff) {
                    v27 = v20;
                    v28 = v21;
                    goto continue_b18;
                }
                v29 = v12->f0x2a_8;
                v30 = local_e578;
                v31 = v12->f0x10_32;
                v32 = v12->f0x2b_8;
                v33 = ((uint64_t)v25 << 6) + v11;
                local_e590 = v12->f0xc_32;
                v34 = v12->f0x14_32;
                local_e58c = v31;
                local_e588 = v34;
                v35 = sub_14198bd40(a1, v15, &local_e5d0, &local_e590, v17, v19, v33, v33 + 32, v29, v32, v30);
                if ((uint32_t)v35 != 1) {
                    if ((uint32_t)v35 == 2) {
                        v12->f0x1a_16 = v12->f0x1a_16 | (uint16_t)v35;
                    }
                } else {
                    v12->f0x1a_16 = v12->f0x1a_16 | (uint16_t)v35;
                }
                if (*(uint32_u *)v17 == 0 || (a1->f0x54_8 & 1) == 0) {
                    v36 = as_f32(local_e5d0);
                    v27 = as_f32(local_e5c8);
                    v28 = as_f32(local_e5cc);
                } else {
                    v37 = a1->f0x40_f32;
                    v38 = as_f32(local_e5c8);
                    v39 = as_f32(local_e5cc);
                    v36 = as_f32(local_e5d0);
                    *(float_u *)v26 = (v21 - v39) * v37;
                    *(float_u *)(v13 - 28) = (v20 - v38) * v37;
                    *(float_u *)v19 = (v22 - v36) * v37;
                    v27 = v38;
                    v28 = v39;
                }
                v22 = v36;
            continue_b18:
                v40 = v27 + *(float_u *)v24;
                v41 = v28 + *(float_u *)v23;
                *(float_u *)(v13 - 68) = v22 + *(float_u *)v15;
                v42 = a1->f0x40_f32;
                *(float_u *)(v13 - 60) = v40;
                *(float_u *)(v13 - 64) = v41;
                *(float_u *)(v13 - 48) = v28 * v42;
                *(float_u *)(v13 - 44) = v27 * v42;
                *(float_u *)(v13 - 52) = v22 * v42;
                v12 = (void *)v12 + 64;
                v13 = v13 + 176;
                v14 = v14 - 1;
            } while (v14 != 0);
            v4 = (struct s_1419892b0_32 *)local_e598;
            v10 = local_e5d4;
            v5 = (void *)local_e5b0;
            v1 = (void *)local_e5b8;
        }
        v43 = (struct s_1419892b0_34 *)v4->f0x8_64;
        if ((void *)v43 != v4) {
            v44 = local_e5a8;
            v45 = 0;
            do {
                v46 = (struct s_1419892b0_35 *)v43->f0x10_64;
                if (((uint8_t)v46->f0x40_32 & 5) == 1) {
                    sub_141989af0(a1, v46, v5, v10, local_d138, v44, &local_e560, (uint64_t)v45 * 56 + *(uint64_u *)local_e5a0);
                }
                v43 = (struct s_1419892b0_34 *)v43->f0x8_64;
                v45 = v45 + 1;
            } while ((void *)v43 != v4);
            v1 = (void *)local_e5b8;
        }
        if (v10 != 0) {
            v47 = (uint64_t)local_d138;
            v48 = v10;
            do {
                sub_14198ba50(a1, v47, 1, 1);
                v47 = v47 + 176;
                v48 = v48 - 1;
            } while (v48 != 0);
        }
        v49 = (struct s_1419892b0_34 *)v4->f0x8_64;
        if ((void *)v49 != v4) {
            v50 = local_e5a8;
            v51 = 0;
            do {
                v52 = (struct s_1419892b0_35 *)v49->f0x10_64;
                if ((uint8_t)(v52->f0x40_32 & 5) == 5) {
                    sub_141989af0(a1, v52, v5, v10, local_d138, v50, &local_e560, (uint64_t)v51 * 56 + *(uint64_u *)local_e5a0);
                }
                v49 = (struct s_1419892b0_34 *)v49->f0x8_64;
                v51 = v51 + 1;
            } while ((void *)v49 != v4);
            v1 = (void *)local_e5b8;
        }
        v53 = *(uint16_u *)local_e5d8 + *(uint16_u *)local_e5bc;
        v54 = v10;
        local_e568 = v54;
        v55 = v54 * 176 + (uint64_t)local_d138;
        if ((uint64_t)local_d138 >= v55) goto continue_b47;
        v56 = (uint64_t)local_d0b0;
        v57 = v5 + 24;
        for (;;) {
            sub_14198ba50(a1, v56 - 136, 0, 0);
            v58 = v56 - 72;
            v59 = v56 - 68;
            v60 = v56 - 64;
            v61 = *(float_u *)(v56 - 84);
            v62 = *(float_u *)(v56 - 88);
            v63 = *(float_u *)v59 - v61;
            v64 = *(float_u *)(v56 - 80);
            v65 = *(float_u *)v58 - v62;
            v66 = a1->f0x34_f32;
            v67 = *(float_u *)v60 - v64;
            v68 = f32_sqrt(v63 * v63 + v65 * v65 + v67 * v67);
            if (v68 > v66) {
                v69 = v66 / v68;
                *(float_u *)v58 = v65 * v69 + v62;
                *(float_u *)v60 = v64 + v69 * v67;
                *(float_u *)v59 = v61 + v69 * v63;
            }
            if ((a1->f0x54_8 & 2) != 0) {
                v70 = *(float_u *)(v56 - 56);
                v71 = *(float_u *)(v56 - 52);
                v72 = *(float_u *)(v56 - 48);
                v73 = v70 * a1->f0x44_f32 + v71 * a1->f0x48_f32 + v72 * a1->f0x4c_f32;
                v74 = v71 - v73 * a1->f0x48_f32;
                v75 = v72 - v73 * a1->f0x4c_f32;
                *(float_u *)((void *)v57 - 8) = v70 - v73 * a1->f0x44_f32;
                v76 = *(float_u *)v58;
                *(float_u *)((void *)v57 - 4) = v74;
                v77 = *(float_u *)v59;
                v57->f0x0_f32 = v75;
                v78 = *(float_u *)v60;
                v79 = v76 * a1->f0x44_f32 + v77 * a1->f0x48_f32 + v78 * a1->f0x4c_f32 + a1->f0x50_f32;
                v80 = v77 - v79 * a1->f0x48_f32;
                v81 = v76 - v79 * a1->f0x44_f32;
                *(float_u *)((void *)v57 - 16) = v78 - v79 * a1->f0x4c_f32;
                *(float_u *)((void *)v57 - 20) = v80;
                *(float_u *)((void *)v57 - 24) = v81;
            } else {
                *(uint32_u *)((void *)v57 - 8) = *(uint32_u *)(v56 - 56);
                *(uint32_u *)((void *)v57 - 4) = *(uint32_u *)(v56 - 52);
                v57->f0x0_32 = *(uint32_u *)(v56 - 48);
                *(uint32_u *)((void *)v57 - 24) = *(uint32_u *)v58;
                *(uint32_u *)((void *)v57 - 20) = *(uint32_u *)v59;
                *(uint32_u *)((void *)v57 - 16) = *(uint32_u *)v60;
            }
            v57->f0x8_32 = *(uint32_u *)(v56 - 40);
            v57->f0xc_32 = *(uint32_u *)(v56 - 36);
            v57->f0x10_32 = *(uint32_u *)(v56 - 32);
            v57->f0x20_32 = *(uint32_u *)(v56 - 76);
            v82 = *(uint32_u *)(v56 + 4);
            if (v82 != 0) {
                v83 = ((uint64_t)v53 << 6) + (uint64_t)v1;
                *(uint32_u *)v83 = *(uint32_u *)(v56 - 24);
                *(uint32_u *)(v83 + 4) = *(uint32_u *)(v56 - 20);
                *(uint32_u *)(v83 + 8) = *(uint32_u *)(v56 - 16);
                *(uint32_u *)(v83 + 12) = *(uint32_u *)(v56 - 12);
                *(uint32_u *)(v83 + 16) = *(uint32_u *)(v56 - 8);
                *(uint32_u *)(v83 + 20) = *(uint32_u *)(v56 - 4);
                *(uint32_u *)(v83 + 24) = *(uint32_u *)v56;
                v84 = *(uint32_u *)(v56 + 8);
                *(uint32_u *)(v83 + 28) = v82;
                *(uint32_u *)(v83 + 32) = v84;
                *(uint32_u *)(v83 + 36) = *(uint32_u *)(v56 + 12);
                *(uint32_u *)(v83 + 40) = *(uint32_u *)(v56 + 16);
                *(uint32_u *)(v83 + 44) = *(uint32_u *)(v56 + 20);
                *(uint32_u *)(v83 + 48) = *(uint32_u *)(v56 + 24);
                *(uint32_u *)(v83 + 52) = *(uint32_u *)(v56 + 28);
                *(uint32_u *)(v83 + 56) = *(uint32_u *)(v56 + 32);
                *(uint32_u *)(v83 + 60) = *(uint32_u *)(v56 + 36);
                v57->f0x26_8 = *(uint8_t *)(v56 - 44);
                v57->f0x27_8 = *(uint8_t *)(v56 - 42);
                v57->f0x24_16 = v53;
            } else {
                v57->f0x24_16 = 0xffff;
            }
            if (v56 + 40 < v55) {
                v56 = v56 + 176;
                v57 = (void *)v57 + 64;
                v53 = v53 + 1;
            } else {
                break;
            }
        }
        v10 = local_e5d4;
        v54 = local_e568;
        v5 = (void *)local_e5b0;
    continue_b47:
        v4 = (struct s_1419892b0_32 *)local_e598;
        v85 = *(uint32_u *)local_e5d8 + v10;
        v5 = v5 + (v54 << 6);
        *(uint32_u *)local_e5d8 = v85;
        v86 = local_e5c0;
        local_e540 = 0;
        local_e5b0 = (uint64_t)v5;
        local_e5d4 = 300;
        v10 = 300;
    } while (v85 < v86);
    return 0xfffc;
}
