/* sub_1410762f0 @ 0x1410762f0
 * 856 bytes, 22 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14107635d __chkstk
 *   0x14107637e __chkstk
 *   0x14107639f __chkstk
 *   0x1410763c0 __chkstk
 *   0x1410764ad __chkstk
 *   0x141076610 sub_141077b40
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f208a0 g_141f208a0 read 32
 * interface:
 *   signature: void sub_1410762f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, gs_base}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fceb30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410762f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410762f0_1) == 20, "");

struct s_1410762f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410762f0_0) == 18, "");

// 0x1410762f0 sub_1410762f0 (856 bytes)
// likely: that there is no result (heuristic)
void sub_1410762f0(struct s_1410762f0_0 *a1, struct s_1410762f0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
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
    uint64_t v1, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24,
        v27, v28, v29, v30, v32, v34, v35, v36, v37, v39, v40, v41, v44, v45, v47, v48, v52, v55, v56;
    uint8_t v2, v3;
    bool v6;
    uint16_t v17, v38;
    uint32_t v23, v25, v26, v31, v33, v49, v50, v51, v53, v54;
    uint128_t v42, v46;
    v256_t v43;
    uint8_t local_108[96];
    uint8_t local_a8[96];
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
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    local_8 = r13;
    local_10 = rbp;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r14;
    local_38 = r15;
    shadow_0 = rbx;
    local_48 = xmm6;
    v1 = (uint64_t)local_a8 & 0xffffffffffffffe0;
    v2 = a1->f0x8_8;
    v3 = a2->f0x8_32;
    v4 = (uint64_t)v2 << 3;
    *(uint32_u *)v1 = v3;
    v5 = v4 + 15;
    v6 = v5 > v4;
    if (v6) {
        v7 = v5;
    } else {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = (uint64_t)local_108 - (v7 & 0xfffffffffffffff0);
    v9 = v8 + 64;
    v10 = v1 + 40;
    *(uint64_u *)v10 = v9;
    if (v6) {
        v11 = v5;
    } else {
        v11 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = v8 - (v11 & 0xfffffffffffffff0);
    v13 = v1 + 32;
    *(uint64_u *)v13 = v12 + 64;
    if (v6) {
        v14 = v5;
    } else {
        v14 = 0xffffffffffffff0;
    }
    __chkstk();
    v15 = v12 - (v14 & 0xfffffffffffffff0);
    v16 = v1 + 24;
    *(uint64_u *)v16 = v15 + 64;
    if (!v6) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v17 = a1->f0x10_16;
    v18 = v15 - (v5 & 0xfffffffffffffff0);
    v19 = a1->f0x0_64;
    v20 = v1 + 8;
    *(uint64_u *)v20 = *(uint64_u *)a3;
    v21 = v18 + 64;
    v22 = v1 + 16;
    *(uint64_u *)v22 = v21;
    if (v2 == 0) {
        v23 = v3;
    } else {
        v24 = *(uint64_u *)v13 - v9;
        v25 = *(uint32_u *)(v1 + 12);
        v26 = *(uint32_u *)v20;
        v27 = a5;
        v28 = *(uint64_u *)v16 - v9;
        v29 = shadow_3;
        v30 = *(uint64_u *)v22 - v9;
        v31 = 0;
        do {
            v32 = v9 + 8;
            *(uint64_u *)v9 = v19 + ((uint64_t)(v31 * v17) << 2);
            v33 = v31 + 1;
            v34 = v32 + v24;
            *(uint32_u *)(v34 - 8) = v26;
            *(uint32_u *)(v34 - 4) = v25;
            v35 = (uint64_t)(((uint32_t)((uint64_t)v3 + 7) & 0xfffffff8) * v31) << 2;
            *(uint64_u *)(v28 + v32 - 8) = v35 + v29;
            *(uint64_u *)(v30 + v32 - 8) = v35 + v27;
            v31 = v33;
            v9 = v32;
        } while (v31 < v2);
        v23 = *(uint32_u *)v1;
        a2 = (struct s_1410762f0_1 *)shadow_1;
        v21 = *(uint64_u *)v22;
    }
    v36 = (uint64_t)v23 << 3;
    v37 = v36 + 15;
    if (v37 <= v36) {
        v37 = 0xffffffffffffff0;
    }
    __chkstk();
    v38 = a2->f0x10_16;
    v39 = v18 - (v37 & 0xfffffffffffffff0);
    v40 = a2->f0x0_64;
    v41 = v39 + 64;
    v42 = v_shuffle32x4((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0);
    v43 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
    if (v23 != 0) {
        if (v23 < 16) {
            v44 = 0;
        } else {
            v45 = v1 + 64;
            *(v256_t *)v45 = *(v256_t *)&g_141f208a0;
            v46 = *(uint128_u *)v45;
            v47 = 8;
            v48 = 0;
            do {
                v49 = v47 - 4;
                *(v256_t *)(v41 + (v48 << 3)) = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v48 << 96) | (((uint128_t)(uint32_t)v48 << 64) | (((uint64_t)(uint32_t)v48 << 32) | (uint32_t)v48)), v46), v42)), 2), v43);
                *(v256_t *)(v41 + ((uint64_t)v49 << 3)) = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v_add32x4(((uint128_t)v49 << 96) | (((uint128_t)v49 << 64) | (((uint64_t)v49 << 32) | v49)), v46), v42)), 2), v43);
                v50 = (uint32_t)v48 + 16;
                *(v256_t *)(v41 + ((uint64_t)(uint32_t)v47 << 3)) = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v47 << 96) | (((uint128_t)(uint32_t)v47 << 64) | (((uint64_t)(uint32_t)v47 << 32) | (uint32_t)v47)), v46), v42)), 2), v43);
                v51 = v47 + 4;
                *(v256_t *)(v41 + ((uint64_t)v51 << 3)) = v_add64x4(v_shl64x4(v_zext32to64x4(v_mul32x4(v_add32x4(((uint128_t)v51 << 96) | (((uint128_t)v51 << 64) | (((uint64_t)v51 << 32) | v51)), v46), v42)), 2), v43);
                v47 = (uint32_t)v47 + 16;
                v48 = v50;
            } while (v50 < (v23 & 0xfffffff0));
            if (v50 >= v23) goto L_b21;
            v44 = v50;
        }
        v52 = v41 + (v44 << 3);
        do {
            v53 = (uint32_t)v44 + 1;
            *(uint64_u *)v52 = v40 + ((uint64_t)((uint32_t)v44 * v38) << 2);
            v44 = v53;
            v52 = v52 + 8;
        } while (v53 < v23);
    }
L_b21:
    v54 = a7;
    v55 = *(uint64_u *)v13;
    v56 = *(uint64_u *)v10;
    *(uint32_u *)(v39 + 56) = v23;
    *(uint32_u *)(v39 + 48) = v2;
    *(uint32_u *)(v39 + 40) = v54;
    *(uint64_u *)(v39 + 32) = v21;
    sub_141077b40(v56, v41, v55, *(uint64_u *)v16, v21, v54, v2, v23);
    a2->f0x12_16 = (uint16_t)v54 <= a2->f0x12_16 ? a2->f0x12_16 : (uint16_t)v54;
    return;
}
