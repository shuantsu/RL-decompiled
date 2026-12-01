/* sub_1404885a0 @ 0x1404885a0
 * 798 bytes, 1 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048868e sub_140316d80
 *   0x14048878b sub_140316d80
 *   0x14048879b sub_140316d80
 *   0x140488870 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404885a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404885a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404885a0_1) == 16, "");

// 0x1404885a0 sub_1404885a0 (798 bytes)
// likely: the result (heuristic)
struct s_1404885a0_1 *sub_1404885a0(void *a1, struct s_1404885a0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v41;
    uint64_t v10, v31, v32;
    float v40;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[48];

    v1 = v_fadd32x4(*(uint128_u *)(a1 + 128), *(uint128_u *)(a1 + 464));
    v2 = v_fadd32x4(*(uint128_u *)(a1 + 144), *(uint128_u *)(a1 + 480));
    v3 = v_fadd32x4(*(uint128_u *)(a1 + 160), *(uint128_u *)(a1 + 496));
    v4 = v_fadd32x4(*(uint128_u *)(a1 + 176), *(uint128_u *)(a1 + 512));
    v5 = v_fadd32x4(*(uint128_u *)(a1 + 192), *(uint128_u *)(a1 + 528));
    v6 = v_fadd32x4(*(uint128_u *)(a1 + 208), *(uint128_u *)(a1 + 544));
    v7 = v_fadd32x4(*(uint128_u *)(a1 + 224), *(uint128_u *)(a1 + 560));
    v8 = v_fadd32x4(*(uint128_u *)(a1 + 240), *(uint128_u *)(a1 + 576));
    v9 = v_fadd32x4(*(uint128_u *)(a1 + 256), *(uint128_u *)(a1 + 592));
    v10 = sub_140316d80(local_148);
    v11 = *(uint128_u *)v10;
    v12 = *(uint128_u *)(v10 + 16);
    v13 = v_fmul32x4(v4, v11);
    v14 = v_fmul32x4(v1, v11);
    v15 = v_fmul32x4(v5, v12);
    v16 = v_fmul32x4(v7, v11);
    v17 = v_fmul32x4(v8, v12);
    v18 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 3, 4, 5), v14);
    v19 = v_fmul32x4(v12, v2);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 3, 4, 5), v19);
    local_158 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 1, 2, 7, 4), v18), v_fadd32x4(v_shuffle32x4(v20, v20, 1, 2, 7, 4), v20));
    v21 = *(uint128_u *)(v10 + 32);
    v22 = v_fmul32x4(v21, v3);
    v23 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 3, 4, 5), v13);
    local_168 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 3, 4, 5), v22);
    v24 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 3, 4, 5), v15);
    v25 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 3, 4, 5), v17);
    v26 = v_fmul32x4(v21, v6);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 3, 4, 5), v26);
    v28 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 3, 4, 5), v16);
    v29 = v_fmul32x4(v21, v9);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 3, 4, 5), v29);
    v31 = sub_140316d80(local_118);
    v32 = sub_140316d80(local_e8);
    v33 = v_fmul32x4(*(uint128_u *)v31, *(uint128_u *)v32);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 3, 4, 5), v33);
    v35 = v_fmul32x4(*(uint128_u *)(v32 + 16), *(uint128_u *)(v31 + 16));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 3, 4, 5), v35);
    v37 = v_fmul32x4(*(uint128_u *)(v32 + 32), *(uint128_u *)(v31 + 32));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 3, 4, 5), v37);
    v39 = local_168;
    v40 = 1.0f / as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 1, 2, 7, 4), v38), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 1, 2, 7, 4), v34), v_fadd32x4(v_shuffle32x4(v36, v36, 1, 2, 7, 4), v36))));
    v41 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 1, 2, 7, 4), v39), local_158);
    a2->f0xc_f32 = v40;
    a2->f0x0_f32 = f32_max_x86(as_f32((uint32_t)v41) * v40, 0.0f);
    a2->f0x4_f32 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 1, 2, 7, 4), v27), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 1, 2, 7, 4), v23), v_fadd32x4(v_shuffle32x4(v24, v24, 1, 2, 7, 4), v24)))) * v40, 0.0f);
    a2->f0x8_f32 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 1, 2, 7, 4), v30), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 1, 2, 7, 4), v28), v_fadd32x4(v_shuffle32x4(v25, v25, 1, 2, 7, 4), v25)))) * v40, 0.0f);
    return a2;
}
