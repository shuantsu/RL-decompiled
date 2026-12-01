/* sub_141798a40 @ 0x141798a40
 * 1036 bytes, 43 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141798a8a sub_141788740
 *   0x141798ab8 sub_1417887b0
 *   0x141798e2d __security_check_cookie
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: f32@xmm0 sub_141798a40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141798a40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798a40_1) == 12, "");

struct s_141798a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* struct s_141798a40_32 * */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint64_t f0x5c_64; /* pointer */
    uint64_t f0x64_64; /* pointer */
    uint64_t f0x6c_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798a40_0) == 116, "");

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

struct s_141798a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798a40_32) == 32, "");

// 0x141798a40 sub_141798a40 (1036 bytes)
// likely: the result (heuristic)
__regs_t sub_141798a40(struct s_141798a40_0 *a1, struct s_141798a40_1 *a2, struct s_141788740_0 *a3, void *a4)
{
    uint32_t v1, v9, v12, v14, v16, v23, v27, v28, v31, v33, v40, v44, v47;
    uint64_t v2, v17, v30, v34, v45, v51, v52;
    uint128_t v3, v4, v13;
    struct s_141798a40_32 *v5, *v50;
    float v6, v7, v8, v10, v11, v18, v19, v20, v21, v22, v25, v26, v35, v36, v37, v38, v39, v42, v43,
        v53;
    void *v15, *v24, *v29, *v32, *v41, *v46;
    uint8_t v48, v49;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint128_t local_50;
    uint128_t local_40;
    uint32_t local_30;

    local_7c = 0;
    if (a3 == NULL) {
        v1 = a2->f0x4_32;
        local_88 = a2->f0x0_32;
        local_80 = a2->f0x8_32;
        local_84 = v1;
        v2 = (uint64_t)&local_88;
    } else {
        sub_141788740(a3, &local_78);
        v3 = local_78;
        v4 = local_68;
        local_30 = local_58;
        local_50 = v3;
        local_40 = v4;
        v2 = sub_1417887b0(&local_50, &local_88, a2);
    }
    v5 = (struct s_141798a40_32 *)a1->f0x38_64;
    v6 = *(float_u *)v2;
    v7 = *(float_u *)(v2 + 4);
    v8 = *(float_u *)(v2 + 8);
    v9 = a1->f0x34_32;
    v10 = v6 * v5->f0x14_f32;
    v11 = v7 * v5->f0x18_f32 + v10 + v8 * v5->f0x1c_f32;
    if (v9 < 2) {
        v12 = 0;
        v13 = (uint128_t)as_u32(v10);
    } else {
        if (v9 - 1 < 4) {
            v14 = 1;
            v12 = 0;
            v13 = (uint128_t)as_u32(v10);
        } else {
            v15 = (void *)v5 + 72;
            v16 = 1;
            v17 = 3;
            v12 = 0;
            do {
                v18 = v7 * *(float_u *)(v15 - 4) + v6 * *(float_u *)(v15 - 8) + v8 * *(float_u *)v15;
                if (v18 > v11) {
                    v11 = v18;
                    v12 = v16;
                }
                v19 = v7 * *(float_u *)(v15 + 40) + v6 * *(float_u *)(v15 + 36) + v8 * *(float_u *)(v15 + 44);
                if (v19 > v11) {
                    v11 = v19;
                    v12 = v17 - 1;
                }
                v20 = v7 * *(float_u *)(v15 + 84) + v6 * *(float_u *)(v15 + 80) + v8 * *(float_u *)(v15 + 88);
                if (v20 > v11) {
                    v11 = v20;
                    v12 = v17;
                }
                v21 = v6 * *(float_u *)(v15 + 124);
                v22 = v7 * *(float_u *)(v15 + 128) + v21 + v8 * *(float_u *)(v15 + 132);
                if (v22 > v11) {
                    v11 = v22;
                    v12 = v17 + 1;
                }
                v23 = v16 + 4;
                v15 = v15 + 176;
                v16 = v23;
                v17 = (uint32_t)v17 + 4;
            } while (v16 < v9 - 3);
            v14 = v23;
            v13 = (uint128_t)as_u32(v21);
        }
        if (v14 < v9) {
            v24 = (void *)v5 + 28 + (uint64_t)v14 * 44;
            do {
                v25 = v6 * *(float_u *)(v24 - 8);
                v26 = v7 * *(float_u *)(v24 - 4) + v25 + v8 * *(float_u *)v24;
                if (v26 > v11) {
                    v11 = v26;
                    v12 = v14;
                }
                v27 = v14 + 1;
                v24 = v24 + 44;
                v14 = v27;
            } while (v14 < v9);
            v13 = (uint128_t)as_u32(v25);
        }
    }
    v28 = a1->f0x50_32;
    v29 = (void *)a1->f0x5c_64;
    if (v28 < 4) {
        v30 = 0;
        v31 = 0xffffffff;
    } else {
        v32 = v29 + 20;
        v33 = 0;
        v34 = 2;
        v31 = 0xffffffff;
        do {
            v35 = v7 * *(float_u *)(v32 - 16) + v6 * *(float_u *)(v32 - 20) + v8 * *(float_u *)(v32 - 12);
            if (v35 > v11) {
                v11 = v35;
                v31 = v33;
            }
            v36 = v7 * *(float_u *)(v32 - 4) + v6 * *(float_u *)(v32 - 8) + v8 * *(float_u *)v32;
            if (v36 > v11) {
                v11 = v36;
                v31 = v34 - 1;
            }
            v37 = v7 * *(float_u *)(v32 + 8) + v6 * *(float_u *)(v32 + 4) + v8 * *(float_u *)(v32 + 12);
            if (v37 > v11) {
                v11 = v37;
                v31 = v34;
            }
            v38 = v6 * *(float_u *)(v32 + 16);
            v39 = v7 * *(float_u *)(v32 + 20) + v38 + v8 * *(float_u *)(v32 + 24);
            if (v39 > v11) {
                v11 = v39;
                v31 = v34 + 1;
            }
            v40 = v33 + 4;
            v32 = v32 + 48;
            v33 = v40;
            v34 = (uint32_t)v34 + 4;
        } while (v33 < v28 - 3);
        v30 = v40;
        v13 = (uint128_t)as_u32(v38);
    }
    if ((uint32_t)v30 < v28) {
        v41 = v29 + ((v30 + ((v30 + 1) << 1)) << 2);
        do {
            v42 = v6 * *(float_u *)(v41 - 8);
            v43 = v7 * *(float_u *)(v41 - 4) + v42 + v8 * *(float_u *)v41;
            if (v43 > v11) {
                v11 = v43;
                v31 = v30;
            }
            v44 = (uint32_t)v30 + 1;
            v41 = v41 + 12;
            v30 = v44;
        } while (v44 < v28);
        v13 = (uint128_t)as_u32(v42);
    }
    if (v31 == -1) {
        v45 = v12;
        if (a4 != NULL) {
            *(uint32_u *)a4 = 0;
        }
    } else {
        if (a4 != NULL) {
            *(uint32_u *)a4 = 1;
        }
        v46 = (void *)a1->f0x6c_64;
        v47 = *(uint32_u *)(a1->f0x64_64 + ((uint64_t)v31 << 3) + 4);
        v48 = *(uint8_t *)(v46 + v47);
        v49 = *(uint8_t *)(v46 + (v47 + 1));
        v50 = (struct s_141798a40_32 *)a1->f0x38_64;
        v51 = (uint64_t)v49 * 44 + (uint64_t)v50;
        v52 = (uint64_t)v48 * 44 + (uint64_t)v50;
        v53 = v6 * *(float_u *)(v52 + 20);
        v45 = v7 * *(float_u *)(v52 + 24) + v53 + v8 * *(float_u *)(v52 + 28) > v7 * *(float_u *)(v51 + 24) + v6 * *(float_u *)(v51 + 20) + v8 * *(float_u *)(v51 + 28) ? (uint32_t)v48 : (uint32_t)v49;
        v13 = (uint128_t)as_u32(v53);
    }
    return __regs(/*rax*/ v45, /*xmm0*/ v13);
}
