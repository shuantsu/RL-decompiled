/* sub_140fc1b60 @ 0x140fc1b60
 * 1004 bytes, 29 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc1bd5 __chkstk
 *   0x140fc1d5c sub_140fc0e80
 *   0x140fc1d88 sub_140fcb180
 *   0x140fc1da4 sub_140fc0e80
 *   0x140fc1dd0 sub_140fcb590
 * structure: 17 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f19a78 g_141f19a78 addr|indexed
 * interface:
 *   signature: v128@xmm0 sub_140fc1b60(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r12, r13, r14, r15, xmm3, xmm6, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc1b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc1b60_0) == 36, "");

// 0x140fc1b60 sub_140fc1b60 (1004 bytes)
// likely: the result (heuristic)
uint128_t sub_140fc1b60(struct s_140fc1b60_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    void *v1, *v10, *v14, *v31, *v32, *v33, *v34, *v40, *v41, *v42, *v45, *v47;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v11, v12, v17, v18, v26, v29, v35, v37, v38, v48;
    uint32_t v7, v13, v15, v16, v25, v28, v30, v36, v39;
    float v19, v20, v21, v22, v23, v43, v44, v46, v49;
    uint128_t v24, v27;
    uint8_t local_c8[64];
    uint8_t local_88[40];
    uint8_t local_60[40];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = (void *)a5;
    local_38 = xmm6;
    if (a2 == 1) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0x3f800000;
        a1->f0x10_64 = 0x3f800000;
    }
    v2 = a3;
    v3 = v2 << 4;
    v4 = v3 + 15;
    if (v4 <= v3) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v5 = (uint64_t)local_c8 - (v4 & 0xfffffffffffffff0);
    v6 = v5 + 64;
    v7 = v2 - 1;
    if (a3 < 4) {
        if (a3 == 0) goto L_b11;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (void *)g_141f19a78 + (uint64_t)v7 * 84;
        v11 = 0;
        do {
            v12 = v11 << 2;
            *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v12 << 2)) = *(uint32_u *)(v10 - 8);
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 1) << 2)) = *(uint32_u *)(v10 - 4);
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 2) << 2)) = *(uint32_u *)v10;
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 3) << 2)) = 0;
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 4) << 2)) = *(uint32_u *)(v10 + 4);
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 5) << 2)) = *(uint32_u *)(v10 + 8);
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 6) << 2)) = *(uint32_u *)(v10 + 12);
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 7) << 2)) = 0;
            *(uint32_u *)(v6 + ((uint64_t)(uint32_t)(v12 + 8) << 2)) = *(uint32_u *)(v10 + 16);
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 9) << 2)) = *(uint32_u *)(v10 + 20);
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 10) << 2)) = *(uint32_u *)(v10 + 24);
            v13 = (uint32_t)v11 + 4;
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 11) << 2)) = 0;
            *(uint32_u *)(v6 + ((uint64_t)(uint32_t)(v12 + 12) << 2)) = *(uint32_u *)(v10 + 28);
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 13) << 2)) = *(uint32_u *)(v10 + 32);
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 14) << 2)) = *(uint32_u *)(v10 + 36);
            *(uint32_u *)(v6 + ((uint64_t)((uint32_t)v12 + 15) << 2)) = 0;
            v10 = v10 + 48;
            v11 = v13;
        } while (v13 < (uint32_t)(v2 - 3));
        v1 = (void *)a5;
        if (v13 >= a3) goto L_b11;
        v8 = (uint64_t)(((uint32_t)(v2 - 4) >> 2) + 1) << 2;
        v9 = v13;
    }
    v14 = (void *)g_141f19a78 + ((uint64_t)v7 * 7 + v8) * 12;
    do {
        v15 = v9 << 2;
        *(uint32_u *)(v6 + ((uint64_t)v15 << 2)) = *(uint32_u *)(v14 - 8);
        *(uint32_u *)(v6 + ((uint64_t)(v15 + 1) << 2)) = *(uint32_u *)(v14 - 4);
        v16 = (uint32_t)v9 + 1;
        *(uint32_u *)(v6 + ((uint64_t)(v15 + 2) << 2)) = *(uint32_u *)v14;
        *(uint32_u *)(v6 + ((uint64_t)(v15 + 3) << 2)) = 0;
        v14 = v14 + 12;
        v9 = v16;
    } while (v16 < a3);
L_b11:
    if ((a3 & 3) != 0) {
        sub_140fc0e80(a1, local_60, local_88);
        v17 = a6;
        *(uint64_u *)(v5 + 48) = v17;
        *(ptr_u *)(v5 + 40) = v1;
        *(ptr_u *)(v5 + 32) = local_60;
        sub_140fcb590(v6, a3, a4, local_88, local_60, v1, v17);
    } else {
        sub_140fc0e80(a1, local_88, local_60);
        v18 = a6;
        *(uint64_u *)(v5 + 48) = v18;
        *(ptr_u *)(v5 + 40) = v1;
        *(ptr_u *)(v5 + 32) = local_88;
        sub_140fcb180(v6, a3, a4, local_60, local_88, v1, v18);
    }
    v19 = a1->f0x18_f32;
    v20 = a1->f0x1c_f32;
    v21 = a1->f0x20_f32;
    v22 = v19 * v19;
    v23 = f32_sqrt(v20 * v20 + v22 + v21 * v21);
    v24 = ((uint128_t)as_u32(v23) << 96) | (((uint128_t)as_u32(v23) << 64) | (((uint64_t)as_u32(v23) << 32) | as_u32(v23)));
    if (!(v23 >= 1.1920929e-7f)) {
        return (uint128_t)as_u32(v22);
    }
    v25 = v2 << 2;
    if (v25 == 0) {
        return (uint128_t)as_u32(v22);
    }
    if (v25 < 16) {
        v26 = 0;
        v27 = (uint128_t)as_u32(v22);
    } else {
        v28 = 0;
        v29 = 8;
        do {
            v30 = v28 + 16;
            v31 = v1 + ((uint64_t)v28 << 2);
            *(uint128_u *)v31 = v_fmul32x4(v24, *(uint128_u *)v31);
            v32 = v1 + ((uint64_t)(uint32_t)(v29 - 4) << 2);
            *(uint128_u *)v32 = v_fmul32x4(v24, *(uint128_u *)v32);
            v33 = v1 + ((uint64_t)(uint32_t)v29 << 2);
            *(uint128_u *)v33 = v_fmul32x4(v24, *(uint128_u *)v33);
            v34 = v1 + ((uint64_t)(uint32_t)(v29 + 4) << 2);
            v27 = *(uint128_u *)v34;
            *(uint128_u *)v34 = v_fmul32x4(v24, v27);
            v28 = v30;
            v29 = (uint32_t)v29 + 16;
        } while (v28 < (v25 & 0xfffffff0));
        v26 = v30;
    }
    if ((uint32_t)v26 >= v25) {
        return v27;
    }
    v35 = (uint32_t)v26;
    v36 = v25 - (uint32_t)v26;
    if (v36 >= 4) {
        v37 = ((v36 - 4) >> 2) + 1;
        v38 = v37 << 2;
        v39 = v26 + v38;
        v40 = v1 + ((v35 + 2) << 2);
        do {
            v41 = v40 - 8;
            v42 = v40 - 4;
            v43 = v23 * *(float_u *)v42;
            *(float_u *)v41 = v23 * *(float_u *)v41;
            v44 = v23 * *(float_u *)v40;
            *(float_u *)v42 = v43;
            v45 = v40 + 4;
            v46 = v23 * *(float_u *)v45;
            *(float_u *)v40 = v44;
            *(float_u *)v45 = v46;
            v40 = v40 + 16;
            v37 = v37 - 1;
        } while (v37 != 0);
        if (v39 >= v25) {
            return (uint128_t)as_u32(v44);
        }
        v26 = v39;
        v35 = v35 + v38;
    }
    v47 = v1 + (v35 << 2);
    v48 = v25 - (uint32_t)v26;
    do {
        v49 = v23 * *(float_u *)v47;
        *(float_u *)v47 = v49;
        v47 = v47 + 4;
        v48 = v48 - 1;
    } while (v48 != 0);
    return (uint128_t)as_u32(v49);
}
