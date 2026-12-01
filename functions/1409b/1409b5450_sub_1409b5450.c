/* sub_1409b5450 @ 0x1409b5450
 * 504 bytes, 28 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b54be sub_1409ab240
 *   0x1409b54fe sub_1402d7bd0
 *   0x1409b5520 sub_140324c10
 *   0x1409b561d sub_140324820
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142500378 g_142500378 read 4
 * interface:
 *   signature: i64@rax sub_1409b5450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14091b6c0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409b5450_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b5450_2) == 12, "");

struct s_1409b5450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[100];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b5450_0) == 760, "");

// 0x1409b5450 sub_1409b5450 (504 bytes)
// likely: the result (heuristic)
uint64_t sub_1409b5450(struct s_1409b5450_0 *a1, void *a2, struct s_1409b5450_2 *a3)
{
    uint32_t v1, v7, v9, v15;
    int32_t v2, v6, v8, v10, v11, v21, v24;
    void *v3, *v5, *v13, *v20;
    uint64_t v4, v12, v14, v16;
    float v17, v18, v19;
    uint128_t v22, v23;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a3;
    shadow_3 = (uint64_t)a1;
    if (a1->f0x288_32 == *(uint32_u *)&g_142500378) {
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        sub_1409ab240(&local_78, (void *)a1 + 672, a2);
        v1 = local_68;
        if (v1 == -1) {
            v2 = 0;
            v3 = NULL;
        } else {
            v4 = local_70;
            v5 = (void *)local_78;
            v6 = 0;
            v7 = 0;
            v3 = NULL;
            v8 = v1;
            v9 = local_64;
            do {
                v10 = v6 + 1;
                *(uint32_u *)local_80 = v10;
                if (v10 > (int32_t)v7) {
                    v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, v7, 16);
                    *(uint32_u *)&local_80[4] = v11;
                    if (v3 != NULL || v11 >= 1) {
                        v3 = (void *)sub_140324c10(v3, (uint32_t)(v11 << 4), 8) /* likely */;
                        local_88 = (uint64_t)v3;
                        v7 = v11;
                    } else {
                        v7 = v11;
                    }
                }
                v12 = ((int64_t)v6 << 4) + (uint64_t)v3;
                if (v12 != 0) {
                    *(uint128_u *)v12 = *(uint128_u *)(((int64_t)v8 << 5) + *(uint64_u *)v5 + 8);
                }
                v8 = v9;
                if (v9 == -1) goto continue_b14;
                v13 = *(ptr_u *)v5;
                for (;;) {
                    v14 = ((int64_t)v8 << 5) + (uint64_t)v13;
                    v15 = *(uint32_u *)(v14 + 24);
                    if (*(uint64_u *)v14 == v4) {
                        v9 = v15;
                        break;
                    }
                    if (v15 == -1) {
                        v8 = v15;
                        v9 = v15;
                        break;
                    }
                    v8 = v15;
                }
            continue_b14:
                v6 = v10;
            } while (v8 != -1);
            v2 = v10;
            a3 = (struct s_1409b5450_2 *)shadow_0;
            a1 = (struct s_1409b5450_0 *)shadow_3;
        }
        if (v2 < 1) {
            v16 = 0;
        } else {
            v17 = a3->f0x8_f32;
            v18 = a3->f0x4_f32;
            v19 = a3->f0x0_f32;
            v20 = v3 + 4;
            v21 = 0;
            do {
                v22 = (uint128_t)as_u32(*(float_u *)(v20 + 4) - v17);
                v23 = (uint128_t)as_u32(*(float_u *)v20 - v18);
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v20 - 4) - v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b21;
                if (!(0.0001f > as_f32((uint32_t)(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b21;
                if (0.0001f > as_f32((uint32_t)(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v16 = ((int64_t)*(int32_u *)(v3 + ((int64_t)v21 << 4) + 12) << 4) + a1->f0x2f0_64;
                    goto L_b24;
                }
            continue_b21:
                v24 = v21 + 1;
                v20 = v20 + 16;
                v21 = v24;
            } while (v21 < v2);
            v16 = 0;
        }
    L_b24:
        if (v3 != NULL) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        v16 = 0;
    }
    return v16;
}
