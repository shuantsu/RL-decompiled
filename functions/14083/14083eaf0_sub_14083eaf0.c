/* sub_14083eaf0 @ 0x14083eaf0
 * 1539 bytes, 5 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083ebea sub_140a08990
 *   0x14083ec0f sub_14036c520
 *   0x14083ee5f sub_140a12cc0
 *   0x14083ee8b sub_140a129f0
 *   0x14083ee9f sub_140a129f0
 *   0x14083f082 sub_140a194c0
 *   0x14083f08c sub_140a0a320
 *   0x14083f09b __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_14083eaf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083eaf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083eaf0_32) == 12, "");

// 0x14083eaf0 sub_14083eaf0 (1539 bytes)
// likely: that there is no result (heuristic)
void sub_14083eaf0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v2, v24, v25, v26, v27, v31;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v28, v29, v30;
    struct s_14083eaf0_32 *v32;
    uint32_t v33, v34, v35;
    uint128_t v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47;
    void *v43;
    uint8_t local_248;
    uint16_t local_247;
    uint8_t local_245;
    uint8_t local_238[32];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_198 = a4;
    local_1a0 = a3;
    local_190 = (uint64_t)a1;
    *(uint64_u *)local_188 = 0xbf800000bf800000;
    *(uint64_u *)&local_188[8] = 0xbf8000003f800000;
    local_178 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_168 = u128(0x3f800000bf800000, 0x3f8000003f800000);
    local_108 = u128(0x3f80000000000000, 0x0);
    local_f8 = u128(0x3f800000, 0x3f8000003f800000);
    local_158 = u128(0x400000000000, 0x0);
    local_148 = u128(0xffffc000, 0x0);
    local_138 = u128(0x400000000000, 0x0);
    local_128 = u128(0x8000ffffc000, 0x0);
    local_118 = 0;
    sub_140a08990(local_1d8);
    v1 = (uint64_t)&local_158;
    v2 = 6;
    for (;;) {
        sub_14036c520(local_238, v1, &g_1423e7980);
        v3 = *(float_u *)&local_238[16];
        v4 = v3 * 0.0f;
        v5 = *(float_u *)local_238 * 0.0f;
        v6 = *(float_u *)local_208 * 0.0f;
        v7 = *(float_u *)local_218;
        v8 = *(float_u *)&local_238[20] * 0.0f;
        v9 = *(float_u *)&local_238[4] * 0.0f;
        v10 = *(float_u *)&local_208[4] * 0.0f;
        v11 = v9 + v8 + *(float_u *)&local_218[4] + v10;
        v12 = *(float_u *)&local_238[24] * 0.0f;
        v13 = *(float_u *)&local_238[8] * 0.0f;
        v14 = *(float_u *)&local_208[8] * 0.0f;
        v15 = v13 + v12 + *(float_u *)&local_218[8] + v14;
        v16 = v7 * 0.0f;
        v17 = *(float_u *)&local_218[4] * 0.0f;
        v18 = v9 + *(float_u *)&local_238[20] + v17 + v10;
        v19 = *(float_u *)&local_218[8] * 0.0f;
        v20 = v13 + *(float_u *)&local_238[24] + v19 + v14;
        v21 = v4 + *(float_u *)local_238 + v16 + v6;
        v22 = v8 + *(float_u *)&local_238[4] + v17 + v10;
        v23 = v12 + *(float_u *)&local_238[8] + v19 + v14;
        v24 = (uint64_t)&local_188[4];
        v25 = (uint64_t)&local_108;
        v26 = (uint64_t)local_1f8;
        v27 = 4;
        do {
            local_247 = 0xffff;
            local_248 = 255;
            local_245 = 255;
            local_1c8 = as_u32(v5 + v4 + v7 + v6);
            local_1c4 = as_u32(v11);
            local_1c0 = as_u32(v15);
            local_1bc = as_u32(v5 + v3 + v16 + v6);
            local_1b8 = as_u32(v18);
            local_1b4 = as_u32(v20);
            local_1b0 = as_u32(v21);
            local_1ac = as_u32(v22);
            local_1a8 = as_u32(v23);
            v28 = *(float_u *)(v24 + 4);
            v29 = *(float_u *)v24;
            v30 = *(float_u *)(v24 - 4);
            *(float_u *)local_1e8 = *(float_u *)local_238 * v30 + *(float_u *)&local_238[16] * v29 + *(float_u *)local_218 * v28 + *(float_u *)local_208;
            *(float_u *)&local_1e8[4] = *(float_u *)&local_238[4] * v30 + *(float_u *)&local_238[20] * v29 + *(float_u *)&local_218[4] * v28 + *(float_u *)&local_208[4];
            *(float_u *)&local_1e8[8] = *(float_u *)&local_238[8] * v30 + *(float_u *)&local_238[24] * v29 + *(float_u *)&local_218[8] * v28 + *(float_u *)&local_208[8];
            *(uint32_u *)v26 = (uint32_t)sub_140a12cc0(local_1d8, local_1e8, v25, &local_1b0, &local_1bc, &local_1c8, &local_248);
            v24 = v24 + 12;
            v25 = v25 + 8;
            v26 = v26 + 4;
            v27 = v27 - 1;
        } while (v27 != 0);
        sub_140a129f0(local_1d8, *(uint32_u *)local_1f8, *(uint32_u *)&local_1f8[4], *(uint32_u *)&local_1f8[8]);
        sub_140a129f0(local_1d8, *(uint32_u *)local_1f8, *(uint32_u *)&local_1f8[8], *(uint32_u *)&local_1f8[12]);
        v31 = v2 - 1;
        if (v2 != 1) {
            v1 = v1 + 12;
            v2 = v31;
        } else {
            break;
        }
    }
    v32 = (struct s_14083eaf0_32 *)local_1a0;
    v33 = v32->f0x0_32;
    *(uint64_u *)&local_238[4] = v31;
    *(uint64_u *)&local_238[12] = v31;
    v34 = v32->f0x4_32;
    *(uint64_u *)&local_238[24] = v31;
    *(uint64_u *)local_218 = v31;
    v35 = v32->f0x8_32;
    *(uint32_u *)&local_218[12] = v31;
    v36 = insert128(*(uint128_u *)local_238, v33, 0, 32);
    *(uint128_u *)local_238 = v36;
    v37 = *(uint128_u *)&local_238[16];
    v38 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), v34, 0, 32);
    v39 = v_shuffle32x4(v38, v38, 1, 0, 6, 7);
    *(uint128_u *)&local_238[16] = v39;
    v40 = *(uint128_u *)local_218;
    v41 = insert128(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v35, 0, 32);
    v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    *(uint128_u *)local_218 = v42;
    *(uint128_u *)local_1f8 = 0;
    *(uint64_u *)local_1e8 = 0x3f8000003f800000;
    *(uint64_u *)&local_1e8[8] = 0x3f8000003f800000;
    v43 = a2 + 16;
    v44 = *(uint128_u *)(a2 + 32);
    v45 = *(uint128_u *)(a2 + 48);
    *(uint128_u *)local_238 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)a2, v_shuffle32x4(v36, v36, 0, 0, 4, 4)), v_fmul32x4(*(uint128_u *)v43, v_shuffle32x4(v36, v36, 1, 1, 5, 5))), v_fmul32x4(v44, v_shuffle32x4(v36, v36, 2, 2, 6, 6))), v_fmul32x4(v45, v_shuffle32x4(v36, v36, 3, 3, 7, 7)));
    v46 = *(uint128_u *)a2;
    v47 = *(uint128_u *)v43;
    *(uint128_u *)&local_238[16] = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v47)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v44)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v45));
    *(uint128_u *)local_218 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v47)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v44)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v45));
    *(uint128_u *)local_208 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)local_1f8, v46), v_fmul32x4(0, v47)), v_fmul32x4(0, v44)), v_fmul32x4(*(uint128_u *)local_1e8, v45));
    sub_140a194c0(local_1d8, local_190, local_238, local_198, a5, 0, (uint32_t)v31);
    sub_140a0a320(local_1d8);
    return;
}
