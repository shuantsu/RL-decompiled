/* sub_141409c60 @ 0x141409c60
 * 1291 bytes, 54 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141409cac sub_1413b49d0
 *   0x141409cf0 sub_14137f310
 *   0x141409cfc sub_1413b45f0
 *   0x141409d0b sub_14137f310
 *   0x141409d22 sub_1413b3ef0
 *   0x141409d53 sub_1413b3ef0
 *   0x141409d77 sub_14137f310
 *   0x141409db2 sub_1413b3ef0
 *   0x141409e08 sub_14137f310
 *   0x141409e2d sub_1413b3f00
 *   0x141409e6d sub_14137f310
 *   0x141409e97 sub_1413bcdd0
 *   0x141409eae sub_14135f680
 *   0x141409ec9 sub_14137b5a0
 *   0x141409ee6 sub_14137b5a0
 *   0x141409f0a sub_1413b4ac0
 *   0x141409f11 sub_1413b4b70
 *   0x141409f20 sub_14137f310
 *   0x141409f41 sub_1413b3f00
 *   0x141409f86 sub_14137f310
 *   0x141409fa7 sub_1413b3f00
 *   0x141409fef sub_14137f310
 *   0x14140a027 sub_1413b3f00
 *   0x14140a064 sub_14137f310
 *   0x14140a088 sub_1414089a0
 *   0x14140a0ad sub_14135f680
 *   0x14140a0c1 sub_14137b5a0
 *   0x14140a0f3 sub_14140a170
 *   0x14140a0fb sub_141409320
 *   0x14140a111 sub_14137f310
 *   0x14140a12d sub_14137f310
 *   0x14140a13f sub_14137b5a0
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141409c60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141409c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_141409c60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409c60_1) == 1056, "");

struct s_141409c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409c60_0) == 48, "");

struct s_141409c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409c60_32) == 104, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141409c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bcdd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409c60_33) == 64, "");

struct s_1413bcdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141409c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409c60_34) == 58, "");

// 0x141409c60 sub_141409c60 (1291 bytes)
// likely: that there is no result (heuristic)
void sub_141409c60(struct s_141409c60_0 *a1, struct s_141409c60_1 *a2, uint32_t a3)
{
    struct s_141409c60_32 *v1;
    uint128_t v2;
    int32_t v3, v7, v17, v24, v31, v35, v39;
    uint32_t v4, v5, v8, v10, v13, v14, v15, v18, v22, v25, v28, v30, v32, v36, v41, v42;
    uint8_t v6, v9, v19;
    struct s_14135f680_0 *v11, *v21, *v29;
    float v12;
    uint16_t v16, v27;
    struct s_141409c60_34 *v20;
    bool v23;
    void *v26, *v33, *v37, *v40;
    int16_t v34, v38;
    uint64_t local_b8;
    uint64_t local_b0;
    uint16_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_141409c60_32 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    sub_1413b49d0(v1, (void *)a1 + 32);
    v2 = v_fconvert32to64x2((uint64_t)a1->f0x28_32);
    local_b0 = v_fconvert32to64x2((uint64_t)a1->f0x2c_32);
    local_b8 = v2;
    sub_14137f310();
    sub_1413b45f0(v1, (void *)a1 + 48);
    sub_14137f310();
    v3 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v3 <= 0) {
        sub_1413b3ef0(v1);
    }
    v4 = v1->f0x4c_32;
    v5 = v4 + 1;
    v6 = *(uint8_t *)(v4 + v1->f0x60_64);
    v7 = v1->f0x50_32 - v5;
    v1->f0x4c_32 = v5;
    local_a4 = v6;
    v1->f0x29_8 = 0;
    if (v7 <= 0) {
        sub_1413b3ef0(v1);
    }
    v8 = v1->f0x4c_32;
    local_98 = *(uint8_t *)(v8 + v1->f0x60_64);
    v1->f0x4c_32 = v8 + 1;
    sub_14137f310();
    local_a8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = NULL;
    v12 = 0.0f;
    v13 = 0;
    v14 = v6;
    v15 = 0;
    v16 = 0;
    for (;;) {
        v17 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v17 <= 0) {
            sub_1413b3ef0(v1);
        }
        v18 = v1->f0x4c_32;
        v19 = *(uint8_t *)(v18 + v1->f0x60_64);
        v1->f0x4c_32 = v18 + 1;
        if (v19 == 0) {
            sub_14137f310();
            if (v10 == 0 && v11 != NULL) {
                sub_14137b5a0(v11);
            }
            return;
        }
        if (v9 != 0) {
            shadow_3 = 0;
            v20 = (struct s_141409c60_34 *)sub_1414089a0((void *)a1 + 80);
            if (v20 != NULL) {
                v20->f0x2c_f32 = v12;
                v20->f0x30_32 = v13;
                if (v10 == 0 && v11 != NULL) {
                    sub_14135f680(v11);
                }
                if (v20->f0x18_32 == 0) {
                    v21 = (struct s_14135f680_0 *)v20->f0x20_64;
                    if (v21 != NULL) {
                        sub_14137b5a0(v21);
                    }
                }
                v20->f0x18_32 = v10;
                v20->f0x20_64 = (uint64_t)v11;
                v20->f0x34_32 = v15;
                v20->f0x28_32 = local_a0;
                v22 = local_98;
                v20->f0x38_16 = v16;
                sub_14140a170(v20, v1, v19, v14, v22);
                v12 = v12 + as_f32((uint32_t)sub_141409320(v20));
            }
            sub_14137f310();
            v9 = shadow_3;
        } else {
            shadow_3 = 1;
            sub_14137f310();
            v23 = ((uint8_t)((uint32_t)v19 >> 3) & 1) == 0;
            if (v23) {
                v9 = 1;
            } else {
                v24 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v24 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v25 = v1->f0x4c_32;
                v26 = (void *)v1->f0x60_64;
                v27 = ((uint16_t)*(uint8_t *)(v26 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v26 + v25);
                local_a8 = v27;
                v1->f0x4c_32 = v25 + 2;
                sub_14137f310();
                local_9c = v27;
                local_90 = 0;
                local_88 = 0;
                sub_1413bcdd0(*(uint64_u *)(shadow_1 + 56), &local_90, &local_9c);
                v28 = local_90;
                v29 = (struct s_14135f680_0 *)local_88;
                if (v28 != 0 || v29 == NULL) {
                    v30 = v28;
                } else {
                    sub_14135f680(v29);
                    v30 = local_90;
                    v29 = (struct s_14135f680_0 *)local_88;
                }
                if (v10 == 0 && v11 != NULL) {
                    sub_14137b5a0(v11);
                    v30 = local_90;
                    v29 = (struct s_14135f680_0 *)local_88;
                }
                if (v30 == 0 && v29 != NULL) {
                    sub_14137b5a0(v29);
                }
                v9 = shadow_3;
                v10 = v30;
                v11 = v29;
            }
            if (((uint8_t)((uint32_t)v19 >> 2) & 1) != 0) {
                if (shadow_2 != 11) {
                    sub_1413b4b70(v1, &local_a0);
                } else {
                    sub_1413b4ac0(v1, &local_a0);
                }
                sub_14137f310();
            }
            if ((v19 & 1) != 0) {
                v31 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v31 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v32 = v1->f0x4c_32;
                v33 = (void *)v1->f0x60_64;
                v34 = ((uint16_t)*(uint8_t *)(v33 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v33 + v32);
                v1->f0x4c_32 = v32 + 2;
                sub_14137f310();
                v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v34));
            }
            if (((uint8_t)((uint32_t)v19 >> 1) & 1) != 0) {
                v35 = v1->f0x50_32 - v1->f0x4c_32;
                v1->f0x29_8 = 0;
                if (v35 <= 1) {
                    sub_1413b3f00(v1, 2);
                }
                v36 = v1->f0x4c_32;
                v37 = (void *)v1->f0x60_64;
                v38 = ((uint16_t)*(uint8_t *)(v37 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v37 + v36);
                v1->f0x4c_32 = v36 + 2;
                sub_14137f310();
                v13 = v_sitof32x4((uint128_t)(uint32_t)v38);
            }
            v14 = local_a4;
            if (v23) {
                a1 = (struct s_141409c60_0 *)shadow_0;
                v16 = local_a8;
                continue;
            }
            v39 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v39 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v40 = (void *)v1->f0x60_64;
            v41 = v1->f0x4c_32;
            v42 = ((uint32_t)*(uint8_t *)(v40 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v40 + v41);
            v1->f0x4c_32 = v41 + 2;
            sub_14137f310();
            a1 = (struct s_141409c60_0 *)shadow_0;
            v15 = v_sitof32x4((uint128_t)v42);
            v16 = local_a8;
        }
    }
}
