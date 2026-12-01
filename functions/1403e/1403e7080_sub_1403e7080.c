/* sub_1403e7080 @ 0x1403e7080
 * 1557 bytes, 21 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e7481 memcpy (import)
 *   0x1403e7494 memcpy (import)
 *   0x1403e765a sub_1403e87c0
 *   0x1403e7672 sub_1403e7f70
 *   0x1403e7682 __security_check_cookie
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1403e7080(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e7080_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403e7080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint8_t _pad_0x230[8];
    uint64_t f0x238_64; /* struct s_1403e7080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e7080_0) == 576, "");

struct s_1403e7080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[11];
    uint64_t f0xb_64;
    uint64_t f0x13_64;
    uint64_t f0x1b_64;
    uint64_t f0x23_64;
    uint64_t f0x2b_64;
    uint64_t f0x33_64;
    uint64_t f0x3b_64;
    uint64_t f0x43_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e7080_32) == 75, "");

struct s_1403e7f70_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e7080 sub_1403e7080 (1557 bytes)
// likely: the result (heuristic)
__regs_t sub_1403e7080(struct s_1403e7080_0 *a1)
{
    struct s_1403e7080_32 *v1, *v18;
    uint64_t v2, v4, v11, v12, v13, v14, v15, v16, v17, v21, v32, v38, v59, v62, v63, v64, v65, v66, v67,
        v68, v69, v70;
    struct s_1403e7f70_0 *v3;
    uint128_t v5, v7, v8, v9, v10, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61;
    uint32_t v6;
    void *v19, *v20, *v22, *v31, *v37, *v39, *v49;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (struct s_1403e7080_32 *)a1->f0x238_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 64;
    }
    v2 = a1->f0x210_64;
    v3 = (void *)a1 + 256;
    if (v2 < 241) {
        if (a1->f0x204_32 == 0) {
            v4 = sub_1403e7f70(v3, v2, v1, a1->f0x220_64 + 64, /*out xmm0*/ &v5);
        } else {
            v4 = sub_1403e87c0(v3, v2, a1->f0x228_64, /*out xmm0*/ &v5);
        }
    } else {
        v6 = a1->f0x200_32;
        v7 = *(uint128_u *)((void *)a1 + 48);
        v8 = *(uint128_u *)a1;
        local_c8 = v7;
        local_f8 = v8;
        v9 = *(uint128_u *)((void *)a1 + 16);
        v10 = *(uint128_u *)((void *)a1 + 32);
        local_e8 = v9;
        local_d8 = v10;
        if (v6 < 64) {
            v11 = 64 - v6;
            memcpy(local_b8, (void *)a1 - v11 + 512, v11) /* likely */;
            memcpy(local_b8 + v11, v3, v6) /* likely */;
            v12 = (uint64_t)local_b8;
        } else {
            v13 = a1->f0x218_64;
            v14 = a1->f0x208_64;
            v15 = v13 - v14;
            v16 = (uint64_t)(v6 - 1) >> 6;
            v17 = a1->f0x220_64;
            v18 = (void *)v1 + (v14 << 3);
            if (v16 >= v15) {
                v19 = (void *)a1 + 272;
                for (;;) {
                    if (v15 == 0) goto continue_b9;
                    v20 = v19;
                    v21 = 0;
                    v22 = (void *)v18 + 32;
                    do {
                        v23 = *(uint128_u *)(v20 - 16);
                        v21 = v21 + 1;
                        v24 = *(uint128_u *)(v22 - 32) ^ v23;
                        v8 = v_add64x2(v_add64x2(v8, v_shuffle32x4(v23, v23, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v24, v24, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v24 & u128(0xffffffff, 0xffffffff)));
                        local_f8 = v8;
                        v25 = *(uint128_u *)v20;
                        v26 = *(uint128_u *)(v22 - 16) ^ v25;
                        v9 = v_add64x2(v_add64x2(v9, v_shuffle32x4(v25, v25, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v26, v26, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v26 & u128(0xffffffff, 0xffffffff)));
                        local_e8 = v9;
                        v27 = *(uint128_u *)(v20 + 16);
                        v28 = v27 ^ *(uint128_u *)v22;
                        v10 = v_add64x2(v_mul64x2(v_shuffle32x4(v28, v28, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v28 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v27, v27, 2, 3, 0, 1), v10));
                        local_d8 = v10;
                        v29 = *(uint128_u *)(v20 + 32);
                        v30 = *(uint128_u *)(v22 + 16) ^ v29;
                        v7 = v_add64x2(v_add64x2(v7, v_shuffle32x4(v29, v29, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v30, v30, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v30 & u128(0xffffffff, 0xffffffff)));
                        local_c8 = v7;
                        v20 = v20 + 64;
                        v22 = v22 + 8;
                    } while (v21 < v15);
                continue_b9:
                    v31 = (void *)v1 + v17;
                    v16 = v16 - v15;
                    v32 = v15 << 6;
                    v3 = (void *)v3 + v32;
                    v33 = v_lshr64x2(v8, 47) ^ v8 ^ *(uint128_u *)v31;
                    v8 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v33, v33, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v33 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                    local_f8 = v8;
                    v34 = v_lshr64x2(v9, 47) ^ v9 ^ *(uint128_u *)(v31 + 16);
                    v9 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v34, v34, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v34 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                    local_e8 = v9;
                    v35 = v_lshr64x2(v10, 47) ^ v10 ^ *(uint128_u *)(v31 + 32);
                    v10 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v35, v35, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v35 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                    local_d8 = v10;
                    v36 = v_lshr64x2(v7, 47) ^ v7 ^ *(uint128_u *)(v31 + 48);
                    v7 = v_add64x2(v_mul64x2(v36 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), v_shl64x2(v_mul64x2(v_shuffle32x4(v36, v36, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32));
                    local_c8 = v7;
                    if (v16 >= v13) {
                        v15 = v13;
                        v18 = v1;
                        v19 = v19 + v32;
                    } else {
                        v18 = v1;
                        break;
                    }
                }
            }
            if (v16 != 0) {
                v37 = (void *)v3 + 16;
                v38 = 0;
                v39 = (void *)v18 + 32;
                do {
                    v40 = *(uint128_u *)(v37 - 16);
                    v38 = v38 + 1;
                    v41 = *(uint128_u *)(v39 - 32) ^ v40;
                    v8 = v_add64x2(v_mul64x2(v_shuffle32x4(v41, v41, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v41 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v40, v40, 2, 3, 0, 1), v8));
                    local_f8 = v8;
                    v42 = *(uint128_u *)v37;
                    v43 = *(uint128_u *)(v39 - 16) ^ v42;
                    v9 = v_add64x2(v_add64x2(v9, v_shuffle32x4(v42, v42, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v43, v43, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v43 & u128(0xffffffff, 0xffffffff)));
                    local_e8 = v9;
                    v44 = *(uint128_u *)(v37 + 16);
                    v45 = v44 ^ *(uint128_u *)v39;
                    v10 = v_add64x2(v_mul64x2(v_shuffle32x4(v45, v45, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v45 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v44, v44, 2, 3, 0, 1), v10));
                    local_d8 = v10;
                    v46 = *(uint128_u *)(v37 + 32);
                    v47 = *(uint128_u *)(v39 + 16) ^ v46;
                    v7 = v_add64x2(v_mul64x2(v_shuffle32x4(v47, v47, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v47 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v46, v46, 2, 3, 0, 1), v7));
                    local_c8 = v7;
                    v37 = v37 + 64;
                    v39 = v39 + 8;
                } while (v38 < v16);
            }
            v12 = (uint64_t)v6 + 192 + (uint64_t)a1;
        }
        v48 = *(uint128_u *)v12;
        v49 = (void *)v1 + a1->f0x220_64;
        v50 = *(uint128_u *)(v49 - 7) ^ v48;
        v51 = v_add64x2(v_add64x2(v_shuffle32x4(v48, v48, 2, 3, 0, 1), v8), v_mul64x2(v_shuffle32x4(v50, v50, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v50 & u128(0xffffffff, 0xffffffff)));
        local_f8 = v51;
        v52 = *(uint128_u *)(v12 + 16);
        v53 = *(uint128_u *)(v49 + 9) ^ v52;
        v54 = v_add64x2(v_add64x2(v_shuffle32x4(v52, v52, 2, 3, 0, 1), v9), v_mul64x2(v_shuffle32x4(v53, v53, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v53 & u128(0xffffffff, 0xffffffff)));
        local_e8 = v54;
        v55 = *(uint128_u *)(v12 + 32);
        v56 = *(uint128_u *)(v49 + 25) ^ v55;
        v57 = v_add64x2(v_add64x2(v_shuffle32x4(v55, v55, 2, 3, 0, 1), v10), v_mul64x2(v_shuffle32x4(v56, v56, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v56 & u128(0xffffffff, 0xffffffff)));
        local_d8 = v57;
        v58 = *(uint128_u *)(v12 + 48);
        v59 = (uint64_t)v51 ^ v1->f0xb_64;
        v60 = *(uint128_u *)(v49 + 41) ^ v58;
        v61 = v_add64x2(v_add64x2(v_shuffle32x4(v58, v58, 2, 3, 0, 1), v7), v_mul64x2(v_shuffle32x4(v60, v60, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v60 & u128(0xffffffff, 0xffffffff)));
        v62 = (uint64_t)v_shuffle8x16(v51, v51, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v1->f0x13_64;
        v63 = (uint64_t)v54 ^ v1->f0x1b_64;
        v64 = (uint64_t)v_shuffle8x16(v54, v54, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v1->f0x23_64;
        v65 = (uint64_t)v57 ^ v1->f0x2b_64;
        v66 = (uint64_t)v_shuffle8x16(v57, v57, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v1->f0x33_64;
        v5 = v_shuffle8x16(v61, v61, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v67 = (uint64_t)v61 ^ v1->f0x3b_64;
        v68 = (uint64_t)v5 ^ v1->f0x43_64;
        v69 = ((v68 * v67) ^ mulhi_u64(v68, v67)) + (((v62 * v59) ^ mulhi_u64(v62, v59)) + v2 * 0x9e3779b185ebca87 + ((v64 * v63) ^ mulhi_u64(v64, v63)) + ((v66 * v65) ^ mulhi_u64(v66, v65)));
        v70 = ((v69 >> 37) ^ v69) * 0x165667919e3779f9;
        v4 = (v70 >> 32) ^ v70;
    }
    return __regs(/*rax*/ v4, /*xmm0*/ v5);
}
