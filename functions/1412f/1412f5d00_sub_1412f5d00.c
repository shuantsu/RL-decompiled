/* sub_1412f5d00 @ 0x1412f5d00
 * 329 bytes, 11 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f5d05 __chkstk
 * tail calls:
 *   sub_1412b3e30
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1412f5d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412b3e30_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f5d00 sub_1412f5d00 (329 bytes)
// likely: that there is no result (heuristic)
void sub_1412f5d00(struct s_1412b3e30_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v9, v10;
    uint128_t v2, v3, v4, v5, v6, v7, v14, v15;
    void *v8, *v16;
    struct s_1412b3e30_0 *v11;
    uint32_t v12, v13;

    __chkstk();
    v1 = (uint64_t)a1 + 60;
    if (((uint64_t)a1 > (uint64_t)a3 + 60 || v1 < (uint64_t)a3) && ((uint64_t)a1 > (uint64_t)a2 + 60 || v1 < (uint64_t)a2)) {
        v2 = *(uint128_u *)(a2 + 16);
        v3 = *(uint128_u *)(a3 + 16);
        *(uint128_u *)a1 = v_sub32x4(*(uint128_u *)a2, *(uint128_u *)a3);
        v4 = *(uint128_u *)(a2 + 32);
        v5 = *(uint128_u *)(a3 + 32);
        *(uint128_u *)((void *)a1 + 16) = v_sub32x4(v2, v3);
        v6 = *(uint128_u *)(a2 + 48);
        v7 = *(uint128_u *)(a3 + 48);
        *(uint128_u *)((void *)a1 + 32) = v_sub32x4(v4, v5);
        *(uint128_u *)((void *)a1 + 48) = v_sub32x4(v6, v7);
    } else {
        v8 = a3;
        v9 = 16;
        do {
            *(uint32_u *)((void *)a1 - (uint64_t)a3 + (uint64_t)v8) = *(uint32_u *)(a2 - (uint64_t)a3 + (uint64_t)v8) - *(uint32_u *)v8;
            v8 = v8 + 4;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v10 = 0;
    v11 = a1;
    do {
        v12 = v10 + 4;
        v13 = (uint32_t)v10 + 8;
        v14 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v10 << 96) | (((uint128_t)(uint32_t)v10 << 64) | (((uint64_t)(uint32_t)v10 << 32) | (uint32_t)v10)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        v15 = v_eq32x4(v_add32x4(((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        *(uint128_u *)v11 = v_add32x4((~v14 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)) | (v14 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)), *(uint128_u *)v11);
        v16 = (void *)v11 + 16;
        *(uint128_u *)v16 = v_add32x4((~v15 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)) | (v15 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)), *(uint128_u *)v16);
        v10 = v13;
        v11 = (void *)v11 + 32;
    } while (v13 < 16);
    sub_1412b3e30(a1); return;
}
