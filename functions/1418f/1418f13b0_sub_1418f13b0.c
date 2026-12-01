/* sub_1418f13b0 @ 0x1418f13b0
 * 502 bytes, 27 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423ad308 g_1423ad308 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1418f13b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f13b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f13b0_0) == 56, "");

// 0x1418f13b0 sub_1418f13b0 (502 bytes)
// likely: the result (heuristic)
int32_t sub_1418f13b0(struct s_1418f13b0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v25;
    uint32_t v2, v4, v5, v6, v7, v9, v11, v13, v15, v17, v18, v19, v20, v22, v26;
    uint64_t v3, v10;
    uint8_t v8, v21;
    float v12, v14, v16, v23, v24;

    v1 = (void *)a5;
    v2 = (a2 << 2) + 1;
    if (v2 >= a1->f0x28_32) {
        return 0;
    }
    if (v2 < *(uint32_u *)g_1423ad308) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            v3 = v5 + 1;
            if (v2 >= *(uint32_u *)(g_1423ad308 + (v3 << 2))) {
                v5 = v3;
            } else {
                break;
            }
        }
        if (v5 == -1) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)(g_1423ad308 + ((uint64_t)v5 << 2));
        }
    }
    v6 = v2 + 4;
    if (v2 == v6) {
        return 0;
    }
    v7 = v2;
    v8 = 0;
    v9 = v4;
    v10 = 0;
    v11 = v2 - 1;
    v12 = as_f32(v4);
    v13 = 0;
    v14 = as_f32(v4);
    do {
        if (*(uint32_u *)(a1->f0x30_64 + ((uint64_t)v7 << 4)) == 0) {
            *(uint32_u *)(v1 + (v10 << 2)) = 0xffffffff;
        } else {
            if (v8 == 0) {
                v15 = v6 - v9;
                v16 = a1->f0x18_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)rol32(1, (uint8_t)v3 & 0x1f)));
                *(float_u *)a4 = v16;
                if (v15 == 4) {
                    v17 = 0;
                    v18 = 0;
                } else {
                    v19 = v15 - 4;
                    v20 = 0;
                    v18 = 0;
                    v17 = 0;
                    do {
                        v21 = (uint8_t)v20 & 0x1f;
                        v18 = v18 | shl32(v19 & 1, v21);
                        v22 = v19 >> 2;
                        v17 = v17 | shl32(v19 & 2, v21);
                        v19 = v22;
                        v20 = v20 + 1;
                    } while (v19 != 0);
                }
                v23 = v16 * 0.5f;
                v12 = v23 - a1->f0x10_f32 + (float)(int64_t)(uint64_t)(v17 >> 1) * v16;
                v14 = v23 - a1->f0x14_f32 + (float)(int64_t)(uint64_t)v18 * v16;
                v8 = 1;
            }
            *(uint32_u *)(v1 + (v10 << 2)) = v7;
            if (((uint8_t)v11 & 2) == 0) {
                v24 = 0.0f;
            } else {
                v24 = *(float_u *)a4;
            }
            v25 = a3 + (v10 << 3);
            *(float_u *)v25 = v24 + v12;
            if (((uint8_t)v11 & 1) == 0) {
                *(float_u *)(v25 + 4) = 0.0f + v14;
                v13 = v13 + 1;
            } else {
                *(float_u *)(v25 + 4) = *(float_u *)a4 + v14;
                v13 = v13 + 1;
            }
        }
        v26 = v7 + 1;
        v7 = v26;
        v9 = v4;
        v10 = (uint32_t)v10 + 1;
        v11 = v11 + 1;
    } while (v7 != v6);
    return v13;
}
