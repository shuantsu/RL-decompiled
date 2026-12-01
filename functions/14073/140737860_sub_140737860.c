/* sub_140737860 @ 0x140737860
 * 2029 bytes, 54 blocks, 441 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140737876 __chkstk
 *   0x140737af5 sub_140773d70
 *   0x140737bc3 sub_14094d1d0
 *   0x140737c31 sqrt (import)
 *   0x140737d5e (indirect)
 *   0x140737dfe qsort (import)
 *   0x140737e27 sub_140390380
 *   0x14073801d __security_check_cookie
 * structure: 26 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140737860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14072ca60_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140737860_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737860_3) == 12, "");

struct s_140737860_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737860_2) == 12, "");

struct s_140737860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737860_1) == 32, "");

struct s_140737860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[292];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737860_0) == 432, "");

struct s_140737860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737860_32) == 12, "");

struct s_140737860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140773d70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737860_33) == 224, "");

struct s_140737860_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737860_34) == 12, "");

struct s_140773d70_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140737860_35 * */
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737860_35) == 104, "");

struct s_140737860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737860_36) == 104, "");

struct s_140737860_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737860_37) == 72, "");

// 0x140737860 sub_140737860 (2029 bytes)
// likely: the result (heuristic)
void *sub_140737860(struct s_140737860_0 *a1, struct s_140737860_1 *a2, struct s_140737860_2 *a3, struct s_140737860_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v5, v6, v12, v22, v23, v26, v28, v29, v45, v48, v51, v52, v54, v62;
    struct s_140737860_32 *v2;
    uint32_t v4, v7, v9, v10, v11, v25;
    float v8, v13, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v55, v57, v58, v59, v60, v61, v63;
    int32_t v14, v27, v47, v50;
    uint128_t v15, v16, v17, v18, v19, v37;
    struct s_140737860_33 *v20;
    struct s_140737860_34 *v21;
    struct s_140773d70_0 *v24;
    double v38;
    void *v42, *v43, *v53, *v56;
    struct s_140737860_35 *v44;
    struct s_140737860_36 *v46;
    struct s_140737860_37 *v49;
    uint64_t local_1c78;
    uint32_t local_1c70;
    uint64_t local_1c68;
    uint64_t local_1c60;
    uint32_t local_1c58;
    uint32_t local_1c54;
    uint64_t local_1c50;
    uint64_t local_1c40;
    uint8_t local_1c38[8];
    uint32_t local_1c30;
    uint64_t local_1c28;
    uint64_t local_1c20;
    uint64_t local_1c18;
    uint64_t local_1c08;
    uint32_t local_1c00;
    uint64_t local_1bf8;
    uint32_t local_1bf0;
    uint64_t local_1be8;
    uint32_t local_1be0;
    uint128_t local_1bd8;
    uint128_t local_1bc8;
    uint8_t local_1bb8[16];
    uint128_t local_1ba8;
    uint128_t local_1b98;
    uint8_t local_1b88[16];
    uint8_t local_1b78[8];
    uint8_t local_1b48[16];
    uint8_t local_1b18[16];
    uint8_t local_1b08[8];
    uint8_t local_1af8[16];
    uint8_t local_1ae8[16];
    uint8_t local_1ad8[16];
    uint128_t local_1ac8;
    uint128_t local_1ab8;
    uint128_t local_1aa8;
    uint64_t local_1a98;

    __chkstk();
    v1 = a8;
    local_1c50 = (uint64_t)a4;
    v2 = (struct s_140737860_32 *)a5;
    v3 = a7;
    local_1c28 = (uint64_t)a2;
    v4 = a6;
    local_1c40 = (uint64_t)v2;
    local_1c20 = v3;
    local_1c58 = v4;
    local_1c18 = v1;
    v5 = (uint64_t)local_1ae8;
    v6 = 64;
    do {
        *(uint64_u *)(v5 - 8) = 0;
        *(uint64_u *)v5 = 0;
        *(uint64_u *)(v5 + 8) = 0;
        *(uint64_u *)(v5 + 16) = 0;
        *(uint32_u *)(v5 + 24) = 0;
        *(uint32_u *)(v5 + 28) = 0xffffffff;
        *(uint64_u *)(v5 + 32) = 0;
        *(uint64_u *)(v5 + 40) = 0;
        *(uint64_u *)(v5 + 48) = 0;
        *(uint64_u *)(v5 + 56) = 0;
        *(uint64_u *)(v5 + 64) = 0;
        *(uint64_u *)(v5 + 72) = 0;
        *(uint32_u *)(v5 + 80) = 0xffffffff;
        *(uint32_u *)(v5 + 84) = 0;
        v5 = v5 + 104;
        v6 = v6 - 1;
    } while (v6 != 0);
    v7 = a3->f0x8_32;
    *(uint64_u *)local_1c38 = a3->f0x0_64;
    local_1c30 = v7;
    if (((uint8_t)v4 & 4) == 0) {
        v8 = 1.0f;
        v9 = 0;
        v10 = v4;
    } else {
        *(uint32_u *)&local_1b48[8] = 0x3f800000;
        local_1c54 = 0;
        *(uint64_u *)local_1b48 = 0;
        *(uint32_u *)&local_1b48[12] = 0xffffffff;
        *(uint64_u *)local_1b18 = 0;
        *(uint64_u *)&local_1b18[8] = 0;
        *(uint32_u *)local_1b08 = 0xffffffff;
        *(uint32_u *)&local_1b08[4] = 0;
        if ((int32_t)a1->f0x80_32 < 1) {
            v10 = v4;
            v8 = 1.0f;
            v9 = 0;
            a4 = (struct s_140737860_3 *)local_1c50;
        } else {
            v11 = local_1c58;
            v12 = 0;
            v13 = 1.0f;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v17 = *(uint128_u *)local_1b48;
            v18 = 0;
            v19 = 0;
            do {
                v20 = *(ptr_u *)(v12 + a1->f0x78_64);
                local_1c00 = v2->f0x8_32;
                v21 = (struct s_140737860_34 *)local_1c50;
                local_1bd8 = 0;
                local_1ba8 = 0;
                local_1c08 = v2->f0x0_64;
                v22 = v21->f0x0_64;
                local_1bf0 = v21->f0x8_32;
                local_1be0 = a3->f0x8_32;
                local_1bf8 = v22;
                v23 = a3->f0x0_64;
                local_1bc8 = 0;
                *(uint64_u *)local_1bb8 = 0;
                *(uint32_u *)&local_1bb8[8] = 0x3f800000;
                *(uint32_u *)&local_1bb8[12] = 0xffffffff;
                local_1b98 = 0;
                *(uint64_u *)local_1b88 = 0;
                *(uint64_u *)&local_1b88[8] = 0;
                *(uint32_u *)local_1b78 = 0xffffffff;
                *(uint32_u *)&local_1b78[4] = 0;
                v24 = (struct s_140773d70_0 *)v20->f0xd8_64;
                local_1be8 = v23;
                sub_140773d70(v24, &local_1bd8, 0, 0, &local_1be8, &local_1bf8, &local_1c08, v11);
                if (!(v13 > *(float_u *)&local_1bb8[8])) {
                    v25 = local_1c54;
                } else {
                    v17 = *(uint128_u *)local_1bb8;
                    v26 = *(uint64_u *)local_1b78;
                    v15 = local_1bd8;
                    v16 = local_1bc8;
                    v18 = local_1ba8;
                    v19 = local_1b98;
                    *(uint128_u *)local_1b18 = *(uint128_u *)local_1b88;
                    *(uint64_u *)local_1b08 = v26;
                    *(ptr_u *)&local_1b18[8] = v20;
                    *(uint32_u *)local_1b08 = v14;
                    local_1c54 = 1;
                    v13 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6));
                    v25 = 1;
                }
                v2 = (struct s_140737860_32 *)local_1c40;
                v27 = v14 + 1;
                v12 = v12 + 8;
                v14 = v27;
            } while (v14 < (int32_t)a1->f0x80_32);
            if (v25 == 0) {
                v10 = local_1c58;
                v1 = local_1c18;
                v3 = local_1c20;
                a2 = (struct s_140737860_1 *)local_1c28;
                v8 = 1.0f;
                v9 = 0;
                a4 = (struct s_140737860_3 *)local_1c50;
            } else {
                v28 = *(uint64_u *)local_1b08;
                local_1aa8 = *(uint128_u *)local_1b18;
                local_1a98 = v28;
                *(uint128_u *)local_1af8 = v15;
                *(uint128_u *)local_1ae8 = v16;
                *(uint128_u *)local_1ad8 = v17;
                local_1ac8 = v18;
                local_1ab8 = v19;
                v29 = sub_14094d1d0(a1, 0);
                a4 = (struct s_140737860_3 *)local_1c50;
                v30 = a4->f0x0_f32;
                v31 = a4->f0x4_f32;
                v32 = *(float_u *)local_1ae8 - v30;
                v33 = a4->f0x8_f32;
                v34 = *(float_u *)&local_1ae8[4] - v31;
                v35 = *(float_u *)&local_1ae8[8] - v33;
                *(uint64_u *)&local_1af8[8] = v29;
                v36 = v34 * v34 + v32 * v32 + v35 * v35;
                v37 = v_fconvert32to64x2((uint64_t)as_u32(v36));
                if (0.0 > as_f64((uint64_t)v37)) {
                    v38 = as_f64((uint64_t)sqrt(v37, v37, v36) /* likely */);
                } else {
                    v38 = as_f64((uint64_t)v_fsqrt64x2(v37));
                }
                v10 = local_1c58;
                a2 = (struct s_140737860_1 *)local_1c28;
                v2 = (struct s_140737860_32 *)local_1c40;
                v3 = local_1c20;
                v1 = local_1c18;
                v39 = (float)v38;
                v8 = f32_min_x86(1.0f, (v39 + 5.0f) * *(float_u *)&local_1ad8[8] / (v39 + 0.0001f));
                v40 = (a3->f0x4_f32 - v31) * v8 + v31;
                *(float_u *)local_1c38 = (a3->f0x0_f32 - v30) * v8 + v30;
                v41 = a3->f0x8_f32 - v33;
                *(float_u *)&local_1c38[4] = v40;
                local_1c30 = as_u32(v41 * v8 + v33);
                v9 = 1;
            }
        }
    }
    if (v8 > 1e-8f) {
        if (v9 == 0 || !((v10 >> 9) & 1)) {
            if ((v10 & 0x209b) != 0) {
                v42 = (void *)a1->f0x1a8_64;
                if (v42 != NULL) {
                    v43 = *(ptr_u *)v42;
                    local_1c60 = v1;
                    local_1c68 = v3;
                    local_1c70 = v10;
                    local_1c78 = (uint64_t)v2;
                    v44 = (struct s_140737860_35 *)VTCALL(v43, 4)(v42, a2, local_1c38) /* likely */;
                    v45 = (uint64_t)local_1af8 + (uint64_t)v9 * 104;
                    while (v44 != NULL) {
                        if (v9 > 63) break;
                        v9 = v9 + 1;
                        v44->f0x28_f32 = v8 * v44->f0x28_f32;
                        *(uint128_u *)v45 = *(uint128_u *)v44;
                        *(uint128_u *)(v45 + 16) = *(uint128_u *)((void *)v44 + 16);
                        *(uint128_u *)(v45 + 32) = *(uint128_u *)((void *)v44 + 32);
                        *(uint128_u *)(v45 + 48) = *(uint128_u *)((void *)v44 + 48);
                        *(uint128_u *)(v45 + 64) = *(uint128_u *)((void *)v44 + 64);
                        *(uint128_u *)(v45 + 80) = *(uint128_u *)((void *)v44 + 80);
                        *(uint64_u *)(v45 + 96) = v44->f0x60_64;
                        v44 = (struct s_140737860_35 *)v44->f0x0_64;
                        v45 = v45 + 104;
                    }
                }
            }
        }
    }
    if (v9 == 0) {
        v46 = NULL;
    } else {
        qsort(local_1af8, v9, 104, sub_14072e020) /* likely */;
        v47 = v9 * 104;
        v46 = (struct s_140737860_36 *)((a2->f0x10_64 + 7) & 0xfffffffffffffff8);
        v48 = v47 + (uint64_t)v46;
        if (v48 > a2->f0x18_64) {
            sub_140390380(a2, (uint32_t)(v47 + 8));
            v46 = (struct s_140737860_36 *)((a2->f0x10_64 + 7) & 0xfffffffffffffff8);
            v48 = (uint64_t)v46 + v47;
        }
        a2->f0x10_64 = v48;
        if (v46 != NULL) {
            v46->f0x8_64 = 0;
            v46->f0x10_64 = 0;
            v46->f0x18_64 = 0;
            v46->f0x20_64 = 0;
            v46->f0x28_32 = 0;
            v46->f0x2c_32 = 0xffffffff;
            v46->f0x30_64 = 0;
            v46->f0x38_64 = 0;
            v46->f0x40_64 = 0;
            v46->f0x48_64 = 0;
            v46->f0x50_64 = 0;
            v46->f0x58_64 = 0;
            v46->f0x60_32 = 0xffffffff;
            v46->f0x64_32 = 0;
        }
        if ((int32_t)v9 < 1) {
            return (void *)v46;
        }
        v49 = (void *)v46 + 32;
        v50 = 1;
        v51 = (int32_t)v9;
        do {
            v52 = (uint64_t)local_1af8 - (uint64_t)v46 + (uint64_t)v49;
            v53 = (void *)v49 - 32;
            *(uint128_u *)v53 = *(uint128_u *)(v52 - 32);
            *(uint128_u *)((void *)v49 - 16) = *(uint128_u *)(v52 - 16);
            *(uint128_u *)v49 = *(uint128_u *)v52;
            *(uint128_u *)((void *)v49 + 16) = *(uint128_u *)(v52 + 16);
            *(uint128_u *)((void *)v49 + 32) = *(uint128_u *)(v52 + 32);
            *(uint128_u *)((void *)v49 + 48) = *(uint128_u *)(v52 + 48);
            v49->f0x40_64 = *(uint64_u *)(v52 + 64);
            if (v50 >= (int32_t)v9) {
                v54 = 0;
            } else {
                v54 = (int64_t)v50 * 104 + (uint64_t)v46;
            }
            v55 = v49->f0x8_f32;
            *(uint64_u *)v53 = v54;
            if (!(1.0f > v55)) goto continue_b48;
            v56 = (void *)v49 - 4;
            if (!(0.0001f > as_f32((uint32_t)((uint128_t)*(uint32_u *)v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b48;
            if (!(0.0001f > as_f32((uint32_t)((uint128_t)v49->f0x0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b48;
            if (!(0.0001f > as_f32((uint32_t)((uint128_t)v49->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b48;
            v57 = a4->f0x0_f32 - a3->f0x0_f32;
            v58 = a4->f0x4_f32 - a3->f0x4_f32;
            v59 = a4->f0x8_f32 - a3->f0x8_f32;
            v60 = v58 * v58 + v57 * v57 + v59 * v59;
            if (f32_unordered(v60, 1.0f) || f32_lessgreater(v60, 1.0f)) {
                if (!(1e-8f > v60)) {
                    v61 = 1.0f / f32_sqrt(v60);
                    v62 = v_shuffle32x4(insert128(0x3f800000, as_u32(v61 * v57), 0, 32), insert128(0x3f800000, as_u32(v61 * v58), 0, 32), 0, 4, 1, 5);
                    v63 = v61 * v59;
                } else {
                    v62 = 0;
                    v63 = 0.0f;
                }
            } else {
                v62 = ((uint64_t)as_u32(v58) << 32) | as_u32(v57);
                v63 = v59;
            }
            *(uint64_u *)v56 = v62;
            v49->f0x4_32 = as_u32(v63);
        continue_b48:
            v49 = (void *)v49 + 104;
            v50 = v50 + 1;
            v51 = v51 - 1;
        } while (v51 != 0);
    }
    return (void *)v46;
}
