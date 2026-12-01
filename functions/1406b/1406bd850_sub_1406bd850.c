/* sub_1406bd850 @ 0x1406bd850
 * 795 bytes, 40 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406bd892 (indirect)
 *   0x1406bd8c0 sub_1402ef0f0
 *   0x1406bd917 sub_1402d86e0
 *   0x1406bd959 sub_1403a7030
 *   0x1406bd986 sub_1402d7bd0
 *   0x1406bd9a7 sub_140324c10
 *   0x1406bd9de sub_140324c10
 *   0x1406bd9fc memcpy (import)
 *   0x1406bda0d sub_1402d86e0
 *   0x1406bda3a sub_1402d6180
 *   0x1406bda49 rand (import)
 *   0x1406bdaa6 QueryPerformanceCounter (import)
 *   0x1406bdaf3 (indirect)
 *   0x1406bdb20 sub_140324820
 *   0x1406bdb3a sub_140324820
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c63060 u"FullScreenMovie"
 *   0x141c630c0 u"LoadMapMovies"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c54fc4 g_141c54fc4 arg
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x142511828 g_142511828 read 8
 * interface:
 *   signature: i32@rax sub_1406bd850(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406bd850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2288];
    union { uint64_t f0x8f0_64; double f0x8f0_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd850_0) == 2296, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1406bd850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd850_32) == 44, "");

struct s_1406bd850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd850_33) == 28, "");

struct s_1406bd850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd850_34) == 56, "");

// 0x1406bd850 sub_1406bd850 (795 bytes)
// likely: the result (heuristic)
int32_t sub_1406bd850(struct s_1406bd850_0 *a1)
{
    void *v1, *v8, *v10, *v16, *v21, *v23, *v24;
    uint32_t v2, v7;
    struct s_1406bd850_32 *v3, *v5;
    int32_t v4, v6, v11, v12, v15, v18, v20;
    uint64_t v9, v13, v14, v17, v22, v25, v26;
    struct s_1406bd850_34 *v19;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_142511828;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((uint32_t)VCALL(v1, 8)(v1, &g_141c54fc4) /* likely */ != 0) {
            return 1;
        }
        v3 = (struct s_1406bd850_32 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, u"FullScreenMovie", 0, 1, &g_1423b9700);
        if (v3 == NULL) {
            return 1;
        }
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        local_68 = (uint64_t)v3;
        local_60 = 0;
        local_5c = 1;
        local_58 = (uint64_t)v3 + 16;
        local_50 = 0xffffffff;
        local_4c = 0;
        local_48 = 0;
        if (v3->f0x28_32 == 0) {
            v4 = 0;
            v5 = v3;
        } else {
            sub_1402d86e0(&local_60);
            v4 = local_4c;
            v5 = (struct s_1406bd850_32 *)local_68;
        }
        local_40 = (uint64_t)v3;
        local_38 = (uint64_t)v3;
        *(uint64_u *)local_30 = 0;
        v6 = 0;
        v7 = 0;
        v8 = NULL;
        for (;;) {
            if (v4 < 0 || v4 >= *(int32_u *)(local_58 + 24)) break;
            v9 = (int64_t)v4 << 5;
            if ((uint32_t)sub_1403a7030(v5->f0x0_64 + v9, u"LoadMapMovies") == 0) goto continue_b17;
            v10 = (void *)v5->f0x0_64;
            v11 = v6 + 1;
            *(uint32_u *)local_70 = v11;
            if (v11 > (int32_t)v7) {
                v12 = (uint32_t)sub_1402d7bd0((uint32_t)v11, v7, 16);
                *(uint32_u *)&local_70[4] = v12;
                if (v8 != NULL || v12 >= 1) {
                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v12 << 4), 8) /* likely */;
                    local_78 = (uint64_t)v8;
                    v7 = v12;
                } else {
                    v7 = v12;
                }
            }
            v13 = ((int64_t)v6 << 4) + (uint64_t)v8;
            shadow_1 = v13;
            v14 = v9 + (uint64_t)v10;
            v15 = *(uint32_u *)(v14 + 16);
            *(uint64_u *)v13 = 0;
            v16 = (void *)(v13 + 8);
            *(uint32_u *)v16 = v15;
            *(uint32_u *)(v13 + 12) = v15;
            if (v15 < 1) {
                v17 = 0;
            } else {
                v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                *(uint64_u *)v13 = v17;
            }
            v18 = *(uint32_u *)v16;
            if (v18 == 0) {
                v6 = v11;
            } else {
                memcpy(v17, *(uint64_u *)(v14 + 8), (int64_t)v18 << 1) /* likely */;
                v6 = v11;
            }
        continue_b17:
            local_50 = local_50 & ~local_5c;
            sub_1402d86e0(&local_60);
            v4 = local_4c;
            v5 = (struct s_1406bd850_32 *)local_68;
        }
        if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
            v19 = (struct s_1406bd850_34 *)local_38;
            sub_1402d6180(v19, v19->f0x8_32 - v19->f0x34_32, 1);
        }
        if (v6 != 0) {
            v20 = (int32_t)rand() /* likely */ % v6;
            v21 = v8 + ((int64_t)v20 << 4);
            if (*(uint32_u *)(v21 + 8) == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = *(uint64_u *)v21;
            }
            v23 = *(ptr_u *)&g_142511828;
            if (v23 != NULL) {
                if (9.99999993922529e-9 > as_f64((uint64_t)((uint128_t)a1->f0x8f0_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
                    QueryPerformanceCounter(&shadow_1, (uint32_t)v20) /* likely */;
                    a1->f0x8f0_f64 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                    v23 = *(ptr_u *)&g_142511828;
                }
                VCALL(v23, 4)(v23, 129, v22, 0, 0xffffffff, 0xffffffff) /* likely */;
            }
        }
        if (v6 >= 1) {
            v24 = v8;
            v25 = v6;
            do {
                *(uint64_u *)(v24 + 8) = 0;
                v26 = *(uint64_u *)v24;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                    *(uint64_u *)v24 = 0;
                }
                v24 = v24 + 16;
                v25 = v25 - 1;
            } while (v25 != 0);
        }
        if (v8 != NULL) {
            sub_140324820(v8) /* likely */;
        }
        v2 = 1;
    }
    return v2;
}
