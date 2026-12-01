/* sub_1410dbab0 @ 0x1410dbab0
 * 745 bytes, 27 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dbb2e memset (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410dbab0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410dbab0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dbab0_3) == 13, "");

struct s_1410dbab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dbab0_32) == 16, "");

// 0x1410dbab0 sub_1410dbab0 (745 bytes)
// likely: that there is no result (heuristic)
void sub_1410dbab0(void *a1, uint32_t a2, uint32_t a3, struct s_1410dbab0_3 *a4, uint64_t a5)
{
    struct s_1410dbab0_32 *v1;
    uint64_t v2, v8, v14, v34, v40, v42;
    uint32_t v3, v4, v5, v6, v7, v13, v28, v29, v30, v31, v32, v33, v39, v41;
    uint128_t v9, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v35, v36,
        v37, v38;
    void *v19;

    v1 = (struct s_1410dbab0_32 *)a5;
    v2 = a2;
    v3 = a2 & 3;
    if (v3 != 0) {
        v4 = 4 - v3;
        memset(*(uint64_u *)a1 + (v2 << 2), 0, (uint64_t)v4 << 2) /* likely */;
        v2 = a2 + v4;
    }
    v5 = a3 >> 2;
    v6 = a3 & 3;
    v7 = v1->f0xc_32;
    if (v7 - 1 != a3 || ((uint8_t)v7 & 1) == 0) {
        v8 = v1->f0x0_64 + (((v5 << 4) + (uint64_t)v6) << 2);
        v9 = *(uint32_u *)v8;
        v10 = *(uint32_u *)(v8 + 16);
        v11 = *(uint32_u *)(v8 + 32);
        v12 = *(uint32_u *)(v8 + 48);
    } else {
        if (v7 == 1 || v6 < 2) {
            v13 = v5;
        } else {
            v13 = v5 + 1;
        }
        v14 = v1->f0x0_64 + ((uint64_t)(v13 << 4) << 2);
        v9 = *(uint32_u *)v14;
        v10 = *(uint32_u *)(v14 + 4);
        v11 = *(uint32_u *)(v14 + 8);
        v12 = *(uint32_u *)(v14 + 12);
    }
    v15 = v_shuffle32x4(v9, v9, 0, 0, 4, 4);
    v16 = v_shuffle32x4(v10, v10, 0, 0, 4, 4);
    v17 = v_shuffle32x4(v11, v11, 0, 0, 4, 4);
    v18 = v_shuffle32x4(v12, v12, 0, 0, 4, 4);
    if ((a4->f0xc_8 & 1) == 0) {
        v19 = NULL;
    } else {
        v19 = (void *)a4->f0x0_64;
    }
    v20 = *(uint128_u *)(v19 + 112);
    v21 = *(uint128_u *)v19;
    v22 = *(uint128_u *)(v19 + 16);
    v23 = *(uint128_u *)(v19 + 32);
    v24 = *(uint128_u *)(v19 + 48);
    v25 = *(uint128_u *)(v19 + 64);
    v26 = *(uint128_u *)(v19 + 80);
    v27 = *(uint128_u *)(v19 + 96);
    if ((uint32_t)v2 == 0) {
        v28 = v15;
        v29 = v16;
        v30 = v17;
        v31 = v18;
    } else {
        v32 = 0;
        do {
            v33 = v32 + 4;
            v34 = *(uint64_u *)a1 + ((uint64_t)v32 << 2);
            v35 = *(uint128_u *)v34;
            v36 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
            v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
            v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v23), v_fadd32x4(v_fmul32x4(v36, v22), v_fadd32x4(v_fadd32x4(v_fmul32x4(v35, v21), v_fmul32x4(v25, v15)), v_fmul32x4(v26, v16)))), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v24)), v_fmul32x4(v27, v17)), v_fmul32x4(v20, v18));
            v17 = v_shuffle32x4(v38, v38, 3, 3, 7, 7);
            v18 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
            *(uint128_u *)v34 = v38;
            v15 = v37;
            v32 = v33;
            v16 = v36;
        } while (v32 < (uint32_t)v2);
        v28 = v37;
        v29 = v36;
        v30 = v17;
        v31 = v18;
    }
    v39 = v1->f0xc_32;
    if (v39 - 1 != a3 || ((uint8_t)v39 & 1) == 0) {
        v40 = ((v5 << 4) + (uint64_t)v6) << 2;
        *(uint32_u *)(v1->f0x0_64 + v40) = v28;
        *(uint32_u *)(v1->f0x0_64 + v40 + 16) = v29;
        *(uint32_u *)(v1->f0x0_64 + v40 + 32) = v30;
        *(uint32_u *)(v1->f0x0_64 + v40 + 48) = v31;
    } else {
        if (v39 == 1 || v6 < 2) {
            v41 = v5;
        } else {
            v41 = v5 + 1;
        }
        v42 = (uint64_t)(v41 << 4) << 2;
        *(uint32_u *)(v1->f0x0_64 + v42) = v28;
        *(uint32_u *)(v1->f0x0_64 + v42 + 4) = v29;
        *(uint32_u *)(v1->f0x0_64 + v42 + 8) = v30;
        *(uint32_u *)(v1->f0x0_64 + v42 + 12) = v31;
    }
    return;
}
