/* sub_141078390 @ 0x141078390
 * 608 bytes, 11 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410783f5 sub_141077dc0
 *   0x14107847b memcpy (import)
 *   0x141078496 memcpy (import)
 *   0x14107851a sub_141077dc0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141078390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141072bd0_3; /* likely: accessed elsewhere (types.h) */

struct s_141072bd0_2; /* likely: accessed elsewhere (types.h) */

struct s_141072bd0_1; /* likely: accessed elsewhere (types.h) */

struct s_141072bd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141078390 sub_141078390 (608 bytes)
// likely: that there is no result (heuristic)
void sub_141078390(struct s_141072bd0_0 *a1, struct s_141072bd0_1 *a2, struct s_141072bd0_2 *a3, struct s_141072bd0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v4, v5, v6, v13, v15, v21, v22;
    uint64_t v3, v7, v8, v9, v10, v11, v16;
    void *v12, *v14;
    v256_t v17, v18, v19, v20;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a8;
    if (v1 == 1) {
        sub_141077dc0(a1, a2, a3, a4, a5, a6, *(uint32_u *)a7, a9);
        return;
    }
    v2 = a9;
    local_c8 = 0;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = v2 - (uint32_t)v3;
        local_c0 = (uint32_t)v3;
        v6 = v5 > 8 ? 8 : v5;
        v7 = v3 << 3;
        v8 = v6 << 3;
        memcpy(local_b8, (void *)a1 + v7, v8) /* likely */;
        memcpy(local_78, (void *)a2 + v7, v8) /* likely */;
        if (v4 == 0) goto continue_b8;
        v9 = local_c0;
        v10 = v9 << 3;
        v11 = a6 + v10;
        v12 = (void *)(shadow_3 + v10);
        v13 = 0;
        v14 = (void *)a7;
        do {
            v15 = *(uint32_u *)v14;
            v16 = (v13 * v2 + v9) << 3;
            sub_141077dc0(local_b8, local_78, shadow_2 + v16, v12, a5 + v16, v11, v15, v6);
            v9 = local_c0;
            v17 = v_shl64x4(v_zext32to64x4(((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15))), 2);
            v18 = v_add64x4(v17, *(v256_t *)local_78);
            *(v256_t *)local_b8 = v_add64x4(v17, *(v256_t *)local_b8);
            v19 = v_add64x4(v17, *(v256_t *)local_98);
            *(v256_t *)local_78 = v18;
            v20 = v_add64x4(v17, *(v256_t *)local_58);
            v21 = v13 + 1;
            *(v256_t *)local_98 = v19;
            *(v256_t *)local_58 = v20;
            v13 = v21;
            v14 = v14 + 4;
        } while (v13 < a8);
        v3 = local_c8;
        a2 = (struct s_141072bd0_1 *)shadow_1;
        v4 = a8;
    continue_b8:
        a1 = (struct s_141072bd0_0 *)shadow_0;
        v22 = (uint32_t)v3 + 8;
        local_c8 = v22;
        v3 = v22;
    } while (v22 < v2);
    return;
}
