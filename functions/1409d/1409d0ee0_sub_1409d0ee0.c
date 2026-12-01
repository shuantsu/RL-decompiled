/* sub_1409d0ee0 @ 0x1409d0ee0
 * 1054 bytes, 27 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d0fc2 cosf (import)
 *   0x1409d0fd9 sinf (import)
 * structure: 7 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1409d0ee0(v128 a0@xmm0, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read rcx, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d0ee0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d0ee0_3) == 8, "");

struct s_1409d0ee0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d0ee0_1) == 24, "");

// 0x1409d0ee0 sub_1409d0ee0 (1054 bytes)
// likely: the result (heuristic)
uint128_t sub_1409d0ee0(uint128_t a1, struct s_1409d0ee0_1 *a2, void *a3, struct s_1409d0ee0_3 *a4)
{
    uint32_t v1;
    uint128_t v2, v10, v12, v33;
    float v3, v5, v6, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50;
    double v4;

    v1 = f32_to_i32_trunc(as_f32((uint32_t)a1) * 8.0f);
    *(uint32_u *)a3 = v1;
    v2 = v_sitof32x4((uint128_t)v1);
    v3 = as_f32((uint32_t)v2) * 0.125f;
    v4 = (double)((as_f32((uint32_t)a1) - v3) * 8.0f);
    if (!(1e-5 > v4)) {
        v5 = as_f32((uint32_t)a1) - 0.25f;
        if (0.0f > v5) {
            v5 = v5 + 1.0f;
        }
        v6 = a2->f0x10_f32;
        v7 = a2->f0x0_f32;
        v8 = a2->f0x14_f32;
        v9 = v6 - v7;
        v10 = insert128(0x3f800000, as_u32((1.0f - v5) * 6.2831855f), 0, 32);
        v11 = as_f32((uint32_t)cosf(v10, insert128(a1, as_u64(v4), 0, 64), insert128(v2, as_u32(v3), 0, 32)) /* likely */) * v9 + v6;
        v12 = sinf(v10) /* likely */;
        v13 = as_f32((uint32_t)v12) * v9;
        v14 = v8 - v13;
        if (v1 > 7) {
            return insert128(v12, as_u32(v13), 0, 32);
        }
        switch ((int64_t)(int32_t)v1) {
        case 0: case 7:
            v15 = a2->f0x8_f32;
            v16 = a2->f0x4_f32;
            v17 = v6 - v11;
            v18 = v8 - v14;
            v19 = v15 - v15;
            v20 = v7 - v16;
            v21 = v18 * v20 - v17 * v19;
            if (f32_unordered(v21, 0.0f) || f32_lessgreater(v21, 0.0f)) {
                v22 = v7 * v15 - v15 * v16;
                v23 = v14 * v6 - v11 * v8;
                a4->f0x0_f32 = (v22 * v17 - v23 * v20) / v21;
                a4->f0x4_f32 = (v22 * v18 - v23 * v19) / v21;
            }
            v24 = a4->f0x0_f32 - v7;
            a4->f0x4_32 = 0;
            v25 = v24 / (v16 - v7);
            a4->f0x0_f32 = v25;
            return (uint128_t)as_u32(v25);
        case 1: case 2:
            v26 = a2->f0x4_f32;
            v27 = a2->f0x8_f32;
            v28 = v8 - v14;
            v29 = a2->f0xc_f32;
            v30 = v27 - v29;
            v31 = (v26 - v26) * v28 - (v6 - v11) * v30;
            if (f32_unordered(v31, 0.0f) || f32_lessgreater(v31, 0.0f)) {
                a4->f0x4_f32 = ((v26 * v29 - v27 * v26) * v28 - (v14 * v6 - v11 * v8) * v30) / v31;
            }
            v32 = a4->f0x4_f32 - v27;
            a4->f0x0_32 = 0x3f800000;
            v33 = (uint128_t)as_u32(v32 / (v29 - v27));
            break;
        case 3: case 4:
            v34 = a2->f0xc_f32;
            v35 = a2->f0x4_f32;
            v36 = v34 - v34;
            v37 = v7 - v35;
            v38 = v6 - v11;
            v39 = v8 - v14;
            v40 = v37 * v39 - v36 * v38;
            if (f32_unordered(v40, 0.0f) || f32_lessgreater(v40, 0.0f)) {
                v41 = v7 * v34 - v34 * v35;
                v42 = v14 * v6 - v11 * v8;
                a4->f0x0_f32 = (v41 * v38 - v42 * v37) / v40;
                a4->f0x4_f32 = (v41 * v39 - v42 * v36) / v40;
            }
            v43 = a4->f0x0_f32 - v7;
            a4->f0x4_32 = 0x3f800000;
            v44 = v43 / (v35 - v7);
            a4->f0x0_f32 = v44;
            return (uint128_t)as_u32(v44);
        case 5: case 6:
            v45 = a2->f0x8_f32;
            v46 = a2->f0xc_f32;
            v47 = v8 - v14;
            v48 = v45 - v46;
            v49 = (v7 - v7) * v47 - (v6 - v11) * v48;
            if (f32_unordered(v49, 0.0f) || f32_lessgreater(v49, 0.0f)) {
                a4->f0x4_f32 = ((v7 * v46 - v7 * v45) * v47 - (v14 * v6 - v11 * v8) * v48) / v49;
            }
            v50 = a4->f0x4_f32 - v45;
            a4->f0x0_32 = 0;
            v33 = (uint128_t)as_u32(v50 / (v46 - v45));
            break;
        default:
            __unreachable();
        }
        a4->f0x4_32 = v33;
    } else {
        v33 = 0x3ee4f8b588e368f1;
    }
    return v33;
}
