/* sub_1407d7c30 @ 0x1407d7c30
 * 838 bytes, 26 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d7ed4 acosf (import)
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1407d7c30(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d7c30_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7c30_0) == 28, "");

struct s_1407d7c30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d7c30_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7c30_32) == 28, "");

struct s_1407d7c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d7c30_33) == 104, "");

// 0x1407d7c30 sub_1407d7c30 (838 bytes)
// likely: the result (heuristic)
int8_t sub_1407d7c30(struct s_1407d7c30_0 *a1, uint16_t a2)
{
    int32_t v1, v11;
    void *v2, *v8, *v14;
    float v3, v12, v13, v17, v18, v19, v20, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v4, v6, v7, v10, v15, v16, v21, v22, v23;
    struct s_1407d7c30_32 *v5;
    int64_t v9;
    uint64_t local_c8;

    v1 = a1->f0x18_32;
    if (v1 < 1) {
        return !(0.01f > as_f32(as_u32((uint32_t)0.0f - 6.2831855f) & 0x7fffffff));
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0.0f;
    v4 = v1;
    do {
        v5 = *(ptr_u *)v2;
        v6 = v5->f0x10_64;
        v7 = v6 + ((int64_t)(int32_t)v5->f0x18_32 << 1);
        if (v6 >= v7) goto continue_b23;
        v8 = (void *)v6;
        while (*(uint16_u *)v8 != a2) {
            v8 = v8 + 2;
            if ((uint64_t)v8 >= v7) goto continue_b23;
        }
        v9 = (uint64_t)v8 - v6;
        v10 = v9 >> 1;
        if ((int32_t)(uint32_t)((uint64_t)v9 >> 1) < 0) goto continue_b23;
        v11 = v5->f0x18_32;
        v12 = a1->f0x0_f32;
        v13 = a1->f0x4_f32;
        v14 = *(ptr_u *)(v5->f0x0_64 + 96);
        v15 = (uint64_t)*(uint16_u *)(v6 + ((int64_t)((int32_t)(v10 + 1) % v11) << 1)) * 56 + (uint64_t)v14;
        v16 = *(uint64_u *)v15;
        v17 = *(float_u *)(v15 + 8);
        v18 = as_f32((uint32_t)v16) - v12;
        v19 = as_f32((uint32_t)(v16 >> 32)) - v13;
        v20 = v17 - a1->f0x8_f32;
        v21 = *(uint16_u *)(v6 + ((int64_t)(int32_t)((int32_t)(v10 - 1) < 0 ? (uint32_t)v11 : (uint32_t)((uint64_t)v9 >> 1)) << 1) - 2);
        v22 = v21 * 56 + (uint64_t)v14;
        v23 = *(uint64_u *)v22;
        local_c8 = v23;
        v24 = v19 * v19 + v18 * v18 + v20 * v20;
        if (f32_unordered(v24, 1.0f) || f32_lessgreater(v24, 1.0f)) {
            if (!(1e-8f > v24)) {
                v25 = 1.0f / f32_sqrt(v24);
                v20 = v25 * v20;
                v19 = v25 * v19;
                v26 = v19;
                v27 = v20;
                v18 = v25 * v18;
                v28 = v19;
                v29 = v20;
            } else {
                v19 = 0.0f;
                v20 = 0.0f;
                v26 = 0.0f;
                v27 = 0.0f;
                v18 = 0.0f;
                v28 = 0.0f;
                v29 = 0.0f;
            }
        } else {
            v26 = v19;
            v27 = v20;
            v28 = v19;
            v29 = v20;
        }
        v30 = as_f32((uint32_t)v23) - v12;
        v31 = as_f32((uint32_t)(v23 >> 32)) - v13;
        v32 = *(float_u *)(v22 + 8) - a1->f0x8_f32;
        v33 = v31 * v31 + v30 * v30 + v32 * v32;
        if (f32_unordered(v33, 1.0f) || f32_lessgreater(v33, 1.0f)) {
            if (!(1e-8f > v33)) {
                v34 = 1.0f / f32_sqrt(v33);
                v35 = v34 * v30;
                v28 = v26;
                v31 = v34 * v31;
                v29 = v27;
                v32 = v34 * v32;
            } else {
                v35 = 0.0f;
                v28 = v19;
                v31 = 0.0f;
                v29 = v20;
                v32 = 0.0f;
            }
        } else {
            v35 = v30;
        }
        v3 = v3 + as_f32((uint32_t)acosf(v21, as_u32(v17), (uint32_t)v11, v14, v23) /* likely */);
    continue_b23:
        v2 = v2 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    return !(0.01f > as_f32(as_u32(v3 - 6.2831855f) & 0x7fffffff));
}
