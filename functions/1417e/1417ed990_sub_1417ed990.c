/* sub_1417ed990 @ 0x1417ed990
 * 1692 bytes, 25 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eda41 (indirect)
 *   0x1417eda6c memset (import)
 *   0x1417eda7e memset (import)
 *   0x1417edd7d sub_1417ee8f0
 *   0x1417ee019 __security_check_cookie
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417ed990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ed990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed990_0) == 84, "");

struct s_1417ed990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64; /* struct s_1417ed990_36 * */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_1417ed990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed990_1) == 96, "");

struct s_1417ed990_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed990_3) == 12, "");

struct s_1417ed990_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417ed990_2) == 48, "");

struct s_1417ed990_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed990_32) == 12, "");

struct s_1417ed990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed990_33) == 64, "");

struct s_1417ed990_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed990_34) == 36, "");

struct s_1417ed990_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed990_35) == 12, "");

struct s_1417ed990_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed990_36) == 28, "");

// 0x1417ed990 sub_1417ed990 (1692 bytes)
// likely: that there is no result (heuristic)
void sub_1417ed990(struct s_1417ed990_0 *a1, struct s_1417ed990_1 *a2, struct s_1417ed990_2 *a3, struct s_1417ed990_3 *a4, uint64_t a5)
{
    int64_t v1, v2, v3, v4, v34;
    uint32_t v5, v15, v17, v24, v35, v37, v38;
    void *v6, *v7, *v8, *v23;
    uint64_t v9, v11, v12, v13, v14, v16, v19, v20, v21, v22, v25, v46, v47, v58, v59;
    struct s_1417ed990_32 *v10;
    struct s_1417ed990_33 *v18;
    float v26, v27, v28, v30, v31, v32, v39, v40, v41, v42, v43, v44, v45, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v60, v61, v63, v64, v65, v66;
    struct s_1417ed990_34 *v29, *v33, *v62, *v67;
    struct s_1417ed990_35 *v36;
    struct s_1417ed990_36 *v57;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t ret_addr[24]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x40_64 - a1->f0x38_64;
    local_d8 = (uint64_t)a1;
    v2 = a1->f0x30_64 - a1->f0x28_64;
    v3 = v1 / 12;
    local_98 = (uint64_t)a4;
    v4 = v2 / 20;
    v5 = (uint32_t)(v4 + v3) << 2;
    if (a1->f0x50_32 < v5) {
        a1->f0x50_32 = v5;
        v6 = *(ptr_u *)&g_1425578d0;
        a1->f0x48_64 = VCALL(v6, 2)(v6, v5, 260) /* likely */;
    }
    v7 = (void *)a1->f0x48_64;
    v8 = v7 + ((uint64_t)(uint32_t)v3 << 2);
    local_a8 = (uint64_t)v8;
    memset(v7, 0, (uint32_t)(v3 << 2)) /* likely */;
    memset(v8, 0, (uint32_t)(v4 << 2)) /* likely */;
    v9 = a1->f0x18_64;
    v10 = (struct s_1417ed990_32 *)a5;
    local_d0 = v9;
    if (v9 != a1->f0x20_64) {
        v11 = 148 - (uint64_t)ret_addr;
        local_90 = v11;
        do {
            if (!(a4->f0x0_f32 * *(float_u *)v9 + a4->f0x4_f32 * *(float_u *)(v9 + 4) + a4->f0x8_f32 * *(float_u *)(v9 + 8) >= 0.0f)) goto continue_b16;
            v12 = v11 + 4 + v9;
            local_a0 = v12;
            local_e0 = 3;
            v13 = (uint64_t)&local_88;
            v14 = 3;
            do {
                v15 = *(uint32_u *)(v12 + v13);
                v16 = v15 & 0x7fffffff;
                local_b0 = v16;
                v17 = *(uint32_u *)(v8 + (v16 << 2));
                if (v17 == 0) {
                    v18 = (struct s_1417ed990_33 *)local_d8;
                    v19 = v18->f0x28_64 + v16 * 20;
                    local_b8 = v19;
                    v20 = (uint64_t)&local_e8;
                    v21 = 2;
                    do {
                        v22 = *(uint32_u *)(v19 - (uint64_t)&local_e8 + v20 + 12) & 0xffffff;
                        v23 = v7 + (v22 << 2);
                        v24 = *(uint32_u *)v23;
                        if (v24 == 0) {
                            v25 = v18->f0x38_64 + v22 * 12;
                            v26 = *(float_u *)v25;
                            v27 = *(float_u *)(v25 + 4);
                            v28 = *(float_u *)(v25 + 8);
                            v29 = (struct s_1417ed990_34 *)a2->f0x58_64;
                            v30 = v27 * a3->f0x4_f32 + v26 * a3->f0x0_f32 + v28 * a3->f0x8_f32 + a3->f0x24_f32;
                            v31 = v26 * a3->f0xc_f32 + v27 * a3->f0x10_f32 + v28 * a3->f0x14_f32 + a3->f0x28_f32;
                            v32 = v26 * a3->f0x18_f32 + v27 * a3->f0x1c_f32 + v28 * a3->f0x20_f32 + a3->f0x2c_f32;
                            v29->f0x18_f32 = v30;
                            v29->f0x1c_f32 = v31;
                            v29->f0x20_f32 = v32;
                            v33 = (struct s_1417ed990_34 *)a2->f0x58_64;
                            v33->f0x0_32 = v10->f0x0_32;
                            v33->f0x4_32 = v10->f0x4_32;
                            v33->f0x8_f32 = v30 * v10->f0x4_f32 - v31 * v10->f0x0_f32;
                            v33->f0xc_32 = v10->f0x8_32;
                            v33->f0x10_f32 = v30 * v10->f0x8_f32 - v32 * v10->f0x0_f32;
                            v33->f0x14_f32 = v31 * v10->f0x8_f32 - v32 * v10->f0x4_f32;
                            a2->f0x58_64 = a2->f0x58_64 + 36;
                            v34 = a2->f0x58_64 - a2->f0x30_64;
                            a2->f0x44_32 = a2->f0x44_32 + 1;
                            a2->f0x38_64 = a2->f0x38_64 + 36;
                            v35 = v34 / 36;
                            *(uint32_u *)v20 = v35 - 1;
                            *(uint32_u *)v23 = v35;
                        } else {
                            *(uint32_u *)v20 = v24 - 1;
                        }
                        v20 = v20 + 4;
                        v21 = v21 - 1;
                    } while (v21 != 0);
                    v36 = (struct s_1417ed990_35 *)local_b8;
                    v37 = local_e4;
                    v38 = local_e8;
                    v39 = v36->f0x4_f32 * 0.01f;
                    v40 = v36->f0x0_f32 * 0.01f;
                    v41 = v36->f0x8_f32 * 0.01f;
                    v42 = v41 * a3->f0x14_f32;
                    v43 = v39 * a3->f0x1c_f32 + v40 * a3->f0x18_f32;
                    v44 = v41 * a3->f0x20_f32;
                    v45 = v39 * a3->f0x10_f32 + v40 * a3->f0xc_f32;
                    local_c8 = as_u32(v39 * a3->f0x4_f32 + v40 * a3->f0x0_f32 + v41 * a3->f0x8_f32);
                    local_c0 = as_u32(v43 + v44);
                    local_c4 = as_u32(v45 + v42);
                    sub_1417ee8f0(a2, v38, v37, &local_c8, 1, /*out rax*/ &v46);
                    v8 = (void *)local_a8;
                    *(uint32_u *)(v8 + (local_b0 << 2)) = v46 + 1;
                    v47 = local_e0;
                } else {
                    v46 = v17 - 1;
                    v47 = v14;
                }
                *(uint32_u *)v13 = v46;
                v12 = local_a0;
                *(uint32_u *)v13 = (v15 & 0x80000000) | (uint32_t)v46;
                v14 = v47 - 1;
                local_e0 = v14;
                v13 = v13 + 4;
            } while (v47 != 1);
            v9 = local_d0;
            a1 = (struct s_1417ed990_0 *)local_d8;
            a4 = (struct s_1417ed990_3 *)local_98;
            v48 = *(float_u *)(v9 + 4);
            v49 = *(float_u *)v9;
            v50 = *(float_u *)(v9 + 8);
            v51 = v48 * a3->f0x4_f32 + v49 * a3->f0x0_f32 + v50 * a3->f0x8_f32;
            v52 = v49 * a3->f0xc_f32 + v48 * a3->f0x10_f32 + v50 * a3->f0x14_f32;
            v53 = v49 * a3->f0x18_f32 + v48 * a3->f0x1c_f32 + v50 * a3->f0x20_f32;
            v54 = v53 * a3->f0x2c_f32;
            v55 = v52 * a3->f0x28_f32 + v51 * a3->f0x24_f32;
            v56 = *(float_u *)(v9 + 12);
            *(uint32_u *)(a2->f0x48_64 + 16) = local_88;
            *(uint32_u *)(a2->f0x48_64 + 20) = local_84;
            *(uint32_u *)(a2->f0x48_64 + 24) = local_80;
            v57 = (struct s_1417ed990_36 *)a2->f0x48_64;
            v57->f0x0_f32 = v51;
            v57->f0x4_f32 = v52;
            v57->f0x8_f32 = v53;
            v57->f0xc_f32 = v56 - (v55 + v54);
            a2->f0x48_64 = a2->f0x48_64 + 28;
            a2->f0x18_64 = a2->f0x18_64 + 28;
            v11 = local_90;
        continue_b16:
            v9 = v9 + 28;
            local_d0 = v9;
        } while (v9 != a1->f0x20_64);
    }
    v58 = a1->f0x38_64;
    if (v58 == a1->f0x40_64) {
        return;
    }
    v59 = 0;
    do {
        if (*(uint32_u *)(v7 + (v59 << 2)) == 0) {
            v60 = *(float_u *)v58;
            v61 = *(float_u *)(v58 + 4);
            v62 = (struct s_1417ed990_34 *)a2->f0x58_64;
            v63 = *(float_u *)(v58 + 8);
            v64 = v61 * a3->f0x4_f32 + v60 * a3->f0x0_f32 + v63 * a3->f0x8_f32 + a3->f0x24_f32;
            v65 = v60 * a3->f0xc_f32 + v61 * a3->f0x10_f32 + v63 * a3->f0x14_f32 + a3->f0x28_f32;
            v66 = v60 * a3->f0x18_f32 + v61 * a3->f0x1c_f32 + v63 * a3->f0x20_f32 + a3->f0x2c_f32;
            v62->f0x18_f32 = v64;
            v62->f0x1c_f32 = v65;
            v62->f0x20_f32 = v66;
            v67 = (struct s_1417ed990_34 *)a2->f0x58_64;
            v67->f0x0_32 = v10->f0x0_32;
            v67->f0x4_32 = v10->f0x4_32;
            v67->f0x8_f32 = v64 * v10->f0x4_f32 - v65 * v10->f0x0_f32;
            v67->f0xc_32 = v10->f0x8_32;
            v67->f0x10_f32 = v64 * v10->f0x8_f32 - v66 * v10->f0x0_f32;
            v67->f0x14_f32 = v65 * v10->f0x8_f32 - v66 * v10->f0x4_f32;
            a2->f0x58_64 = a2->f0x58_64 + 36;
            a2->f0x44_32 = a2->f0x44_32 + 1;
            a2->f0x38_64 = a2->f0x38_64 + 36;
        }
        v58 = v58 + 12;
        v59 = (uint32_t)v59 + 1;
    } while (v58 != a1->f0x40_64);
    return;
}
