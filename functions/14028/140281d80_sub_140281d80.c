/* sub_140281d80 @ 0x140281d80
 * 1202 bytes, 57 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140281ee5 sqrtf (import)
 *   0x140282154 (indirect)
 * structure: 29 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423afe04 g_1423afe04 read|write 4
 * interface:
 *   signature: void sub_140281d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14027d9e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140281d80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281d80_2) == 12, "");

struct s_140281d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281d80_0) == 136, "");

struct s_140281d80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281d80_3) == 12, "");

struct s_140281d80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281d80_32) == 12, "");

struct s_140281d80_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281d80_33) == 12, "");

// 0x140281d80 sub_140281d80 (1202 bytes)
// likely: that there is no result (heuristic)
void sub_140281d80(struct s_140281d80_0 *a1, void *a2, struct s_140281d80_2 *a3, struct s_140281d80_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v24, v36, v38;
    uint64_t v2, v25, v37, v60, v61;
    float v3, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27,
        v28, v29, v30, v31, v32, v33, v39, v40, v41, v42, v43, v44, v46, v48, v49, v51, v52, v53, v54,
        v55, v57, v58;
    struct s_140281d80_32 *v12;
    struct s_140281d80_33 *v13;
    int32_t v34, v35, v62;
    uint8_t v45;
    bool v47, v50, v56;
    uint32_t v59;
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = *(uint128_u *)a3;
    v2 = a1->f0x80_64;
    v3 = a4->f0x0_f32;
    *(uint128_u *)local_f8 = v1;
    *(uint128_u *)local_d8 = v1;
    if (!(as_f32((uint32_t)v1) > v3)) {
        v4 = v1;
    } else {
        v4 = (uint128_t)as_u32(v3);
    }
    v5 = a4->f0x4_f32;
    v6 = *(float_u *)&local_f8[4];
    if (v6 > v5) {
        v6 = v5;
    }
    v7 = a4->f0x8_f32;
    v8 = *(float_u *)&local_f8[8];
    if (v8 > v7) {
        v8 = v7;
    }
    if (!(v3 > as_f32((uint32_t)v1))) {
        v9 = as_f32((uint32_t)v1);
    } else {
        v9 = v3;
    }
    v10 = *(float_u *)&local_d8[4];
    if (v5 > v10) {
        v10 = v5;
    }
    v11 = *(float_u *)&local_d8[8];
    if (v7 > v11) {
        v11 = v7;
    }
    v12 = (struct s_140281d80_32 *)a5;
    v13 = (struct s_140281d80_33 *)a6;
    v14 = v3 - a3->f0x0_f32;
    v15 = v5 - a3->f0x4_f32;
    v16 = v7 - a3->f0x8_f32;
    v17 = v6 + v12->f0x4_f32;
    v18 = v8 + v12->f0x8_f32;
    v19 = v9 + v13->f0x0_f32;
    v20 = v10 + v13->f0x4_f32;
    v21 = v11 + v13->f0x8_f32;
    *(uint128_u *)local_d8 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v12->f0x0_f32), 0, 32);
    v22 = v16 * v16;
    v23 = v15 * v15 + v14 * v14 + v22;
    if (0.0f > v23) {
        v24 = sqrtf(v23, v22, /*out rax*/ &v25) /* likely */;
        v26 = as_f32((uint32_t)v24);
    } else {
        v26 = f32_sqrt(v23);
        v25 = (uint64_t)ret_addr;
    }
    v27 = 1.0f / v26;
    v28 = v27 * v14;
    v29 = v27 * v15;
    v30 = v27 * v16;
    if (f32_unordered(v28, 0.0f) || f32_lessgreater(v28, 0.0f)) {
        v31 = 1.0f / v28;
    } else {
        v31 = 1e18f;
    }
    if (f32_unordered(v29, 0.0f) || f32_lessgreater(v29, 0.0f)) {
        v32 = 1.0f / v29;
    } else {
        v32 = 1e18f;
    }
    if (f32_unordered(v30, 0.0f)) {
        v33 = 1.0f / v30;
    } else if (!f32_lessgreater(v30, 0.0f)) {
        v33 = 1e18f;
    } else {
        v33 = 1.0f / v30;
    }
    if ((int32_t)a1->f0x44_32 < 1) {
        v34 = 0;
    } else {
        v34 = 0;
        v35 = 0;
        do {
            v36 = *(uint128_u *)v2;
            v34 = v34 + 1;
            *(uint128_u *)local_f8 = v36;
            v37 = v2 + 16;
            v38 = *(uint128_u *)v37;
            v39 = as_f32((uint32_t)v36) - v13->f0x0_f32;
            v40 = *(float_u *)&local_f8[8] - v13->f0x8_f32;
            *(uint128_u *)local_e8 = v38;
            v41 = as_f32((uint32_t)v38) - v12->f0x0_f32;
            *(float_u *)local_f8 = v39;
            v42 = *(float_u *)&local_f8[4] - v13->f0x4_f32;
            *(float_u *)&local_f8[8] = v40;
            v43 = *(float_u *)&local_e8[8] - v12->f0x8_f32;
            *(float_u *)local_e8 = v41;
            *(float_u *)&local_f8[4] = v42;
            v44 = *(float_u *)&local_e8[4] - v12->f0x4_f32;
            *(float_u *)&local_e8[8] = v43;
            *(float_u *)&local_e8[4] = v44;
            if (as_f32((uint32_t)*(uint128_u *)local_d8) > *(float_u *)v37) {
                v45 = 0;
            } else if (!(*(float_u *)v2 > v19)) {
                v45 = 1;
            } else {
                v45 = 0;
            }
            if (v18 > *(float_u *)(v2 + 24)) {
                v45 = 0;
            } else if (*(float_u *)(v2 + 8) > v21) {
                v45 = 0;
            }
            if (!(v17 > *(float_u *)(v2 + 20))) {
                if (!(*(float_u *)(v2 + 4) > v20) && v45 != 0) {
                    v46 = a3->f0x4_f32;
                    v47 = 0.0f > v31;
                    v48 = (*(float_u *)(local_118 + (v47 ? (uint64_t)16 : 0) + 32) - a3->f0x0_f32) * v31;
                    v49 = (*(float_u *)(local_118 + ((uint64_t)((v47 ? (uint32_t)0xffffffff : 0) + 1) << 4) + 32) - a3->f0x0_f32) * v31;
                    v50 = 0.0f > v32;
                    v51 = (*(float_u *)(local_118 + ((uint64_t)((v50 ? (uint32_t)0xffffffff : 0) + 1) << 4) + 36) - v46) * v32;
                    if (!(v48 > v51)) {
                        v52 = (*(float_u *)(local_118 + (v50 ? (uint64_t)16 : 0) + 36) - v46) * v32;
                        if (!(v52 > v49)) {
                            v53 = f32_min_x86(v51, v49);
                            v54 = f32_max_x86(v52, v48);
                            v55 = a3->f0x8_f32;
                            v56 = 0.0f > v33;
                            v57 = (*(float_u *)(local_118 + ((uint64_t)((v56 ? (uint32_t)0xffffffff : 0) + 1) << 4) + 40) - v55) * v33;
                            if (!(v54 > v57)) {
                                v58 = (*(float_u *)(local_118 + (v56 ? (uint64_t)16 : 0) + 40) - v55) * v33;
                                if (!(v58 > v53)) {
                                    if (v14 * v28 + v29 * v15 + v30 * v16 > f32_max_x86(v58, v54)) {
                                        if (f32_min_x86(v57, v53) > 0.0f) {
                                            v59 = 1;
                                            goto L_b45;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v59 = 0;
        L_b45:
            v60 = v2 + 32;
            if (*(uint32_u *)v60 != -1) {
                if (v59 == 0) {
                    v61 = *(int32_u *)v60;
                    v25 = v61 << 6;
                    goto continue_b49;
                }
            } else if (v59 != 0) {
                VCALL(a2, 1)(a2, *(uint32_u *)(v2 + 36), *(uint32_u *)(v2 + 40)) /* likely */;
            }
            v61 = 1;
            v25 = 64;
        continue_b49:
            v62 = v35 + (uint32_t)v61;
            v2 = v2 + v25;
            v35 = v62;
        } while (v35 < (int32_t)a1->f0x44_32);
    }
    if (*(int32_u *)&g_1423afe04 < v34) {
        *(uint32_u *)&g_1423afe04 = v34;
    }
    return;
}
