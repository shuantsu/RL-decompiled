/* sub_1408be7e0 @ 0x1408be7e0
 * 1150 bytes, 44 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408be8ae sub_1402d7bd0
 *   0x1408be8f3 sub_140390380
 *   0x1408be939 memcpy (import)
 *   0x1408be95f memset (import)
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 * interface:
 *   signature: i64@rax sub_1408be7e0(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405de1c0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1408be7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408be7e0_0) == 244, "");

struct s_1408be7e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408be7e0_3) == 16, "");

// 0x1408be7e0 sub_1408be7e0 (1150 bytes)
// likely: the result (heuristic)
uint64_t sub_1408be7e0(struct s_1408be7e0_0 *a1, float a2, uint32_t a3, struct s_1408be7e0_3 *a4)
{
    int32_t v1, v2, v3, v5, v9, v10, v11, v12, v13, v14, v17;
    float v4, v8;
    uint64_t v6, v15, v16, v18, v19, v20, v21, v22, v25, v26, v27, v31, v35, v39, v45, v46, v48, v49,
        v52;
    uint32_t v7, v28, v32, v36, v41, v42, v51;
    int64_t v23, v24;
    void *v29, *v30, *v33, *v34, *v37, *v38, *v40, *v43, *v44, *v47, *v50, *v53, *v54;
    uint64_t local_48;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0xf0_32;
    if (v1 < 1) {
        return (uint64_t)ret_addr;
    }
    v2 = a1->f0x9c_32;
    v3 = v2 - 1;
    v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(a3 == 0 ? v3 : v2))) * a2 / a1->f0x98_f32;
    v5 = (int32_t)f32_to_i32_nearest(v4 + v4 - 0.5f) >> 1;
    if (v5 > -1) {
        v6 = (uint32_t)(v5 < v3 ? v5 : v3);
    } else {
        v6 = 0;
    }
    v7 = v6 + 1;
    v8 = v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v6));
    if (v7 != (uint32_t)v2) {
        v9 = v7;
    } else {
        v9 = a3 != 0 ? 0 : (uint32_t)v6;
    }
    v10 = a4->f0x8_32;
    v11 = a4->f0xc_32;
    v12 = (int32_t)v6 <= v3 ? (uint32_t)v6 : (uint32_t)v3;
    shadow_0 = v12;
    v13 = v1 + v10;
    a4->f0x8_32 = v13;
    if (v13 <= v11) {
        v14 = v12;
    } else {
        v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v11, 12);
        a4->f0xc_32 = v15;
        v16 = a4->f0x0_64;
        if ((int32_t)v15 >= 1) {
            v17 = (uint32_t)(v15 * 3) << 2;
            v18 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
            local_48 = v17;
            v19 = v17 + v18;
            if (v19 > *(uint64_u *)&g_1423b0d38) {
                sub_140390380(&g_1423b0d20, (uint32_t)(v17 + 8));
                v18 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                v19 = local_48 + v18;
            }
            *(uint64_u *)&g_1423b0d30 = v19;
            a4->f0x0_64 = v18;
            if (v16 != 0 && v10 >= 1) {
                memcpy(v18, v16, (int64_t)(int32_t)(((int32_t)v15 <= v10 ? (uint32_t)v15 : (uint32_t)v10) * 12)) /* likely */;
            }
        }
        v14 = shadow_0;
    }
    v20 = (int64_t)v10 * 12;
    memset(a4->f0x0_64 + v20, 0, (int64_t)v1 * 12) /* likely */;
    if (v10 >= v13) {
        return v13;
    }
    v21 = v9 <= v3 ? v9 : v3;
    v22 = v14;
    v23 = v13 - (int64_t)v10;
    if (v23 < 4) {
        v24 = v10;
    } else {
        v25 = ((uint64_t)(v23 - 4) >> 2) + 1;
        v24 = v10 + (v25 << 2);
        v26 = 0;
        do {
            v27 = a1->f0xe8_64 + v26;
            v28 = *(uint32_u *)(v27 + 16);
            if (a1->f0x9c_32 != v28) {
                if (v28 == 1) {
                    *(uint64_u *)(v20 + a4->f0x0_64) = *(uint64_u *)v27;
                    *(uint32_u *)(a4->f0x0_64 + v20 + 8) = *(uint32_u *)*(uint64_u *)(a1->f0xe8_64 + v26 + 8);
                }
            } else {
                *(uint64_u *)(v20 + a4->f0x0_64) = *(uint64_u *)v27;
                v29 = *(ptr_u *)(a1->f0xe8_64 + v26 + 8);
                v30 = v29 + (v22 << 2);
                *(float_u *)(a4->f0x0_64 + v20 + 8) = (*(float_u *)(v29 + (v21 << 2)) - *(float_u *)v30) * v8 + *(float_u *)v30;
            }
            v31 = a1->f0xe8_64 + v26;
            v32 = *(uint32_u *)(v31 + 40);
            if (a1->f0x9c_32 != v32) {
                if (v32 == 1) {
                    *(uint64_u *)(a4->f0x0_64 + v20 + 12) = *(uint64_u *)(v31 + 24);
                    *(uint32_u *)(a4->f0x0_64 + v20 + 20) = *(uint32_u *)*(uint64_u *)(a1->f0xe8_64 + v26 + 32);
                }
            } else {
                *(uint64_u *)(a4->f0x0_64 + v20 + 12) = *(uint64_u *)(v31 + 24);
                v33 = *(ptr_u *)(a1->f0xe8_64 + v26 + 32);
                v34 = v33 + (v22 << 2);
                *(float_u *)(a4->f0x0_64 + v20 + 20) = (*(float_u *)(v33 + (v21 << 2)) - *(float_u *)v34) * v8 + *(float_u *)v34;
            }
            v35 = a1->f0xe8_64 + v26;
            v36 = *(uint32_u *)(v35 + 64);
            if (a1->f0x9c_32 != v36) {
                if (v36 == 1) {
                    *(uint64_u *)(v20 + a4->f0x0_64 + 24) = *(uint64_u *)(v35 + 48);
                    *(uint32_u *)(a4->f0x0_64 + v20 + 32) = *(uint32_u *)*(uint64_u *)(a1->f0xe8_64 + v26 + 56);
                }
            } else {
                *(uint64_u *)(v20 + a4->f0x0_64 + 24) = *(uint64_u *)(v35 + 48);
                v37 = *(ptr_u *)(a1->f0xe8_64 + v26 + 56);
                v38 = v37 + (v22 << 2);
                *(float_u *)(a4->f0x0_64 + v20 + 32) = (*(float_u *)(v37 + (v21 << 2)) - *(float_u *)v38) * v8 + *(float_u *)v38;
            }
            v39 = a1->f0xe8_64;
            v40 = (void *)(v39 + v26);
            v41 = *(uint32_u *)(v40 + 88);
            if (a1->f0x9c_32 != v41) {
                if (v41 == 1) {
                    *(uint64_u *)(a4->f0x0_64 + v20 + 36) = *(uint64_u *)(v40 + 72);
                    v42 = *(uint32_u *)*(uint64_u *)(a1->f0xe8_64 + v26 + 80);
                    *(uint32_u *)(a4->f0x0_64 + v20 + 44) = v42;
                    v39 = v42;
                }
            } else {
                *(uint64_u *)(v20 + a4->f0x0_64 + 36) = *(uint64_u *)(v40 + 72);
                v43 = *(ptr_u *)(a1->f0xe8_64 + v26 + 80);
                v39 = a4->f0x0_64;
                v44 = v43 + (v22 << 2);
                *(float_u *)(v39 + v20 + 44) = (*(float_u *)(v43 + (v21 << 2)) - *(float_u *)v44) * v8 + *(float_u *)v44;
            }
            v26 = v26 + 96;
            v20 = v20 + 48;
            v25 = v25 - 1;
        } while (v25 != 0);
        if (v24 >= v13) {
            return v39;
        }
    }
    v45 = v24 - v10;
    v46 = v24 * 12;
    do {
        v47 = (void *)a1->f0xe8_64;
        v48 = v24 - v10;
        if (a1->f0x9c_32 != *(uint32_u *)(v47 + v45 * 24 + 16)) {
            v49 = v48 * 24;
            v50 = v47 + v49;
            if (*(uint32_u *)(v50 + 16) != 1) {
                v39 = v45 * 3;
            } else {
                *(uint64_u *)(v46 + a4->f0x0_64) = *(uint64_u *)v50;
                v51 = *(uint32_u *)*(uint64_u *)(a1->f0xe8_64 + v49 + 8);
                *(uint32_u *)(v46 + a4->f0x0_64 + 8) = v51;
                v39 = v51;
            }
        } else {
            v52 = v48 * 24;
            *(uint64_u *)(v46 + a4->f0x0_64) = *(uint64_u *)(v47 + v52);
            v53 = *(ptr_u *)(a1->f0xe8_64 + v52 + 8);
            v39 = a4->f0x0_64;
            v54 = v53 + (v22 << 2);
            *(float_u *)(v46 + v39 + 8) = (*(float_u *)(v53 + (v21 << 2)) - *(float_u *)v54) * v8 + *(float_u *)v54;
        }
        v24 = v24 + 1;
        v45 = v45 + 1;
        v46 = v46 + 12;
    } while (v24 < v13);
    return v39;
}
