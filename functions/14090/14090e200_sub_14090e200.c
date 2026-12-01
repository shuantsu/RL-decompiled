/* sub_14090e200 @ 0x14090e200
 * 846 bytes, 27 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090e280 sub_140324c10
 *   0x14090e29e sub_1402d7bd0
 *   0x14090e2be sub_140324c10
 *   0x14090e35c sub_140906ef0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ff9e0 g_1424ff9e0 read 16
 *   0x1424ff9f0 g_1424ff9f0 read 16
 * interface:
 *   signature: void sub_14090e200(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14090e200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14090e200_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint8_t _pad_0x334[92];
    uint64_t f0x390_64;
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e200_1) == 932, "");

struct s_14090e200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e200_0) == 16, "");

struct s_14090e200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[92];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[104];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e200_32) == 424, "");

struct s_14090e200_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e200_33) == 12, "");

// 0x14090e200 sub_14090e200 (846 bytes)
// likely: that there is no result (heuristic)
void sub_14090e200(struct s_14090e200_0 *a1, struct s_14090e200_1 *a2, int32_t a3)
{
    struct s_14090e200_32 *v1;
    uint64_t v2, v3, v7, v10, v11, v12, v13, v14, v17, v18, v20, v34, v37, v39, v41;
    struct s_14090e200_33 *v4;
    void *v5, *v16, *v23, *v33, *v38;
    int32_t v6, v8, v9, v15, v42;
    struct s_14090e200_1 *v19;
    uint128_t v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint32_t v35, v36, v40;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14090e200_32 *)a2->f0x280_64;
    v2 = a3;
    shadow_1 = a2->f0x390_64;
    v3 = v2 * 80 + v1->f0x1a0_64;
    v4 = *(ptr_u *)(v1->f0x130_64 + (v2 << 3));
    shadow_0 = (uint64_t)v4;
    v5 = (void *)(v3 + 64);
    v6 = *(uint32_u *)v5;
    if (a1->f0x8_32 != (uint32_t)v6) {
        a1->f0x8_32 = 0;
        if (a1->f0xc_32 != (uint32_t)v6) {
            a1->f0xc_32 = v6;
            v7 = a1->f0x0_64;
            if (v7 != 0 || v6 >= 1) {
                a1->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 * 24), 8) /* likely */;
            }
        }
        v8 = *(uint32_u *)v5 + a1->f0x8_32;
        v9 = a1->f0xc_32;
        a1->f0x8_32 = v8;
        if (v8 > v9) {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 24);
            a1->f0xc_32 = v10;
            v11 = a1->f0x0_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                a1->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 * 3) << 3, 8) /* likely */;
            }
        }
        v4 = (struct s_14090e200_33 *)shadow_0;
    }
    local_a8 = 0x3f800000;
    local_c8 = 0x3f800000;
    local_b8 = 0x3f800000;
    if ((int32_t)v4->f0x8_32 < 1) {
        return;
    }
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    do {
        if (*(uint8_t *)(v4->f0x0_64 + v12 + 12) != 5) goto continue_b24;
        v16 = (void *)(v3 + 56);
        v17 = *(uint64_u *)(*(uint64_u *)v16 + v13 + 4);
        if (v17 != 0) {
            v18 = sub_140906ef0(v1, v17);
            v19 = (struct s_14090e200_1 *)shadow_1;
            if (v19 == NULL || a2->f0x3a0_32 != v1->f0xd0_32) {
                v19 = a2;
            } else if ((uint32_t)v18 == -1) {
                v19 = a2;
            } else {
                v18 = *(uint32_u *)(a2->f0x398_64 + ((int64_t)(int32_t)v18 << 2));
            }
            if ((int32_t)v18 >= 0 && (int32_t)v18 < (int32_t)v19->f0x330_32) {
                v20 = ((int64_t)(int32_t)v18 << 5) + v19->f0x328_64;
                v21 = *(uint128_u *)v20;
                v22 = *(uint128_u *)(v20 + 16);
                v23 = (void *)a1->f0x0_64;
                v24 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
                v25 = ((v22 ^ *(uint128_u *)&g_1424ff9e0) & *(uint128_u *)&g_1424ff9f0) ^ *(uint128_u *)&g_1424ff9e0;
                v26 = v_fmul32x4(v_fadd32x4(v21, v21), v24);
                local_68 = v25;
                v27 = v_fmul32x4(v26, v21);
                v28 = v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 6, 4), v_shuffle32x4(v21, v21, 0, 1, 4, 4));
                v29 = v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 4), v_shuffle32x4(v21, v21, 3, 3, 7, 7));
                v30 = v_fadd32x4(v29, v28);
                v31 = v_fsub32x4(v28, v29);
                v32 = v_fsub32x4(v24, v_fadd32x4(v_shuffle32x4(v27, v27, 2, 2, 5, 4), v_shuffle32x4(v27, v27, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff9f0;
                local_98 = v_shuffle32x4(v_shuffle32x4(v30, v32, 0, 0, 4, 4), v_shuffle32x4(v31, v32, 2, 0, 7, 4), 2, 0, 4, 6);
                local_88 = v_shuffle32x4(v_shuffle32x4(v31, v32, 0, 0, 5, 4), v_shuffle32x4(v30, v32, 1, 0, 7, 4), 0, 2, 4, 6);
                local_78 = v_shuffle32x4(v_shuffle32x4(v30, v31, 2, 0, 5, 4), v32, 0, 2, 6, 7);
                v33 = v23 + v14;
                *(uint32_u *)v33 = v25;
                *(uint32_u *)(v33 + 4) = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
                *(uint32_u *)(v33 + 8) = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
                v34 = (uint64_t)local_e8 + ((uint64_t)*(uint8_t *)(*(uint64_u *)v16 + v13 + 1) << 4);
                v35 = *(uint32_u *)(v34 + 84);
                v36 = *(uint32_u *)(v34 + 88);
                v37 = a1->f0x0_64 + v14;
                *(uint32_u *)(v37 + 12) = *(uint32_u *)(v34 + 80);
                *(uint32_u *)(v37 + 16) = v35;
                *(uint32_u *)(v37 + 20) = v36;
                goto continue_b24;
            }
            v38 = (void *)a1->f0x0_64;
            *(uint64_u *)(v38 + v14) = 0;
        } else {
            v38 = (void *)a1->f0x0_64;
            *(uint64_u *)(v38 + v14) = v17;
        }
        *(uint32_u *)(v38 + v14 + 8) = 0;
        v39 = (uint64_t)local_e8 + (uint64_t)*(uint8_t *)(*(uint64_u *)v16 + v13 + 1) * 12;
        v40 = *(uint32_u *)(v39 + 40);
        v41 = a1->f0x0_64 + v14;
        *(uint64_u *)(v41 + 12) = *(uint64_u *)(v39 + 32);
        *(uint32_u *)(v41 + 20) = v40;
    continue_b24:
        v4 = (struct s_14090e200_33 *)shadow_0;
        v42 = v15 + 1;
        v12 = v12 + 16;
        v13 = v13 + 12;
        v14 = v14 + 24;
        v15 = v42;
    } while (v15 < (int32_t)v4->f0x8_32);
    return;
}
