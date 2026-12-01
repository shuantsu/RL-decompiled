/* sub_14175b180 @ 0x14175b180
 * 667 bytes, 33 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175b371 sub_14175a440
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ab990 g_1423ab990 read 4
 * interface:
 *   signature: i32@rax sub_14175b180(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175b180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175b180_0) == 40, "");

struct s_14175b180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175b180_32) == 28, "");

// 0x14175b180 sub_14175b180 (667 bytes)
// likely: the result (heuristic)
int32_t sub_14175b180(struct s_14175b180_0 *a1)
{
    int32_t v1, v3, v7, v12, v27, v28;
    bool v2;
    void *v4, *v5, *v13, *v14, *v15, *v17, *v21, *v24, *v32, *v33;
    int64_t v6, v8, v10;
    uint8_t v9, v22;
    int16_t v11;
    float v16, v25;
    uint64_t v18, v20, v23, v26, v30, v31;
    uint32_t v19, v29;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x18_32;
    v2 = v1 < 1;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x10_64;
        v5 = v4 + 3;
        v6 = 0;
        v7 = 0;
        v8 = 1;
        v3 = 0;
        do {
            v9 = *(uint8_t *)v5;
            if (*(uint8_t *)(v4 + (v6 << 2) + 3) != v9) {
                v6 = v8 - 1;
                v3 = v7;
            }
            if (v8 >= v1 || *(uint8_t *)(v5 + 4) != v9) {
                v10 = v6;
            } else {
                v10 = v8;
            }
            v11 = *(uint16_u *)(v5 - 3);
            if (v11 == 255 || v11 == -1 || *(uint8_t *)(v4 + ((int64_t)v11 << 2) + 2) != *(uint8_t *)(v4 + (v10 << 2) + 2)) {
                return 0;
            }
            v12 = v7 + 1;
            v5 = v5 + 4;
            v7 = v12;
            v8 = v8 + 1;
        } while (v7 < v1);
        a1 = (struct s_14175b180_0 *)shadow_0;
    }
    if (v2) {
        return 1;
    }
    v13 = (void *)a1->f0x10_64;
    v14 = (void *)a1->f0x0_64;
    v15 = (void *)a1->f0x20_64;
    v16 = *(float_u *)&g_1423ab990;
    shadow_2 = (uint64_t)v14;
    shadow_1 = (uint64_t)v15;
    v17 = v13 + 3;
    v18 = v3;
    v19 = 0;
    v20 = 0;
    for (;;) {
        v21 = v14 + (uint64_t)*(uint8_t *)(v17 - 1) * 12;
        v22 = *(uint8_t *)v17;
        v23 = (uint64_t)v22 << 4;
        v24 = v15 + v23;
        v25 = *(float_u *)(v24 + 4) * *(float_u *)(v21 + 4) + *(float_u *)v24 * *(float_u *)v21 + *(float_u *)(v24 + 8) * *(float_u *)(v21 + 8) + *(float_u *)(v24 + 12);
        if (v25 > v16) break;
        if (as_f32((uint32_t)((uint128_t)as_u32(v16) ^ 0x80000000)) > v25) break;
        if (*(uint8_t *)(v13 + (v18 << 2) + 3) != v22) {
            v3 = v19;
            v18 = v20;
        }
        v26 = v20 + 1;
        v27 = v19 + 1;
        v28 = *(uint32_u *)(shadow_0 + 24);
        if (v27 >= v28 || *(uint8_t *)(v17 + 4) != v22) {
            v29 = v3;
            v30 = v18;
        } else {
            v29 = v27;
            v30 = v26;
        }
        v31 = v30 + 1;
        if ((int32_t)(v29 + 1) >= v28 || *(uint8_t *)(v13 + (v31 << 2) + 3) != v22) {
            v31 = v18;
        }
        if (v20 == v31) {
            v15 = (void *)shadow_1;
        } else {
            v32 = (void *)shadow_2;
            sub_14175a440(&local_78, v21, v32 + (uint64_t)*(uint8_t *)(v13 + (v30 << 2) + 2) * 12, v32 + (uint64_t)*(uint8_t *)(v13 + (v31 << 2) + 2) * 12);
            v15 = (void *)shadow_1;
            v33 = v15 + v23;
            if (!(as_f32(local_74) * *(float_u *)(v33 + 4) + as_f32(local_78) * *(float_u *)v33 + as_f32(local_70) * *(float_u *)(v33 + 8) > 0.0f)) break;
        }
        if (v27 >= v1) {
            return 1;
        }
        v17 = v17 + 4;
        v14 = (void *)shadow_2;
        v19 = v27;
        v20 = v26;
    }
    return 0;
}
