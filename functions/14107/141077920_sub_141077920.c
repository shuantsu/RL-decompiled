/* sub_141077920 @ 0x141077920
 * 531 bytes, 11 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14107796b sub_1410777a0
 *   0x1410779f1 memcpy (import)
 *   0x141077a0d memcpy (import)
 *   0x141077a64 sub_1410777a0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141077920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141070ab0_3; /* likely: accessed elsewhere (types.h) */

struct s_141070ab0_2; /* likely: accessed elsewhere (types.h) */

struct s_141070ab0_1; /* likely: accessed elsewhere (types.h) */

struct s_141070ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141077920 sub_141077920 (531 bytes)
// likely: that there is no result (heuristic)
void sub_141077920(struct s_141070ab0_0 *a1, struct s_141070ab0_1 *a2, struct s_141070ab0_2 *a3, struct s_141070ab0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v4, v5, v6, v11, v12, v17, v18;
    uint64_t v3, v7, v8, v9;
    void *v10;
    v256_t v13, v14, v15, v16;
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
    v1 = a6;
    if (v1 == 1) {
        sub_1410777a0(a1, a2, a3, a4, *(uint32_u *)a5, a7);
        return;
    }
    v2 = a7;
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
        memcpy(local_78, shadow_1 + v7, v8) /* likely */;
        if (v4 == 0) goto continue_b8;
        v9 = local_c0;
        v10 = (void *)a5;
        v11 = 0;
        do {
            v12 = *(uint32_u *)v10;
            sub_1410777a0(local_b8, local_78, shadow_2 + ((v11 * v2 + v9) << 3), (void *)a4 + (v9 << 3), v12, v6);
            v13 = v_shl64x4(v_zext32to64x4(((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12))), 2);
            v14 = v_add64x4(v13, *(v256_t *)local_78);
            *(v256_t *)local_b8 = v_add64x4(v13, *(v256_t *)local_b8);
            v15 = v_add64x4(v13, *(v256_t *)local_98);
            *(v256_t *)local_78 = v14;
            v16 = v_add64x4(v13, *(v256_t *)local_58);
            v17 = v11 + 1;
            *(v256_t *)local_98 = v15;
            *(v256_t *)local_58 = v16;
            v10 = v10 + 4;
            v11 = v17;
        } while (v11 < a6);
        v3 = local_c8;
        v4 = a6;
        a4 = (struct s_141070ab0_3 *)shadow_3;
    continue_b8:
        a1 = (struct s_141070ab0_0 *)shadow_0;
        v18 = (uint32_t)v3 + 8;
        local_c8 = v18;
        v3 = v18;
    } while (v18 < v2);
    return;
}
