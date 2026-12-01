/* sub_141131980 @ 0x141131980
 * 833 bytes, 20 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411319a0 sub_141131880
 *   0x1411319b3 sub_141131880
 *   0x141131aa0 sub_141131880
 *   0x141131ab3 sub_141131880
 *   0x141131ad6 sub_141131880
 * tail calls:
 *   sub_141131880
 * structure: 10 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141131980(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141131980_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141131980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4096];
    uint32_t f0x1000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131980_1) == 4100, "");

struct s_141131980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4096];
    uint32_t f0x1000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141131980_0) == 4100, "");

// 0x141131980 sub_141131980 (833 bytes)
// likely: that there is no result (heuristic)
void sub_141131980(struct s_141131980_0 *a1, struct s_141131980_1 *a2, uint8_t a3)
{
    void *v1, *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v11, *v12, *v14, *v15, *v17, *v19, *v20, *v21, *v22,
        *v24, *v25, *v26;
    uint64_t v2, v7, v13, v16, v18, v23;

    if (a3 == 0) {
        v1 = (void *)a1 + 32;
        v2 = 16;
        do {
            v3 = v1 - 32;
            *(uint128_u *)v3 = v_add32x4(v_lshr32x4(*(uint128_u *)v3, 4), u128(0x100000001, 0x100000001));
            v4 = v1 - 16;
            *(uint128_u *)v4 = v_add32x4(v_lshr32x4(*(uint128_u *)v4, 4), u128(0x100000001, 0x100000001));
            *(uint128_u *)v1 = v_add32x4(v_lshr32x4(*(uint128_u *)v1, 4), u128(0x100000001, 0x100000001));
            v5 = v1 + 16;
            *(uint128_u *)v5 = v_add32x4(v_lshr32x4(*(uint128_u *)v5, 4), u128(0x100000001, 0x100000001));
            v1 = v1 + 64;
            v2 = v2 - 1;
        } while (v2 != 0);
        v6 = (void *)a1 + 1056;
        v7 = 16;
        do {
            v8 = v6 - 32;
            *(uint128_u *)v8 = v_add32x4(v_lshr32x4(*(uint128_u *)v8, 4), u128(0x100000001, 0x100000001));
            v9 = v6 - 16;
            *(uint128_u *)v9 = v_add32x4(v_lshr32x4(*(uint128_u *)v9, 4), u128(0x100000001, 0x100000001));
            *(uint128_u *)v6 = v_add32x4(v_lshr32x4(*(uint128_u *)v6, 4), u128(0x100000001, 0x100000001));
            v10 = v6 + 16;
            *(uint128_u *)v10 = v_add32x4(v_lshr32x4(*(uint128_u *)v10, 4), u128(0x100000001, 0x100000001));
            v6 = v6 + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
    } else {
        sub_141131880(a1, a2);
        sub_141131880((void *)a1 + 1024, (void *)a2 + 1024);
    }
    sub_141131880((void *)a1 + 2048, (void *)a2 + 2048);
    sub_141131880((void *)a1 + 3072, (void *)a2 + 3072);
    v11 = (void *)a2 + 4100;
    if (a1->f0x1000_32 != a2->f0x1000_32) {
        v12 = (void *)a1 + 4100;
        v13 = 8;
        do {
            *(uint128_u *)v12 = *(uint128_u *)v11;
            *(uint128_u *)(v12 + 16) = *(uint128_u *)(v11 + 16);
            *(uint128_u *)(v12 + 32) = *(uint128_u *)(v11 + 32);
            *(uint128_u *)(v12 + 48) = *(uint128_u *)(v11 + 48);
            *(uint128_u *)(v12 + 64) = *(uint128_u *)(v11 + 64);
            *(uint128_u *)(v12 + 80) = *(uint128_u *)(v11 + 80);
            *(uint128_u *)(v12 + 96) = *(uint128_u *)(v11 + 96);
            *(uint128_u *)(v12 + 112) = *(uint128_u *)(v11 + 112);
            v12 = v12 + 128;
            v11 = v11 + 128;
            v13 = v13 - 1;
        } while (v13 != 0);
        v14 = (void *)a1 + 5124;
        v15 = (void *)a2 + 5124;
        v16 = 8;
        do {
            *(uint128_u *)v14 = *(uint128_u *)v15;
            *(uint128_u *)(v14 + 16) = *(uint128_u *)(v15 + 16);
            *(uint128_u *)(v14 + 32) = *(uint128_u *)(v15 + 32);
            *(uint128_u *)(v14 + 48) = *(uint128_u *)(v15 + 48);
            *(uint128_u *)(v14 + 64) = *(uint128_u *)(v15 + 64);
            *(uint128_u *)(v14 + 80) = *(uint128_u *)(v15 + 80);
            *(uint128_u *)(v14 + 96) = *(uint128_u *)(v15 + 96);
            *(uint128_u *)(v14 + 112) = *(uint128_u *)(v15 + 112);
            v14 = v14 + 128;
            v15 = v15 + 128;
            v16 = v16 - 1;
        } while (v16 != 0);
        a1->f0x1000_32 = a2->f0x1000_32;
        v17 = (void *)a1 + 4132;
        v18 = 16;
        do {
            v19 = v17 - 32;
            *(uint128_u *)v19 = v_add32x4(v_lshr32x4(*(uint128_u *)v19, 4), u128(0x100000001, 0x100000001));
            v20 = v17 - 16;
            *(uint128_u *)v20 = v_add32x4(v_lshr32x4(*(uint128_u *)v20, 4), u128(0x100000001, 0x100000001));
            *(uint128_u *)v17 = v_add32x4(v_lshr32x4(*(uint128_u *)v17, 4), u128(0x100000001, 0x100000001));
            v21 = v17 + 16;
            *(uint128_u *)v21 = v_add32x4(v_lshr32x4(*(uint128_u *)v21, 4), u128(0x100000001, 0x100000001));
            v17 = v17 + 64;
            v18 = v18 - 1;
        } while (v18 != 0);
        if ((int32_t)a1->f0x1000_32 >= 2) {
            v22 = (void *)a1 + 5156;
            v23 = 16;
            do {
                v24 = v22 - 32;
                *(uint128_u *)v24 = v_add32x4(v_lshr32x4(*(uint128_u *)v24, 4), u128(0x100000001, 0x100000001));
                v25 = v22 - 16;
                *(uint128_u *)v25 = v_add32x4(v_lshr32x4(*(uint128_u *)v25, 4), u128(0x100000001, 0x100000001));
                *(uint128_u *)v22 = v_add32x4(v_lshr32x4(*(uint128_u *)v22, 4), u128(0x100000001, 0x100000001));
                v26 = v22 + 16;
                *(uint128_u *)v26 = v_add32x4(v_lshr32x4(*(uint128_u *)v26, 4), u128(0x100000001, 0x100000001));
                v22 = v22 + 64;
                v23 = v23 - 1;
            } while (v23 != 0);
        }
    } else {
        sub_141131880((void *)a1 + 4100, v11);
        if ((int32_t)a1->f0x1000_32 >= 2) {
            sub_141131880((void *)a1 + 5124, (void *)a2 + 5124); return;
        }
    }
    return;
}
