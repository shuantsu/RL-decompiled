/* sub_14106f190 @ 0x14106f190
 * 827 bytes, 20 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106f26b memcpy (import)
 *   0x14106f286 memcpy (import)
 *   0x14106f301 sub_14106b8c0
 *   0x14106f34b sub_14106b520
 *   0x14106f363 sub_14106e110
 *   0x14106f37b sub_14106ddf0
 * tail calls:
 *   sub_14106ebb0
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14106f190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14106b520_3; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_2; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_1; /* likely: accessed elsewhere (types.h) */

struct s_14106b520_0; /* likely: accessed elsewhere (types.h) */

// 0x14106f190 sub_14106f190 (827 bytes)
// likely: that there is no result (heuristic)
void sub_14106f190(struct s_14106b520_0 *a1, struct s_14106b520_1 *a2, struct s_14106b520_2 *a3, struct s_14106b520_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v4, v5, v7, v8, v13, v14, v16, v19, v20, v21, v22, v23, v31;
    uint64_t v3, v6, v9, v10, v11, v17, v18;
    struct s_14106b520_3 *v12;
    struct s_14106b520_2 *v15;
    uint128_t v24, v25, v26, v27, v28, v29, v30;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a6;
    if (v1 == 1) {
        sub_14106ebb0(a1, a2, a3, a4, *(uint32_u *)a5, a7); return;
    }
    v2 = a7;
    local_f8 = 0;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    v5 = v1;
    do {
        v6 = (uint32_t)v3;
        v7 = v4 - (uint32_t)v3;
        local_e8 = v6;
        v8 = v7 > 8 ? 8 : v7;
        v9 = v8 << 3;
        memcpy(&local_d8, (void *)a1 + (v3 << 3), v9) /* likely */;
        v10 = v6 << 3;
        memcpy(&local_98, (void *)a2 + v10, v9) /* likely */;
        if (v5 == 0) goto continue_b17;
        v11 = a5;
        v12 = (void *)a4 + v10;
        local_e0 = (uint64_t)v12;
        local_f0 = v11;
        v13 = 0;
        do {
            v14 = *(uint32_u *)v11;
            v15 = (void *)a3 + ((v13 * v4 + v6) << 3);
            if (v8 < 4) {
                v16 = 0;
                v17 = (uint64_t)&local_98;
                v18 = (uint64_t)&local_d8;
            } else {
                v17 = (uint64_t)&local_98;
                v18 = (uint64_t)&local_d8;
                v19 = 0;
                do {
                    sub_14106b8c0(v18, v17, v15, v12, v14);
                    v20 = v19 + 4;
                    v18 = v18 + 32;
                    v17 = v17 + 32;
                    v15 = (void *)v15 + 32;
                    v12 = (void *)v12 + 32;
                    v19 = v20;
                } while (v8 - v19 > 3);
                v16 = v20;
            }
            v21 = v8 - v16;
            if (v21 == 1) {
                sub_14106ddf0(v18, v17, v15, v12, v14);
            } else if (v21 == 2) {
                sub_14106e110(v18, v17, v15, v12, v14);
            } else if (v21 == 3) {
                sub_14106b520(v18, v17, v15, v12, v14);
            }
            v22 = a6;
            v11 = local_f0 + 4;
            v4 = a7;
            v6 = local_e8;
            v23 = v13 + 1;
            v12 = (struct s_14106b520_3 *)local_e0;
            a3 = (struct s_14106b520_2 *)shadow_2;
            v24 = v_shl64x2((uint128_t)(((uint128_t)v14 << 64) | (uint64_t)v14), 2);
            local_f0 = v11;
            v25 = v_add64x2(v24, local_98);
            local_d8 = v_add64x2(v24, local_d8);
            local_c8 = v_add64x2(v24, local_c8);
            v26 = v_add64x2(v24, local_b8);
            local_98 = v25;
            v27 = v_add64x2(v24, local_88);
            local_b8 = v26;
            v28 = v_add64x2(v24, local_a8);
            local_88 = v27;
            v29 = v_add64x2(v24, local_78);
            v30 = v_add64x2(v24, local_68);
            local_a8 = v28;
            local_78 = v29;
            local_68 = v30;
            v13 = v23;
        } while (v13 < v22);
        v5 = v22;
        a4 = (struct s_14106b520_3 *)shadow_3;
    continue_b17:
        a2 = (struct s_14106b520_1 *)shadow_1;
        v31 = local_f8 + 8;
        a1 = (struct s_14106b520_0 *)shadow_0;
        local_f8 = v31;
        v3 = v31;
    } while (v31 < v4);
    return;
}
