/* sub_1403f5db0 @ 0x1403f5db0
 * 499 bytes, 28 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f5e86 sub_1402d7bd0
 *   0x1403f5eae sub_140324c10
 *   0x1403f5ede sub_140324c10
 *   0x1403f5f02 sub_1402d7bd0
 *   0x1403f5f2c sub_140324c10
 *   0x1403f5f5f sub_140324c10
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1403f5db0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f5db0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f5db0_0) == 12, "");

struct s_1403f5db0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f5db0_32) == 12, "");

// 0x1403f5db0 sub_1403f5db0 (499 bytes)
// likely: that there is no result (heuristic)
void sub_1403f5db0(struct s_1403f5db0_0 *a1, float a2)
{
    int32_t v1, v6, v17, v24;
    uint64_t v2, v3, v4, v9, v11, v15, v16, v18, v21, v23, v26;
    void *v5, *v12, *v14, *v19, *v22, *v25;
    struct s_1403f5db0_32 *v7;
    float v8;
    int64_t v10;
    uint32_t v13, v20;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 + a1->f0x0_64;
        v5 = (void *)(v4 + 24);
        v6 = *(uint32_u *)v5;
        if (v6 < 2) goto continue_b25;
        v7 = *(ptr_u *)v4;
        v8 = v7->f0x0_f32;
        v9 = 12;
        v10 = 1;
        for (;;) {
            v11 = v9 + (uint64_t)v7;
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v11 - v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a2) break;
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v11 + 4) - v7->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a2) break;
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v11 + 8) - v7->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a2) break;
            v10 = v10 + 1;
            if (v10 >= v6) {
                v12 = (void *)(v4 + 12);
                v13 = *(uint32_u *)v12;
                v14 = (void *)(v4 + 8);
                *(uint32_u *)v14 = 1;
                v15 = sub_1402d7bd0(1, v13, 12);
                if ((uint32_t)v15 != *(uint32_u *)v12) {
                    *(uint32_u *)v12 = v15;
                    v16 = *(uint64_u *)v4;
                    if (v16 != 0 || (int32_t)v15 >= 1) {
                        *(uint64_u *)v4 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 2, 8) /* likely */;
                    }
                }
                v17 = *(uint32_u *)v14;
                if (*(uint32_u *)v12 != (uint32_t)v17) {
                    *(uint32_u *)v12 = v17;
                    v18 = *(uint64_u *)v4;
                    if (v18 != 0 || v17 >= 1) {
                        *(uint64_u *)v4 = sub_140324c10(v18, (uint32_t)(v17 * 12), 8) /* likely */;
                    }
                }
                v19 = (void *)(v4 + 28);
                v20 = *(uint32_u *)v19;
                *(uint32_u *)v5 = *(uint32_u *)v5 + (1 - *(uint32_u *)v5);
                v21 = sub_1402d7bd0(*(uint32_u *)v5, v20, 4);
                if ((uint32_t)v21 != *(uint32_u *)v19) {
                    *(uint32_u *)v19 = v21;
                    v22 = (void *)(v4 + 16);
                    v23 = *(uint64_u *)v22;
                    if (v23 != 0 || (int32_t)v21 >= 1) {
                        *(uint64_u *)v22 = sub_140324c10(v23, (uint32_t)(v21 << 2), 8) /* likely */;
                    }
                }
                v24 = *(uint32_u *)v5;
                if (*(uint32_u *)v19 != (uint32_t)v24) {
                    *(uint32_u *)v19 = v24;
                    v25 = (void *)(v4 + 16);
                    v26 = *(uint64_u *)v25;
                    if (v26 != 0 || v24 >= 1) {
                        *(uint64_u *)v25 = sub_140324c10(v26, (uint32_t)(v24 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)*(uint64_u *)(v4 + 16) = 0;
                break;
            }
            v9 = v9 + 12;
        }
    continue_b25:
        v2 = v2 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
