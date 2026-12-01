/* sub_1410386d0 @ 0x1410386d0
 * 474 bytes, 9 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141038745 memset (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410386d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410386d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410386d0_0) == 16, "");

struct s_1410386d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410386d0_32) == 16, "");

// 0x1410386d0 sub_1410386d0 (474 bytes)
// likely: that there is no result (heuristic)
void sub_1410386d0(struct s_1410386d0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1410386d0_32 *v1;
    uint64_t v2, v19, v22;
    uint32_t v3, v4, v8, v9, v10, v11, v27;
    uint128_t v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23, v24, v25, v26;

    v1 = (struct s_1410386d0_32 *)a5;
    v2 = a2;
    v3 = a2 & 3;
    if (v3 != 0) {
        v4 = 4 - v3;
        memset(a1->f0x0_64 + (v2 << 2), 0, (uint64_t)v4 << 2) /* likely */;
        v2 = a2 + v4;
    }
    v5 = *(uint128_u *)(a4 + 112);
    v6 = *(uint128_u *)a4;
    v7 = *(uint128_u *)(a4 + 16);
    v8 = v1->f0x0_32;
    v9 = v1->f0x4_32;
    v10 = v1->f0x8_32;
    v11 = v1->f0xc_32;
    v12 = *(uint128_u *)(a4 + 32);
    v13 = *(uint128_u *)(a4 + 48);
    v14 = *(uint128_u *)(a4 + 64);
    v15 = *(uint128_u *)(a4 + 80);
    v16 = *(uint128_u *)(a4 + 96);
    if ((uint32_t)v2 != 0) {
        v17 = ((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8));
        v18 = ((uint128_t)v9 << 96) | (((uint128_t)v9 << 64) | (((uint64_t)v9 << 32) | v9));
        v19 = 0;
        v20 = ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10));
        v21 = ((uint128_t)v11 << 96) | (((uint128_t)v11 << 64) | (((uint64_t)v11 << 32) | v11));
        do {
            v22 = v19 << 2;
            v23 = *(uint128_u *)(a1->f0x0_64 + v22);
            v24 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
            v25 = v_shuffle32x4(v23, v23, 3, 3, 7, 7);
            v26 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v12), v_fadd32x4(v_fmul32x4(v24, v7), v_fadd32x4(v_fadd32x4(v_fmul32x4(v23, v6), v_fmul32x4(v14, v17)), v_fmul32x4(v15, v18)))), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v13)), v_fmul32x4(v16, v20)), v_fmul32x4(v5, v21));
            *(uint128_u *)(a1->f0x8_64 + v22) = v26;
            v27 = (uint32_t)v19 + 4;
            v20 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
            v21 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
            v17 = v25;
            v18 = v24;
            v19 = v27;
        } while (v27 < (uint32_t)v2);
        v8 = v25;
        v10 = v20;
        v11 = v21;
        v9 = v24;
    }
    v1->f0x0_32 = v8;
    v1->f0x8_32 = v10;
    v1->f0xc_32 = v11;
    v1->f0x4_32 = v9;
    return;
}
