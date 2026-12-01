/* sub_14106ffc0 @ 0x14106ffc0
 * 667 bytes, 11 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141070092 memcpy (import)
 *   0x1410700a6 memcpy (import)
 *   0x141070126 sub_14106f9b0
 * tail calls:
 *   sub_14106f9b0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14106ffc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106bc70_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14106bc70_3; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_2; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_1; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_0; /* likely: accessed elsewhere (types.h) */

// 0x14106ffc0 sub_14106ffc0 (667 bytes)
// likely: that there is no result (heuristic)
void sub_14106ffc0(struct s_14106bc70_0 *a1, struct s_14106bc70_1 *a2, struct s_14106bc70_2 *a3, struct s_14106bc70_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v5, v6, v12, v13, v15, v23;
    uint64_t v3, v4, v7, v8, v9, v14;
    struct s_14106bc70_3 *v10;
    void *v11;
    uint128_t v16, v17, v18, v19, v20, v21, v22;
    uint64_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
        sub_14106f9b0(a1, a2, a3, a4, a5, a6, *(uint32_u *)a7, a9); return;
    }
    v2 = a9;
    a8 = 0;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (uint32_t)v3;
        v5 = v2 - (uint32_t)v3;
        v6 = v5 > 8 ? 8 : v5;
        v7 = v3 << 3;
        v8 = v6 << 3;
        memcpy(&local_c8, (void *)a1 + v7, v8) /* likely */;
        memcpy(&local_88, (void *)a2 + v7, v8) /* likely */;
        if (v1 == 0) goto continue_b8;
        v9 = a6;
        v10 = (void *)a4 + (v4 << 3);
        v11 = (void *)a7;
        local_d8 = (uint64_t)v10;
        v12 = 0;
        do {
            v13 = *(uint32_u *)v11;
            v14 = (v12 * v2 + v4) << 3;
            sub_14106f9b0(&local_c8, &local_88, shadow_2 + v14, v10, a5 + v14, v9 + v7, v13, v6);
            v10 = (struct s_14106bc70_3 *)local_d8;
            v15 = v12 + 1;
            v16 = v_shl64x2((uint128_t)(((uint128_t)v13 << 64) | (uint64_t)v13), 2);
            v17 = v_add64x2(v16, local_88);
            local_c8 = v_add64x2(v16, local_c8);
            local_b8 = v_add64x2(v16, local_b8);
            v18 = v_add64x2(v16, local_a8);
            local_88 = v17;
            v19 = v_add64x2(v16, local_78);
            local_a8 = v18;
            v20 = v_add64x2(v16, local_98);
            local_78 = v19;
            v21 = v_add64x2(v16, local_68);
            v22 = v_add64x2(v16, local_58);
            local_98 = v20;
            local_68 = v21;
            local_58 = v22;
            v11 = v11 + 4;
            v12 = v15;
        } while (v12 < v1);
        v3 = a8;
        a4 = (struct s_14106bc70_3 *)shadow_3;
    continue_b8:
        a2 = (struct s_14106bc70_1 *)shadow_1;
        v23 = (uint32_t)v3 + 8;
        a1 = (struct s_14106bc70_0 *)shadow_0;
        a8 = v23;
        v3 = v23;
    } while (v23 < v2);
    return;
}
