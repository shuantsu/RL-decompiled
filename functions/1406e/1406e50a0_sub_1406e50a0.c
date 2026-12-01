/* sub_1406e50a0 @ 0x1406e50a0
 * 588 bytes, 38 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e5132 sub_1406b8280
 *   0x1406e5233 sub_1406b8280
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: f32@xmm0 sub_1406e50a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e50a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406e50a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e50a0_1) == 12, "");

struct s_1406e50a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[196];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e50a0_0) == 424, "");

// 0x1406e50a0 sub_1406e50a0 (588 bytes)
// likely: the result (heuristic)
float sub_1406e50a0(struct s_1406e50a0_0 *a1, struct s_1406e50a0_1 *a2, void *a3, void *a4)
{
    void *v1, *v16;
    uint16_t v2, v14, v17, v27;
    float v3, v7, v9, v15, v18, v22, v24;
    uint32_t v4, v19;
    int32_t v5, v20;
    uint64_t v6, v8, v13, v21, v23, v25;
    int64_t v10, v12;
    uint8_t v11, v26;

    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    v2 = *(uint16_u *)v1;
    if (v2 == 0) {
        v3 = 0.0f;
    } else {
        v4 = a1->f0xd0_32;
        v5 = a1->f0x68_32;
        v6 = v2;
        v7 = 0.0f;
        do {
            v1 = v1 + 2;
            if (v4 == 0) {
                if ((uint16_t)v6 < (int32_t)a1->f0x198_32) {
                    if (*(uint32_u *)(a1->f0x60_64 + (uint64_t)(uint16_t)v6 * 24 + 12) == 0 && (uint16_t)v6 >= 32) {
                        v6 = 127;
                    }
                } else {
                    v6 = 127;
                }
            } else {
                v8 = sub_1406b8280((void *)a1 + 128, v6);
                if (v8 == 0) {
                    v6 = 127;
                } else {
                    v6 = *(uint16_u *)v8;
                }
            }
            if ((uint16_t)v6 >= v5) {
                v9 = 0.0f;
                goto continue_b17;
            }
            v10 = (uint16_t)v6;
            v11 = *(uint8_t *)(a1->f0x60_64 + v10 * 24 + 16);
            if (v11 >= (int32_t)a1->f0x78_32 || *(uint64_u *)(a1->f0x70_64 + ((uint64_t)v11 << 3)) == 0) {
                v9 = 0.0f;
            } else {
                v12 = v10 / (int32_t)a1->f0x198_32;
                v13 = (int32_t)v12;
                if (v13 != (uint64_t)v12) __trap("de");
                v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(a1->f0x1a0_64 + (v13 << 2))));
            }
        continue_b17:
            v14 = *(uint16_u *)v1;
            v3 = f32_max_x86(v7, v9);
            v6 = v14;
            v7 = v3;
        } while (v14 != 0);
    }
    v15 = -0.5f - (v3 + v3);
    *(uint32_u *)a3 = -((int32_t)f32_to_i32_nearest(v15) >> 1);
    if (a2->f0x8_32 == 0) {
        v16 = (void *)&g_141a682c0;
    } else {
        v16 = (void *)a2->f0x0_64;
    }
    v17 = *(uint16_u *)v16;
    if (v17 == 0) {
        v18 = 0.0f;
        *(uint32_u *)a4 = -((int32_t)f32_to_i32_nearest(-0.5f - (v18 + v18)) >> 1);
        return v15;
    }
    v19 = a1->f0xd0_32;
    v20 = a1->f0x68_32;
    v21 = v17;
    v22 = 0.0f;
    do {
        v16 = v16 + 2;
        if (v19 == 0) {
            if ((uint16_t)v21 < (int32_t)a1->f0x198_32) {
                if (*(uint32_u *)(a1->f0x60_64 + (uint64_t)(uint16_t)v21 * 24 + 12) == 0 && (uint16_t)v21 >= 32) {
                    v21 = 127;
                }
            } else {
                v21 = 127;
            }
        } else {
            v23 = sub_1406b8280((void *)a1 + 128, v21);
            if (v23 == 0) {
                v21 = 127;
            } else {
                v21 = *(uint16_u *)v23;
            }
        }
        if ((uint16_t)v21 >= v20) {
            v24 = 0.0f;
            goto continue_b35;
        }
        v25 = a1->f0x60_64 + (uint64_t)(uint16_t)v21 * 24;
        v26 = *(uint8_t *)(v25 + 16);
        if (v26 >= (int32_t)a1->f0x78_32 || *(uint64_u *)(a1->f0x70_64 + ((uint64_t)v26 << 3)) == 0) {
            v24 = 0.0f;
        } else {
            v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v25 + 8)));
        }
    continue_b35:
        v27 = *(uint16_u *)v16;
        v18 = v22 + v24;
        v21 = v27;
        v22 = v18;
    } while (v27 != 0);
    *(uint32_u *)a4 = -((int32_t)f32_to_i32_nearest(-0.5f - (v18 + v18)) >> 1);
    return v15;
}
