/* sub_141039930 @ 0x141039930
 * 329 bytes, 12 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141039973 __chkstk
 *   0x14103999b sub_1410386d0
 *   0x1410399b7 sub_1410384f0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_141039930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141039930 sub_141039930 (329 bytes)
// likely: the result (heuristic)
uint128_t sub_141039930(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v17;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22;
    uint8_t local_58[48];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_1 = rbx;
    shadow_2 = rsi;
    v1 = a4;
    shadow_3 = rdi;
    v2 = v1 << 2;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_58 - (v3 & 0xfffffffffffffff0);
    local_28 = a3;
    v5 = v4 + 32;
    *(ptr_u *)v5 = a1;
    v6 = v4 + 48;
    local_20 = v6;
    sub_1410386d0(&local_28, a4, 0, a1 + 16, a1);
    shadow_0 = v6;
    *(ptr_u *)v5 = a2;
    sub_1410384f0(&shadow_0, a4, 0, a2 + 16, a2);
    v7 = v6 + ((v1 & 0xfffffff0) << 2);
    v8 = v6;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    while (v8 < v7) {
        v13 = *(uint128_u *)v8;
        v9 = v_fadd32x4(v9, v_fmul32x4(v13, v13));
        v14 = *(uint128_u *)(v8 + 16);
        v10 = v_fadd32x4(v10, v_fmul32x4(v14, v14));
        v15 = *(uint128_u *)(v8 + 32);
        v11 = v_fadd32x4(v11, v_fmul32x4(v15, v15));
        v16 = *(uint128_u *)(v8 + 48);
        v8 = v8 + 64;
        v12 = v_fadd32x4(v12, v_fmul32x4(v16, v16));
    }
    v17 = (int64_t)(v2 + v6 - v8) >> 4;
    if (v17 == 1) {
        v18 = *(uint128_u *)(v8 + 32);
        v11 = v_fadd32x4(v11, v_fmul32x4(v18, v18));
        v19 = v_fadd32x4(v_fadd32x4(v12, v11), v_fadd32x4(v10, v9));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 6), v19);
        return v_fadd32x4(v_shuffle32x4(v20, v20, 2, 3, 4, 5), v20);
    }
    if (v17 != 2) {
        if (v17 != 3) {
            v19 = v_fadd32x4(v_fadd32x4(v12, v11), v_fadd32x4(v10, v9));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 6), v19);
            return v_fadd32x4(v_shuffle32x4(v20, v20, 2, 3, 4, 5), v20);
        }
        v21 = *(uint128_u *)v8;
        v9 = v_fadd32x4(v9, v_fmul32x4(v21, v21));
    }
    v22 = *(uint128_u *)(v8 + 16);
    v10 = v_fadd32x4(v10, v_fmul32x4(v22, v22));
    v18 = *(uint128_u *)(v8 + 32);
    v11 = v_fadd32x4(v11, v_fmul32x4(v18, v18));
    v19 = v_fadd32x4(v_fadd32x4(v12, v11), v_fadd32x4(v10, v9));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 6), v19);
    return v_fadd32x4(v_shuffle32x4(v20, v20, 2, 3, 4, 5), v20);
}
