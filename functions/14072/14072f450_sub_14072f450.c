/* sub_14072f450 @ 0x14072f450
 * 937 bytes, 17 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072f482 sub_14036c520
 *   0x14072f588 sub_1408de020
 *   0x14072f5a0 sub_1408da9c0
 *   0x14072f5d1 sub_14040a3c0
 *   0x14072f611 sub_14036c520
 *   0x14072f718 sub_1403886e0
 *   0x14072f759 sub_1405e1590
 *   0x14072f764 sub_14072f450
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14072f450(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072f450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f450_1) == 12, "");

struct s_14072f450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* pointer */
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f450_0) == 492, "");

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_14072f450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[80];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[215];
    uint64_t f0x1d0_64; /* struct s_1408da9c0_0 * */
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f450_32) == 480, "");

struct s_1408da9c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14072f450 sub_14072f450 (937 bytes)
// likely: the result (heuristic)
uint64_t sub_14072f450(struct s_14072f450_0 *a1, struct s_14072f450_1 *a2)
{
    struct s_14036c520_0 *v1;
    uint128_t v2, v3, v4, v5, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t v6, v9, v10, v18, v19;
    int32_t v7, v29;
    struct s_14072f450_32 *v8;
    void *v11;
    int64_t v12;
    struct s_1408da9c0_0 *v13;
    uint32_t v28;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = (struct s_14036c520_0 *)sub_14036c520(&local_1b8, (void *)a1 + 156, (void *)a1 + 144);
    if ((int32_t)a1->f0x1e8_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = local_188;
    v3 = local_198;
    v4 = local_1a8;
    v5 = local_1b8;
    v6 = 0;
    v7 = 0;
    do {
        v1 = (struct s_14036c520_0 *)a1->f0x1e0_64;
        v8 = *(ptr_u *)((void *)v1 + v6);
        if (v8 == NULL || (v8->f0xf8_8 & 0x10) != 0) goto continue_b13;
        v9 = a2->f0x0_64;
        v10 = v9 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
        v11 = (void *)v9;
        while ((uint64_t)v11 < v10) {
            if (*(uint64_u *)v11 == (uint64_t)v8) {
                v12 = (uint64_t)v11 - v9;
                if ((uint32_t)((uint64_t)v12 >> 3) == -1) break;
                v1 = (struct s_14036c520_0 *)(uint64_t)(v12 >> 3);
                goto continue_b13;
            }
            v11 = v11 + 8;
        }
        v13 = (struct s_1408da9c0_0 *)v8->f0x1d0_64;
        if (v13 == NULL) {
            v14 = v3;
            v15 = v5;
            v16 = v2;
            v17 = v4;
        } else {
            v18 = sub_1408de020(v13, v8->f0x1d8_64);
            if ((uint32_t)v18 == -1) {
                v14 = v3;
                v15 = v5;
                v16 = v2;
                v17 = v4;
            } else {
                v19 = sub_1408da9c0(v8->f0x1d0_64, local_f8, (uint32_t)v18);
                v20 = *(uint128_u *)v19;
                local_1a8 = *(uint128_u *)(v19 + 16);
                v21 = *(uint128_u *)(v19 + 48);
                local_1b8 = v20;
                v22 = *(uint128_u *)(v19 + 32);
                local_188 = v21;
                local_198 = v22;
                sub_14040a3c0(&local_1b8, 1e-8f);
                v14 = local_198;
                v15 = local_1b8;
                v16 = local_188;
                v17 = local_1a8;
            }
        }
        sub_14036c520(&local_178, (void *)v8 + 508, (void *)v8 + 496);
        v23 = local_178;
        v24 = local_168;
        local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v15)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v16));
        v25 = local_158;
        local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), v15)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v16));
        v26 = local_148;
        local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v15)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v16));
        v27 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v15)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v14)), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v16));
        local_108 = v27;
        sub_1403886e0(&local_138, &local_1c8);
        v8->f0x90_32 = v27;
        v8->f0x94_32 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
        v8->f0x98_32 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
        v28 = local_1c0;
        v8->f0x9c_64 = local_1c8;
        v8->f0xa4_32 = v28;
        sub_1405e1590(v8, 0, 1);
        v1 = (struct s_14036c520_0 *)sub_14072f450(v8, a2) /* likely */;
    continue_b13:
        v29 = v7 + 1;
        v6 = v6 + 8;
        v7 = v29;
    } while (v7 < (int32_t)a1->f0x1e8_32);
    return (uint64_t)v1;
}
