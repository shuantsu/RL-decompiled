/* sub_141077b40 @ 0x141077b40
 * 636 bytes, 23 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141077baa __chkstk
 *   0x141077bc7 __chkstk
 *   0x141077c0e __chkstk
 *   0x141077d1c sub_141076150
 *   0x141077d40 sub_1410760a0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f208c0 g_141f208c0 read 32
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141077b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, gs_base}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141077b40 sub_141077b40 (636 bytes)
// likely: that there is no result (heuristic)
void sub_141077b40(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t r13; // = r13 at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v3, v4, v6, v7, v8, v9, v11, v12, v13, v16, v17, v19, v20, v21, v22, v23, v27, v37, v42,
        v45, v46, v47, v48;
    uint32_t v2, v10, v18, v24, v35, v36, v43;
    bool v5;
    v256_t v14, v15, v31, v32, v34, v38, v39, v40, v41, v50;
    uint128_t v25, v26;
    void *v28, *v29, *v30, *v33;
    uint16_t v44, v49;
    uint8_t local_d8[80];
    uint8_t local_88[64];
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = (uint64_t)a1;
    local_8 = r13;
    local_10 = rbp;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r14;
    local_38 = r15;
    shadow_1 = rbx;
    local_48 = xmm6;
    v1 = (uint64_t)local_88 & 0xffffffffffffffe0;
    v2 = (a8 + 7) & 0xfffffff8;
    v3 = (uint64_t)v2 << 2;
    *(uint32_u *)v1 = v2;
    v4 = v3 + 15;
    v5 = v4 > v3;
    if (v5) {
        v6 = v4;
    } else {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = (uint64_t)local_d8 - (v6 & 0xfffffffffffffff0);
    v8 = v7 + 48;
    if (v5) {
        v9 = v4;
    } else {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v10 = a6;
    v11 = v7 - (v9 & 0xfffffffffffffff0);
    v12 = v11 + 48;
    v13 = v1 + 16;
    *(uint64_u *)v13 = v12;
    v14 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)v10));
    v15 = v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0);
    v16 = v1 + 32;
    *(v256_t *)v16 = v15;
    if (!v5) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v17 = v11 - (v4 & 0xfffffffffffffff0);
    v18 = a7;
    v19 = v17 + 48;
    if (v18 == 0) {
        return;
    }
    v20 = a3 - (uint64_t)a1;
    v21 = shadow_3 - (uint64_t)a1;
    v22 = a5 - (uint64_t)a1;
    shadow_3 = v21;
    a5 = v22;
    shadow_2 = v20;
    v23 = v1 + 8;
    *(uint64_u *)v23 = v18;
    v24 = v2;
    v25 = trunc128_256(v15);
    v26 = extract128_256(v15, 128);
    v27 = v18;
    do {
        v28 = *(ptr_u *)a1;
        v29 = *(ptr_u *)(a1 + v21);
        v30 = a1 + v20;
        v31 = zext256_32(*(uint32_u *)v30);
        v32 = zext256_32(*(uint32_u *)(v30 + 4));
        v33 = *(ptr_u *)(a1 + v22);
        if (v24 != 0) {
            v34 = *(v256_t *)&g_141f208c0;
            v35 = 0;
            do {
                v36 = v35 + 8;
                v37 = (uint64_t)v35 << 2;
                v38 = v_fmul32x8(v_shuffle32x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)(v29 + v37));
                v39 = v_fmuladd32x8(v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)(v33 + v37), v_fneg32x8(v38));
                *(v256_t *)(v8 + v37) = v38;
                *(v256_t *)(v12 + v37) = v_fmul32x8(v39, concat256_128(v26, v25));
                v40 = not256(*(v256_t *)&g_141f209a0);
                v41 = *(v256_t *)v16;
                *(v256_t *)(v19 + v37) = v_shuffle16x16(v_fcmp_ogt32x8(and256(v40, v38), v34), v_fcmp_ogt32x8(and256(v40, v39), v34), 16, 1, 18, 3, 20, 5, 22, 7, 24, 9, 26, 11, 28, 13, 30, 15);
                v35 = v36;
                v25 = trunc128_256(v41);
                v26 = extract128_256(v41, 128);
            } while (v35 < v24);
            v27 = *(uint64_u *)v23;
        }
        if (a8 == 0) {
            v42 = v27;
            goto continue_b21;
        }
        v43 = 0;
        v44 = 0;
        do {
            v45 = v19 + ((uint64_t)(v43 << 1) << 1);
            if (*(uint16_u *)v45 == 0) {
                if (*(uint16_u *)(v45 + 2) == 0) goto continue_b19;
                v46 = v44;
                sub_1410760a0(*(uint64_u *)(a2 + (v46 << 3)), v28, *(uint32_u *)(v8 + (v46 << 2)), v10);
            } else {
                v47 = v44;
                *(uint32_u *)(v17 + 32) = v10;
                v48 = v47 << 2;
                sub_141076150(*(uint64_u *)(a2 + (v47 << 3)), v28, *(uint32_u *)(v8 + v48), *(uint32_u *)(v12 + v48), v10);
            }
            v12 = *(uint64_u *)v13;
        continue_b19:
            v49 = v44 + 1;
            v43 = v49;
            v44 = v49;
        } while (v44 < a8);
        v42 = *(uint64_u *)v23;
        v22 = a5;
    continue_b21:
        v50 = *(v256_t *)v16;
        v24 = *(uint32_u *)v1;
        a1 = (void *)(shadow_0 + 8);
        v20 = shadow_2;
        v27 = v42 - 1;
        v21 = shadow_3;
        *(uint64_u *)v23 = v27;
        shadow_0 = (uint64_t)a1;
        v25 = trunc128_256(v50);
        v26 = extract128_256(v50, 128);
    } while (v42 != 1);
    return;
}
