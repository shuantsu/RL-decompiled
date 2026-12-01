/* sub_1402a8cf0 @ 0x1402a8cf0
 * 633 bytes, 13 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a8e78 sqrtf (import)
 *   0x1402a8f17 sqrtf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1402a8cf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029ca00_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1402a8cf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8cf0_2) == 28, "");

struct s_1402a8cf0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8cf0_3) == 28, "");

struct s_1402a8cf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8cf0_1) == 12, "");

// 0x1402a8cf0 sub_1402a8cf0 (633 bytes)
// likely: the result (heuristic)
int8_t sub_1402a8cf0(void *a1, struct s_1402a8cf0_1 *a2, struct s_1402a8cf0_2 *a3, struct s_1402a8cf0_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v19, v20, v21;
    uint8_t v10;
    uint128_t v16, v22, v23, v24, v25;
    void *v17, *v18, *v26, *v27;

    v1 = a3->f0x14_f32;
    v2 = a3->f0x10_f32;
    v3 = a3->f0x18_f32;
    v4 = a4->f0x10_f32;
    v5 = a4->f0x14_f32;
    v6 = v4 - v2;
    v7 = a4->f0x18_f32;
    v8 = v5 - v1;
    v9 = v7 - v3;
    if (!(0.0f > (v9 * a2->f0x0_f32 - v6 * a2->f0x8_f32) * v1 + (v8 * a2->f0x8_f32 - v9 * a2->f0x4_f32) * v2 + (v6 * a2->f0x4_f32 - v8 * a2->f0x0_f32) * v3)) {
        v10 = 0;
    } else {
        v11 = v3 * v9;
        v12 = v2 * v6 + v1 * v8 + v11;
        if (!(v12 > 0.0f)) {
            v13 = v5 * v5 + v4 * v4 + v7 * v7;
            v14 = v7 * v9;
            v15 = v4 * v6 + v5 * v8 + v14;
            if (0.0f > v15) {
                if (0.0f > v13) {
                    v16 = sqrtf(v13, v14, v15) /* likely */;
                    v17 = (void *)a5;
                    *(uint32_u *)v17 = v16;
                    return 1;
                }
                v18 = (void *)a5;
                *(float_u *)v18 = f32_sqrt(v13);
                return 1;
            }
            v19 = v3 * v7;
            v20 = v1 * v5 + v2 * v4 + v19;
            v21 = v20 * v20;
            v22 = (uint128_t)as_u32(f32_max_x86(((v1 * v1 + v2 * v2 + v3 * v3) * v13 - v21) / (v6 * v6 + v8 * v8 + v9 * v9), 0.0f));
            v23 = (uint128_t)as_u32(v19);
            v24 = (uint128_t)as_u32(v21);
        } else {
            v22 = (uint128_t)as_u32(v1 * v1 + v2 * v2 + v3 * v3);
            v23 = (uint128_t)as_u32(v11);
            v24 = (uint128_t)as_u32(v12);
        }
        if (0.0f > as_f32((uint32_t)v22)) {
            v25 = sqrtf(v22, v23, v24) /* likely */;
            v26 = (void *)a5;
            *(uint32_u *)v26 = v25;
            v10 = 1;
        } else {
            v27 = (void *)a5;
            *(float_u *)v27 = f32_sqrt(as_f32((uint32_t)v22));
            v10 = 1;
        }
    }
    return v10;
}
