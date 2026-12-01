/* sub_1409e5dc0 @ 0x1409e5dc0
 * 642 bytes, 7 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e5dfa (indirect)
 *   0x1409e5e25 (indirect)
 *   0x1409e5fe6 sub_1403a3420
 *   0x1409e5ff7 sub_1409cae00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e5dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e5dc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e5dc0_1) == 48, "");

struct s_1409e5dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1409e5dc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e5dc0_0) == 160, "");

struct s_1409e5dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e5dc0_32) == 76, "");

// 0x1409e5dc0 sub_1409e5dc0 (642 bytes)
// likely: that there is no result (heuristic)
void sub_1409e5dc0(struct s_1409e5dc0_0 *a1, struct s_1409e5dc0_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v10;
    struct s_1409e5dc0_32 *v7;
    uint32_t v8, v9, v12;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint8_t local_88[16];

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_118) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_1409e5dc0_32 *)a1->f0x98_64;
    if (v7 != NULL) {
        v8 = local_118;
        v9 = local_114;
        v10 = v7->f0x40_64 + (int64_t)(int32_t)v7->f0x48_32 * 80;
        v11 = *(uint128_u *)(v10 - 80);
        *(uint32_u *)&local_88[12] = 0x3f800000;
        v12 = local_110;
        v13 = *(uint128_u *)(v10 - 64);
        v14 = v_fmul32x4(0, v13);
        v15 = *(uint128_u *)(v10 - 48);
        v16 = v_fmul32x4(0, v15);
        v17 = *(uint128_u *)(v10 - 32);
        v18 = v_fmul32x4(0, v17);
        v19 = v_fmul32x4(0, v11);
        local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11), v14), v16), v18);
        local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v19, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13)), v16), v18);
        v20 = insert128(*(uint128_u *)local_88, v8, 0, 32);
        v21 = insert128(v_shuffle32x4(v20, v20, 1, 0, 6, 7), v9, 0, 32);
        v22 = insert128(v_shuffle32x4(v21, v21, 2, 1, 4, 7), v12, 0, 32);
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v19, v14), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15)), v18);
        local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v11), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v13)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v15)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v17));
        local_c8 = (uint32_t)sub_1403a3420(&local_108, 64, 0);
        sub_1409cae00((void *)v7 + 64, &local_108);
    }
    return;
}
