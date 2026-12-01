/* sub_140476b00 @ 0x140476b00
 * 870 bytes, 9 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140476b62 sub_14031e620
 *   0x140476b7e sub_140324590
 *   0x140476e29 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140476b00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140476b00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140476b00_1) == 16, "");

// 0x140476b00 sub_140476b00 (870 bytes)
// likely: the result (heuristic)
uint64_t sub_140476b00(void *a1, struct s_140476b00_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v44, v46, v47, v48, v49;
    uint64_t v4;
    void *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28;
    float v40, v41, v43, v45;
    uint8_t local_d8[32];
    uint8_t local_b8[48];

    if (a3 == 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    } else {
        v4 = sub_14031e620(local_b8);
        v1 = *(uint128_u *)v4;
        v2 = *(uint128_u *)(v4 + 16);
        v3 = *(uint128_u *)(v4 + 32);
    }
    if (a4 != 0) {
        v4 = sub_140324590(local_b8);
        v1 = v_fadd32x4(v1, *(uint128_u *)v4);
        v2 = v_fadd32x4(v2, *(uint128_u *)(v4 + 16));
        v3 = v_fadd32x4(v3, *(uint128_u *)(v4 + 32));
    }
    v5 = v_fmul32x4(v1, *(uint128_u *)a1);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 3, 4, 5), v5);
    v7 = a1 + 16;
    v8 = v_fmul32x4(v2, *(uint128_u *)v7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 3, 4, 5), v8);
    v10 = a1 + 32;
    v11 = v_fmul32x4(v3, *(uint128_u *)v10);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 3, 4, 5), v11);
    v13 = a1 + 48;
    v14 = v_fmul32x4(v1, *(uint128_u *)v13);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 3, 4, 5), v14);
    v16 = a1 + 64;
    v17 = v_fmul32x4(v2, *(uint128_u *)v16);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 3, 4, 5), v17);
    v19 = a1 + 80;
    v20 = v_fmul32x4(v3, *(uint128_u *)v19);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 3, 4, 5), v20);
    v22 = a1 + 96;
    v23 = v_fmul32x4(v1, *(uint128_u *)v22);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 3, 4, 5), v23);
    v25 = a1 + 112;
    v26 = v_fmul32x4(v2, *(uint128_u *)v25);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 3, 4, 5), v26);
    v28 = a1 + 128;
    v29 = v_fmul32x4(v3, *(uint128_u *)v28);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 3, 4, 5), v29);
    v31 = v_fmul32x4(v1, v1);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 3, 4, 5), v31);
    v33 = v_fmul32x4(v2, v2);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 3, 4, 5), v33);
    v35 = v_fmul32x4(v3, v3);
    v36 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 1, 2, 7, 4), v30), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 1, 2, 7, 4), v24), v_fadd32x4(v_shuffle32x4(v27, v27, 1, 2, 7, 4), v27)));
    v37 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 1, 2, 7, 4), v21), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 1, 2, 7, 4), v15), v_fadd32x4(v_shuffle32x4(v18, v18, 1, 2, 7, 4), v18)));
    v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 3, 4, 5), v35);
    v39 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 1, 2, 7, 4), v12), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 1, 2, 7, 4), v6), v_fadd32x4(v_shuffle32x4(v9, v9, 1, 2, 7, 4), v9)));
    v40 = 1.0f / as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 1, 2, 7, 4), v38), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 1, 2, 7, 4), v32), v_fadd32x4(v_shuffle32x4(v34, v34, 1, 2, 7, 4), v34))));
    v41 = f32_max_x86(as_f32((uint32_t)v39) * v40, 0.0f);
    v42 = insert128(v39, as_u32(v41), 0, 32);
    v43 = f32_max_x86(as_f32((uint32_t)v36) * v40, 0.0f);
    v44 = insert128(v36, as_u32(v43), 0, 32);
    v45 = f32_max_x86(as_f32((uint32_t)v37) * v40, 0.0f);
    v46 = insert128(v37, as_u32(v45), 0, 32);
    if (v41 > 0.0f || v45 > 0.0f || v43 > 0.0f) {
        v47 = v_shuffle32x4(v46, v46, 0, 0, 4, 4);
        a2->f0x0_f32 = v41 + a2->f0x0_f32;
        a2->f0x4_f32 = v45 + a2->f0x4_f32;
        a2->f0x8_f32 = v43 + a2->f0x8_f32;
        a2->f0xc_f32 = v40 + a2->f0xc_f32;
        v48 = v_shuffle32x4(v42, v42, 0, 0, 4, 4);
        v49 = v_shuffle32x4(v44, v44, 0, 0, 4, 4);
        *(uint128_u *)a1 = v_fsub32x4(*(uint128_u *)a1, v_fmul32x4(v1, v48));
        *(uint128_u *)v7 = v_fsub32x4(*(uint128_u *)v7, v_fmul32x4(v2, v48));
        *(uint128_u *)v10 = v_fsub32x4(*(uint128_u *)v10, v_fmul32x4(v3, v48));
        *(uint128_u *)v13 = v_fsub32x4(*(uint128_u *)v13, v_fmul32x4(v1, v47));
        *(uint128_u *)v16 = v_fsub32x4(*(uint128_u *)v16, v_fmul32x4(v2, v47));
        *(uint128_u *)v19 = v_fsub32x4(*(uint128_u *)v19, v_fmul32x4(v3, v47));
        *(uint128_u *)v22 = v_fsub32x4(*(uint128_u *)v22, v_fmul32x4(v1, v49));
        *(uint128_u *)v25 = v_fsub32x4(*(uint128_u *)v25, v_fmul32x4(v2, v49));
        *(uint128_u *)v28 = v_fsub32x4(*(uint128_u *)v28, v_fmul32x4(v3, v49));
    }
    return v4;
}
