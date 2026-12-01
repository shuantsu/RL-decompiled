/* sub_1403f5fb0 @ 0x1403f5fb0
 * 768 bytes, 31 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f60e2 acosf (import)
 *   0x1403f60f6 acosf (import)
 *   0x1403f6136 sub_1402d7bd0
 *   0x1403f615d sub_140324c10
 *   0x1403f618a sub_140324c10
 *   0x1403f61ae sub_1402d7bd0
 *   0x1403f61d8 sub_140324c10
 *   0x1403f620b sub_140324c10
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1403f5fb0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403f5fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f5fb0_0) == 12, "");

struct s_1403f5fb0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f5fb0_32) == 16, "");

// 0x1403f5fb0 sub_1403f5fb0 (768 bytes)
// likely: that there is no result (heuristic)
void sub_1403f5fb0(struct s_1403f5fb0_0 *a1, float a2)
{
    int32_t v1, v6, v24, v26, v33;
    uint64_t v2, v3, v4, v12, v14, v25, v27, v30, v32, v35;
    void *v5, *v21, *v23, *v28, *v31, *v34;
    struct s_1403f5fb0_32 *v7;
    float v8, v9, v10, v11, v15, v17;
    int64_t v13;
    uint128_t v16, v18, v19, v20;
    uint32_t v22, v29;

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
        if (v6 < 2) goto continue_b28;
        v7 = *(ptr_u *)v4;
        v8 = v7->f0xc_f32;
        v9 = v7->f0x8_f32;
        v10 = v7->f0x0_f32;
        v11 = v7->f0x4_f32;
        v12 = 16;
        v13 = 1;
        for (;;) {
            v14 = v12 + (uint64_t)v7;
            v15 = v9 * *(float_u *)(v14 + 8);
            v16 = (uint128_t)as_u32(v11 * *(float_u *)(v14 + 4) + v10 * *(float_u *)v14 + v15 + v8 * *(float_u *)(v14 + 12)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(0.9999999f > as_f32((uint32_t)v16 & 0x7fffffff))) {
                v17 = 0.0f;
            } else if (!(-1.0f > as_f32((uint32_t)v16))) {
                v18 = insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16), 1.0f)), 0, 32);
                v19 = acosf(v18, v15) /* likely */;
                v17 = as_f32((uint32_t)v19) * 0.31830987f;
            } else {
                v20 = acosf(-1.0f, v15, -1.0f) /* likely */;
                v17 = as_f32((uint32_t)v20) * 0.31830987f;
            }
            if (v17 > a2) break;
            v13 = v13 + 1;
            if (v13 >= v6) {
                v21 = (void *)(v4 + 12);
                v22 = *(uint32_u *)v21;
                v23 = (void *)(v4 + 8);
                *(uint32_u *)v23 = 1;
                v24 = (uint32_t)sub_1402d7bd0(1, v22, 16);
                if ((uint32_t)v24 != *(uint32_u *)v21) {
                    *(uint32_u *)v21 = v24;
                    v25 = *(uint64_u *)v4;
                    if (v25 != 0 || v24 >= 1) {
                        *(uint64_u *)v4 = sub_140324c10(v25, (uint32_t)(v24 << 4), 8) /* likely */;
                    }
                }
                v26 = *(uint32_u *)v23;
                if (*(uint32_u *)v21 != (uint32_t)v26) {
                    *(uint32_u *)v21 = v26;
                    v27 = *(uint64_u *)v4;
                    if (v27 != 0 || v26 >= 1) {
                        *(uint64_u *)v4 = sub_140324c10(v27, (uint32_t)(v26 << 4), 8) /* likely */;
                    }
                }
                v28 = (void *)(v4 + 28);
                v29 = *(uint32_u *)v28;
                *(uint32_u *)v5 = *(uint32_u *)v5 + (1 - *(uint32_u *)v5);
                v30 = sub_1402d7bd0(*(uint32_u *)v5, v29, 4);
                if ((uint32_t)v30 != *(uint32_u *)v28) {
                    *(uint32_u *)v28 = v30;
                    v31 = (void *)(v4 + 16);
                    v32 = *(uint64_u *)v31;
                    if (v32 != 0 || (int32_t)v30 >= 1) {
                        *(uint64_u *)v31 = sub_140324c10(v32, (uint32_t)(v30 << 2), 8) /* likely */;
                    }
                }
                v33 = *(uint32_u *)v5;
                if (*(uint32_u *)v28 != (uint32_t)v33) {
                    *(uint32_u *)v28 = v33;
                    v34 = (void *)(v4 + 16);
                    v35 = *(uint64_u *)v34;
                    if (v35 != 0 || v33 >= 1) {
                        *(uint64_u *)v34 = sub_140324c10(v35, (uint32_t)(v33 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)*(uint64_u *)(v4 + 16) = 0;
                break;
            }
            v12 = v12 + 16;
        }
    continue_b28:
        v2 = v2 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
