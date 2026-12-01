/* sub_14071a360 @ 0x14071a360
 * 530 bytes, 27 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071a3e1 sub_140705780
 *   0x14071a42b sqrt (import)
 *   0x14071a4af sub_140702160
 *   0x14071a4c8 sub_1407192b0
 *   0x14071a4d7 sub_1407192b0
 *   0x14071a4ec sub_1407192b0
 *   0x14071a518 sub_1402e5da0
 *   0x14071a542 sub_1402e5da0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14071a360(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406fa0e0_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14071a360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071a360_0) == 60, "");

// 0x14071a360 sub_14071a360 (530 bytes)
// likely: the result (heuristic)
uint64_t sub_14071a360(struct s_14071a360_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v4, v8, v25;
    int32_t v2, v3, v6, v7, v23, v27;
    float v5, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22;
    void *v9, *v17, *v24;
    double v14;
    uint128_t v15;
    int64_t v26;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    v1 = a3;
    v2 = a3 - a2;
    if (v2 < 2) {
        return (uint32_t)v2;
    }
    v3 = a2 + 1;
    if (v3 >= a3) {
        return (uint32_t)v2;
    }
    v4 = (int64_t)v3 << 4;
    v5 = 0.0f;
    v6 = v3;
    v7 = 0;
    do {
        v8 = v4 + a1->f0x18_64;
        v9 = (void *)sub_140705780(a1, &shadow_1, *(uint32_u *)v8, shadow_2, 0);
        v10 = *(float_u *)(v8 + 4) - as_f32(shadow_1);
        v11 = a1->f0x38_f32;
        v12 = v10 * v10;
        if (!(v12 > v11 * v11)) {
            v13 = 0.0f;
        } else {
            v13 = v12 + 0.0f;
        }
        v14 = (double)v13;
        if (0.0 > v14) {
            v9 = (void *)sqrt(v14, &shadow_1, /*out xmm0*/ &v15) /* likely */;
        } else {
            v15 = v_fsqrt64x2((uint128_t)as_u64(v14));
        }
        v16 = (float)as_f64((uint64_t)v15);
        if (!(v16 > 0.0f)) goto continue_b13;
        v17 = (void *)a1->f0x18_64;
        v18 = *(float_u *)(v17 + v4);
        v19 = v18 - *(float_u *)(v17 + ((int64_t)a2 << 4));
        v9 = (void *)(v1 << 1);
        v20 = *(float_u *)(v17 + (v1 << 4)) - v18;
        if (!(v19 > v20)) {
            v21 = v19;
        } else {
            v21 = v20;
        }
        v22 = v16 * v21;
        if (v22 > v5) {
            v5 = v22;
            v7 = v6;
        }
    continue_b13:
        v23 = v6 + 1;
        v4 = v4 + 16;
        v6 = v23;
    } while (v6 < a3);
    if (!(v5 > 0.0f)) {
        return (uint64_t)v9;
    }
    v24 = (void *)a1->f0x18_64;
    v25 = (int64_t)v7 << 4;
    v26 = sub_140702160(a1, *(uint32_u *)(v24 + v25), v24 + 4 + v25);
    *(uint8_t *)((int64_t)(int32_t)v26 * 28 + a1->f0x0_64 + 24) = 3;
    sub_1407192b0(a1, (uint32_t)v26);
    if ((int32_t)v26 >= 1) {
        sub_1407192b0(a1, (uint32_t)v26 - 1);
    }
    if ((int32_t)v26 < (int32_t)(a1->f0x8_32 - 1)) {
        sub_1407192b0(a1, (uint32_t)v26 + 1);
    }
    if (v7 - a2 >= 2) {
        shadow_3 = a2;
        shadow_3_4 = v7;
        sub_1402e5da0((void *)a1 + 40, &shadow_3);
    }
    v27 = a3 - v7;
    if (v27 < 2) {
        v9 = (void *)(uint64_t)(uint32_t)v27;
    } else {
        shadow_3 = v7;
        shadow_3_4 = a3;
        v9 = (void *)sub_1402e5da0((void *)a1 + 40, &shadow_3);
    }
    return (uint64_t)v9;
}
