/* sub_140842010 @ 0x140842010
 * 985 bytes, 22 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140842073 sinf (import)
 *   0x14084207f cosf (import)
 *   0x1408420aa sub_1402d7bd0
 *   0x1408420ca sub_140324c10
 *   0x14084213b cosf (import)
 *   0x140842154 sinf (import)
 *   0x1408422b4 sub_1402d2e70
 *   0x140842301 (indirect)
 *   0x140842344 sub_1402d2e70
 *   0x140842379 (indirect)
 *   0x14084239a sub_1402d2e70
 *   0x1408423c5 (indirect)
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140842010(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i8 a6@stack+0x38, i64 a7@stack+0x40)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140842010_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140842010_1) == 60, "");

struct s_140842010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140842010_32) == 16, "");

// 0x140842010 sub_140842010 (985 bytes)
// likely: that there is no result (heuristic)
void sub_140842010(void *a1, struct s_140842010_1 *a2, float a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t r8; // = r8 at entry
    float v1, v12, v13, v14, v18, v20, v21, v22, v24, v32, v33, v35, v36;
    uint128_t v2, v3, v4, v19;
    struct s_140842010_32 *v5;
    int32_t v6, v7, v10, v11, v15, v16, v23, v26, v28, v30, v37, v38, v43, v44, v48;
    uint64_t v8, v9, v17, v25, v29, v31, v39, v42, v45, v46, v47, v49, v50;
    uint8_t v27;
    void *v34;
    uint32_t v40, v41;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_ac[20];

    v1 = as_f32((uint32_t)a4) * 0.017453292f;
    if (0.001f > v1) {
        v2 = 0x3a83126f;
    } else {
        v2 = insert128(a4, as_u32(f32_min_x86(v1, 1.5543431f)), 0, 32);
    }
    v3 = sinf(v2, a2, r8, insert128(a4, as_u32(v1), 0, 32)) /* likely */;
    v4 = cosf(v2) /* likely */;
    v5 = (struct s_140842010_32 *)a8;
    v6 = v5->f0x8_32 + a5;
    v7 = v5->f0xc_32;
    v5->f0x8_32 = v6;
    if (v6 > v7) {
        v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 12);
        v5->f0xc_32 = v8;
        v9 = v5->f0x0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            v5->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 2, 8) /* likely */;
        }
    }
    v10 = v5->f0x8_32;
    if (v10 < 1) {
        v11 = v10;
    } else {
        v12 = as_f32((uint32_t)v4) * a3;
        v13 = as_f32((uint32_t)v3) * a3;
        v14 = v12 * 0.0f;
        v15 = 0;
        v16 = v10;
        v17 = 0;
        do {
            v18 = (float)v16;
            v19 = (uint128_t)as_u32((float)v15 * 6.2831855f / v18);
            v20 = as_f32((uint32_t)cosf(v19, v18) /* likely */) * v13;
            v21 = v20 * 0.0f;
            v22 = as_f32((uint32_t)sinf(v19) /* likely */) * v13;
            v23 = v15 + 1;
            v24 = v22 * 0.0f;
            v25 = v17 + v5->f0x0_64;
            *(float_u *)v25 = v12 + v21 + v24;
            *(float_u *)(v25 + 4) = v20 + v14 + v24;
            *(float_u *)(v25 + 8) = v21 + v14 + v22;
            v26 = v5->f0x8_32;
            v15 = v23;
            v16 = v26;
            v17 = v17 + 12;
        } while (v15 < v16);
        v11 = v26;
    }
    v27 = a7;
    if (v11 >= 1) {
        v28 = 0;
        v29 = 0;
        do {
            v30 = v28 + 1;
            v31 = v29 + v5->f0x0_64;
            v32 = *(float_u *)v31;
            v33 = *(float_u *)(v31 + 4);
            v34 = (void *)(v31 + 8);
            v35 = *(float_u *)v34;
            v36 = v33 * a2->f0x18_f32 + v32 * a2->f0x8_f32 + v35 * a2->f0x28_f32 + a2->f0x38_f32;
            *(float_u *)v31 = v33 * a2->f0x10_f32 + v32 * a2->f0x0_f32 + v35 * a2->f0x20_f32 + a2->f0x30_f32;
            *(float_u *)((void *)v31 + 4) = v33 * a2->f0x14_f32 + v32 * a2->f0x4_f32 + v35 * a2->f0x24_f32 + a2->f0x34_f32;
            *(float_u *)v34 = v36;
            v37 = v5->f0x8_32;
            v28 = v30;
            v29 = v29 + 12;
        } while (v28 < v37);
        if (v37 < 1) {
            v11 = v37;
        } else {
            v38 = 0;
            do {
                v39 = *(uint64_u *)(*(uint64_u *)a1 + 48);
                sub_1402d2e70(local_ac, &a6);
                v40 = a2->f0x34_32;
                local_b8 = a2->f0x30_32;
                v41 = a2->f0x38_32;
                local_b4 = v40;
                v42 = v5->f0x0_64;
                local_b0 = v41;
                ((fn_t)v39)(a1, &local_b8, v42 + (int64_t)v38 * 12, local_ac, v27, 0) /* likely */;
                v43 = v5->f0x8_32;
                v44 = v38 + 1;
                v38 = v44;
            } while (v38 < v43);
            v11 = v43;
        }
    }
    if (v11 - 1 >= 1) {
        v45 = 0;
        do {
            v46 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            sub_1402d2e70(local_ac, &a6);
            v47 = v5->f0x0_64;
            v48 = v45 + 1;
            ((fn_t)v46)(a1, v47 + (int64_t)(int32_t)v45 * 12, v47 + (int64_t)v48 * 12, local_ac, v27, 0) /* likely */;
            v45 = (uint32_t)v48;
        } while (v48 < (int32_t)(v5->f0x8_32 - 1));
    }
    v49 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_ac, &a6);
    v50 = v5->f0x0_64;
    ((fn_t)v49)(a1, v50 + (int64_t)(int32_t)(v5->f0x8_32 - 1) * 12, v50, local_ac, v27, 0) /* likely */;
    return;
}
