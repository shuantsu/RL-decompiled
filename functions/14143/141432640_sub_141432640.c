/* sub_141432640 @ 0x141432640
 * 1053 bytes, 16 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143286e sqrtf (import)
 *   0x14143288b (indirect)
 *   0x141432936 (indirect)
 *   0x1414329bf (indirect)
 *   0x1414329fb (indirect)
 *   0x141432a17 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141432640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141431dd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141432640_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432640_3) == 8, "");

struct s_141432640_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432640_2) == 8, "");

struct s_141432640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432640_0) == 60, "");

struct s_141432640_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432640_32) == 8, "");

// 0x141432640 sub_141432640 (1053 bytes)
// likely: that there is no result (heuristic)
void sub_141432640(struct s_141432640_0 *a1, void *a2, struct s_141432640_2 *a3, struct s_141432640_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v32, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v46;
    uint32_t v2;
    struct s_141432640_32 *v13;
    uint128_t v28, v29, v31, v33;
    uint64_t v30;
    uint8_t v39;
    void *v40;

    v1 = as_f32(a13);
    v2 = a10;
    v3 = as_f32(a12);
    v4 = as_f32(a9);
    v5 = as_f32(a7);
    v6 = as_f32(a8);
    v7 = as_f32(a11);
    v8 = as_f32(a6);
    v9 = a4->f0x0_f32;
    v10 = a3->f0x0_f32;
    v11 = a3->f0x4_f32;
    v12 = v10 + v8;
    v13 = (struct s_141432640_32 *)a5;
    v14 = a4->f0x4_f32;
    v15 = v9 + v8;
    v16 = v7 * a1->f0x38_f32;
    v17 = v14 + v4;
    v18 = v13->f0x4_f32;
    v19 = v14 + v5;
    v20 = v9 + v6;
    v21 = v15 - v12;
    v22 = v11 + v5;
    v23 = v18 + v4 - v17;
    v24 = v19 - v22;
    *(float_u *)&a5 = v23;
    v25 = v13->f0x0_f32;
    v26 = v25 + v6 - v20;
    v27 = v23 * v21 - v26 * v24;
    if (v3 > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v27)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
        if ((0.0f > (v10 - v15) * v5 - (v11 - v19) * v8) ^ (0.0f > (v25 - v15) * v5 - (v18 - v19) * v8)) {
            v28 = (uint128_t)as_u32(v15);
            v29 = (uint128_t)as_u32(v19);
            VCALL(a2, 4)(a2, v28, v29) /* likely */;
            return;
        }
        v30 = 1;
        v31 = (uint128_t)as_u32(v14);
        v32 = 1.0f;
        v33 = (uint128_t)as_u32(v9);
    } else {
        v34 = ((v22 - v17) * v26 - (v12 - v20) * as_f32((uint32_t)a5)) / v27;
        v35 = v24 * v34 + v22;
        v36 = v21 * v34 + v12;
        v37 = v35 - a4->f0x4_f32;
        v38 = v36 - a4->f0x0_f32;
        v32 = as_f32((uint32_t)sqrtf(v37 * v37 + v38 * v38, 1, v22, v12) /* likely */);
        if (!(v16 >= v32)) {
            v39 = 1;
        } else {
            VCALL(a2, 4)(a2, v36, v35) /* likely */;
            v39 = 0;
        }
        if (v39 == 0) {
            return;
        }
        v30 = (__clobbered_rdx & 0xffffffffffffff00) | 0;
        v31 = (uint128_t)as_u32(v35);
        v33 = (uint128_t)as_u32(v36);
    }
    v40 = *(ptr_u *)a2;
    if (v2 == 1) {
        VTCALL(v40, 4)(a2, v30, v5 + a4->f0x4_f32) /* likely */;
        v28 = (uint128_t)as_u32(v6 + a4->f0x0_f32);
        v29 = (uint128_t)as_u32(v4 + a4->f0x4_f32);
    } else {
        if ((uint8_t)v30 == 0) {
            v41 = a4->f0x0_f32;
            v42 = v41 + v6;
            v43 = a4->f0x4_f32;
            v44 = v43 + v4;
            v45 = v43 + v5;
            v46 = (v16 - v1) / (v32 - v1);
            VTCALL(v40, 4)(a2, v30, insert128(v31, as_u32((as_f32((uint32_t)v31) - v45) * v46 + v45), 0, 32), v41 + v8) /* likely */;
            v28 = insert128(v33, as_u32((as_f32((uint32_t)v33) - v42) * v46 + v42), 0, 32);
            v29 = insert128(v31, as_u32((as_f32((uint32_t)v31) - v44) * v46 + v44), 0, 32);
            VCALL(a2, 4)(a2, v28, v29) /* likely */;
            return;
        }
        VTCALL(v40, 4)(a2, v30, v5 + a4->f0x4_f32 + v8 * v7) /* likely */;
        v28 = (uint128_t)as_u32(v6 + a4->f0x0_f32 + v4 * v7);
        v29 = (uint128_t)as_u32(v4 + a4->f0x4_f32 - v6 * v7);
    }
    VCALL(a2, 4)(a2, v28, v29) /* likely */;
    return;
}
