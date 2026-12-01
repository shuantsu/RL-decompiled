/* sub_14106d8b0 @ 0x14106d8b0
 * 838 bytes, 23 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106d906 __chkstk
 *   0x14106d927 __chkstk
 *   0x14106d948 __chkstk
 *   0x14106d96c __chkstk
 *   0x14106da65 __chkstk
 *   0x14106dbcc sub_14106f4d0
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_14106d8b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fceb30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14106d8b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106d8b0_1) == 20, "");

struct s_14106d8b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106d8b0_0) == 18, "");

// 0x14106d8b0 sub_14106d8b0 (838 bytes)
// likely: that there is no result (heuristic)
void sub_14106d8b0(struct s_14106d8b0_0 *a1, struct s_14106d8b0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint8_t v1, v2;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v22, v23, v24, v26,
        v27, v29, v30, v31, v32, v34, v35, v36, v38, v40, v41, v46, v48, v50;
    bool v6;
    uint16_t v17, v33;
    uint32_t v20, v21, v25, v28, v39, v42, v44, v45, v47, v49, v52;
    uint128_t v37, v43;
    void *v51;
    uint8_t local_b8[64];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a2->f0x8_32;
    v2 = a1->f0x8_8;
    local_58 = xmm6;
    v3 = (uint64_t)v2 << 3;
    v4 = v1;
    v5 = v3 + 15;
    v6 = v5 > v3;
    if (v6) {
        v7 = v5;
    } else {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = (uint64_t)local_b8 - (v7 & 0xfffffffffffffff0);
    v9 = v8 + 64;
    local_68 = v9;
    if (v6) {
        v10 = v5;
    } else {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = v8 - (v10 & 0xfffffffffffffff0);
    v12 = v11 + 64;
    local_70 = v12;
    if (v6) {
        v13 = v5;
    } else {
        v13 = 0xffffffffffffff0;
    }
    __chkstk();
    v14 = v11 - (v13 & 0xfffffffffffffff0);
    v15 = v14 + 64;
    shadow_2 = v15;
    if (!v6) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v14 - (v5 & 0xfffffffffffffff0);
    v17 = a1->f0x10_16;
    v18 = a1->f0x0_64;
    *(uint64_u *)shadow_0 = *(uint64_u *)a3;
    v19 = v16 + 64;
    local_78 = v19;
    if (v2 != 0) {
        v20 = *(uint32_u *)&shadow_0[4];
        v21 = *(uint32_u *)shadow_0;
        v22 = a5;
        v23 = shadow_3;
        v24 = shadow_2 - v9;
        v25 = 0;
        v26 = v9;
        do {
            v27 = v26 + 8;
            *(uint64_u *)v26 = ((uint64_t)(v25 * v17) << 2) + v18;
            v28 = v25 + 1;
            v29 = v27 + (v12 - v9);
            *(uint32_u *)(v29 - 8) = v21;
            *(uint32_u *)(v29 - 4) = v20;
            v30 = (uint64_t)(((uint32_t)(v4 + 7) & 0xfffffff8) * v25) << 2;
            *(uint64_u *)(v24 + v27 - 8) = v30 + v23;
            *(uint64_u *)(v19 - v9 + v27 - 8) = v30 + v22;
            v25 = v28;
            v26 = v27;
        } while (v25 < v2);
        a2 = (struct s_14106d8b0_1 *)shadow_1;
        v15 = shadow_2;
    }
    v31 = v4 << 3;
    v32 = v31 + 15;
    if (v32 <= v31) {
        v32 = 0xffffffffffffff0;
    }
    __chkstk();
    v33 = a2->f0x10_16;
    v34 = v16 - (v32 & 0xfffffffffffffff0);
    v35 = a2->f0x0_64;
    v36 = v34 + 64;
    v37 = ((uint128_t)v35 << 64) | v35;
    if (v1 != 0) {
        if (v1 < 8 || *(int32_u *)&g_1423a8898 < 2) {
            v38 = 0;
        } else {
            v39 = v1;
            v40 = 0;
            v41 = 4;
            do {
                v42 = v41 - 2;
                v43 = (uint64_t)v_shuffle32x4((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0);
                *(uint128_u *)(v36 + (v40 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v40 << 96) | (((uint128_t)(uint32_t)v40 << 64) | (((uint64_t)(uint32_t)v40 << 32) | (uint32_t)v40)), 0x100000000), v43)), 2), v37);
                v44 = (uint32_t)v40 + 8;
                *(uint128_u *)(v36 + ((uint64_t)v42 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)v42 << 96) | (((uint128_t)v42 << 64) | (((uint64_t)v42 << 32) | v42)), 0x100000000), v43)), 2), v37);
                *(uint128_u *)(v36 + ((uint64_t)(uint32_t)v41 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v41 << 96) | (((uint128_t)(uint32_t)v41 << 64) | (((uint64_t)(uint32_t)v41 << 32) | (uint32_t)v41)), 0x100000000), v43)), 2), v37);
                v45 = v41 + 2;
                *(uint128_u *)(v36 + ((uint64_t)v45 << 3)) = v_add64x2(v_shl64x2(v_zext32to64x2((uint64_t)v_mul32x4(v_add32x4(((uint128_t)v45 << 96) | (((uint128_t)v45 << 64) | (((uint64_t)v45 << 32) | v45)), 0x100000000), v43)), 2), v37);
                v40 = v44;
                v41 = (uint32_t)v41 + 8;
            } while (v44 < (v39 & 0xfffffff8));
            if (v44 >= v39) goto L_b22;
            v38 = v44;
        }
        v46 = v36 + (v38 << 3);
        do {
            v47 = (uint32_t)v38 + 1;
            *(uint64_u *)v46 = v35 + ((uint64_t)((uint32_t)v38 * v33) << 2);
            v38 = v47;
            v46 = v46 + 8;
        } while (v47 < v1);
    }
L_b22:
    v48 = local_78;
    v49 = a7;
    v50 = local_70;
    v51 = (void *)local_68;
    v52 = v1;
    *(uint32_u *)(v34 + 56) = v52;
    *(uint32_u *)(v34 + 48) = v2;
    *(uint32_u *)(v34 + 40) = v49;
    *(uint64_u *)(v34 + 32) = v48;
    sub_14106f4d0(v51, v36, v50, v15, v48, v49, v2, v52);
    a2->f0x12_16 = (uint16_t)v49 <= a2->f0x12_16 ? a2->f0x12_16 : (uint16_t)v49;
    return;
}
