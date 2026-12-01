/* sub_140476710 @ 0x140476710
 * 998 bytes, 5 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404767ee sub_140372d00
 *   0x1404767fb sub_140321410
 *   0x140476ae0 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140476710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140476710_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140476710_2) == 16, "");

struct s_140476710_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140476710_1) == 12, "");

// 0x140476710 sub_140476710 (998 bytes)
// likely: the result (heuristic)
int32_t sub_140476710(void *a1, struct s_140476710_1 *a2, struct s_140476710_2 *a3, float a4)
{
    void *v1, *v2, *v13, *v16, *v21, *v24, *v29, *v32;
    uint128_t v3, v8, v9, v10, v11, v12, v14, v15, v17, v18, v19, v20, v22, v23, v25, v26, v27, v28, v30,
        v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v46, v48, v50, v51, v52, v53;
    float v4, v5, v6, v42, v45, v47, v49;
    uint32_t v7;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1 + 48;
    v2 = a1 + 96;
    v3 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)a1), v_fmul32x4(u128(0x3f170a3d3f170a3d, 0x3f170a3d3f170a3d), *(uint128_u *)v1)), v_fmul32x4(u128(0x3de147ae3de147ae, 0x3de147ae3de147ae), *(uint128_u *)v2));
    v4 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7) ^ 0x80000000);
    a2->f0x0_f32 = v4;
    v5 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5) ^ 0x80000000);
    a2->f0x4_f32 = v5;
    v6 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6));
    a2->f0x8_f32 = v6;
    if (!(v5 * v5 + v4 * v4 + v6 * v6 >= 9.9999994e-11f)) {
        v7 = 0;
    } else {
        sub_140372d00(a2, 1e-8f);
        sub_140321410(&local_e8, a2);
        v8 = local_e8;
        v9 = local_d8;
        v10 = v_fmul32x4(v8, *(uint128_u *)a1);
        v11 = local_c8;
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 3, 4, 5), v10);
        v13 = a1 + 16;
        v14 = v_fmul32x4(v9, *(uint128_u *)v13);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 3, 4, 5), v14);
        v16 = a1 + 32;
        v17 = v_fmul32x4(v11, *(uint128_u *)v16);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 3, 4, 5), v17);
        v19 = v_fmul32x4(v8, *(uint128_u *)v1);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 3, 4, 5), v19);
        v21 = a1 + 64;
        v22 = v_fmul32x4(v9, *(uint128_u *)v21);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 3, 4, 5), v22);
        v24 = a1 + 80;
        v25 = v_fmul32x4(v11, *(uint128_u *)v24);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 3, 4, 5), v25);
        v27 = v_fmul32x4(v8, *(uint128_u *)v2);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 2, 3, 4, 5), v27);
        v29 = a1 + 112;
        v30 = v_fmul32x4(v9, *(uint128_u *)v29);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 3, 4, 5), v30);
        v32 = a1 + 128;
        v33 = v_fmul32x4(v11, *(uint128_u *)v32);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 3, 4, 5), v33);
        v35 = v_fmul32x4(v8, v8);
        v36 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 1, 2, 7, 4), v26), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 1, 2, 7, 4), v20), v_fadd32x4(v_shuffle32x4(v23, v23, 1, 2, 7, 4), v23)));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 3, 4, 5), v35);
        v38 = v_fmul32x4(v9, v9);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 3, 4, 5), v38);
        v40 = v_fmul32x4(v11, v11);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 2, 3, 4, 5), v40);
        v42 = 1.0f / as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 1, 2, 7, 4), v41), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 1, 2, 7, 4), v37), v_fadd32x4(v_shuffle32x4(v39, v39, 1, 2, 7, 4), v39))));
        v43 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 1, 2, 7, 4), v18), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 1, 2, 7, 4), v12), v_fadd32x4(v_shuffle32x4(v15, v15, 1, 2, 7, 4), v15)));
        v44 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 1, 2, 7, 4), v34), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 1, 2, 7, 4), v28), v_fadd32x4(v_shuffle32x4(v31, v31, 1, 2, 7, 4), v31)));
        v45 = f32_max_x86(as_f32((uint32_t)v36) * v42, 0.0f) * a4;
        v46 = insert128(v36, as_u32(v45), 0, 32);
        v47 = f32_max_x86(as_f32((uint32_t)v43) * v42, 0.0f) * a4;
        v48 = insert128(v43, as_u32(v47), 0, 32);
        v49 = f32_max_x86(as_f32((uint32_t)v44) * v42, 0.0f) * a4;
        v50 = insert128(v44, as_u32(v49), 0, 32);
        a3->f0x0_f32 = v47;
        a3->f0x4_f32 = v45;
        a3->f0x8_f32 = v49;
        a3->f0xc_f32 = v42 * a4;
        v51 = v_shuffle32x4(v48, v48, 0, 0, 4, 4);
        v52 = v_shuffle32x4(v46, v46, 0, 0, 4, 4);
        v53 = v_shuffle32x4(v50, v50, 0, 0, 4, 4);
        *(uint128_u *)a1 = v_fsub32x4(*(uint128_u *)a1, v_fmul32x4(v8, v51));
        *(uint128_u *)v13 = v_fsub32x4(*(uint128_u *)v13, v_fmul32x4(v9, v51));
        *(uint128_u *)v16 = v_fsub32x4(*(uint128_u *)v16, v_fmul32x4(v11, v51));
        *(uint128_u *)v1 = v_fsub32x4(*(uint128_u *)v1, v_fmul32x4(v8, v52));
        *(uint128_u *)v21 = v_fsub32x4(*(uint128_u *)v21, v_fmul32x4(v9, v52));
        *(uint128_u *)v24 = v_fsub32x4(*(uint128_u *)v24, v_fmul32x4(v11, v52));
        *(uint128_u *)v2 = v_fsub32x4(*(uint128_u *)v2, v_fmul32x4(v8, v53));
        *(uint128_u *)v29 = v_fsub32x4(*(uint128_u *)v29, v_fmul32x4(v9, v53));
        *(uint128_u *)v32 = v_fsub32x4(*(uint128_u *)v32, v_fmul32x4(v11, v53));
        v7 = 1;
    }
    return v7;
}
