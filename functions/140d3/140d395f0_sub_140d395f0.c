/* sub_140d395f0 @ 0x140d395f0
 * 841 bytes, 29 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d396a6 sub_1402d3fe0
 *   0x140d396d5 sub_140467610
 *   0x140d396e4 sub_140c46840
 *   0x140d3970d sub_140324820
 *   0x140d39790 sub_1402d3fe0
 *   0x140d397ed sub_140324c10
 *   0x140d39829 sub_140303d60
 *   0x140d3988a (indirect)
 *   0x140d398b1 sub_140396550
 *   0x140d398cb sub_1403ed520
 *   0x140d398f2 sub_140324820
 *   0x140d39913 __security_check_cookie
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d83f60 u"TriggerOnlineDelegates(): Too many delegates where removed d..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140d395f0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d395f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1088];
    uint64_t f0x448_64;
    uint8_t _pad_0x450[32];
    uint64_t f0x470_64;
    uint8_t _pad_0x478[16];
    uint8_t f0x488_8;
    uint8_t f0x489_8;
    uint8_t _pad_0x48a[214];
    uint64_t f0x560_64; /* pointer */
    uint32_t f0x568_32;
    uint8_t _pad_0x56c[332];
    uint32_t f0x6b8_32;
    uint8_t _pad_0x6bc[36];
    uint64_t f0x6e0_64; /* pointer */
    uint32_t f0x6e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d395f0_0) == 1772, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d395f0 sub_140d395f0 (841 bytes)
// likely: the result (heuristic)
uint64_t sub_140d395f0(struct s_140d395f0_0 *a1)
{
    uint64_t v1, v5, v6, v8, v13, v20, v24;
    uint32_t v2, v3, v4, v23;
    int32_t v7, v10, v11, v12, v14, v17, v18, v19, v21, v22, v25;
    void *v9, *v15, *v16;
    uint8_t local_e8[48];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_e8;
    if ((int32_t)a1->f0x568_32 < 1) {
        return v1;
    }
    v2 = a1->f0x6b8_32;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = (v2 >> 1) ^ v2;
        if (((uint8_t)v3 & 8) == 0) {
            v1 = v3;
        } else {
            *(uint128_u *)local_88 = 0;
            *(uint128_u *)&local_88[16] = 0;
            *(uint128_u *)&local_88[32] = 0;
            *(uint128_u *)local_58 = 0;
            *(uint128_u *)local_48 = 0;
            *(uint64_u *)local_88 = a1->f0x448_64;
            *(uint128_u *)&local_88[8] = *(uint128_u *)((void *)a1 + 1104);
            *(uint128_u *)&local_88[24] = *(uint128_u *)((void *)a1 + 1120);
            *(uint64_u *)&local_88[40] = a1->f0x470_64;
            sub_1402d3fe0(local_58, (void *)a1 + 1144);
            *(uint8_t *)local_48 = a1->f0x488_8;
            *(uint8_t *)&local_48[1] = a1->f0x489_8;
            *(uint32_u *)&local_48[8] = (a1->f0x6b8_32 >> 4) & 1;
            sub_140c46840(a1, sub_140467610(&local_a0, (void *)a1 + 1376), local_88) /* likely */;
            v4 = a1->f0x6b8_32;
            a1->f0x6b8_32 = (((v4 >> 1) ^ v4) & 8) ^ v4;
            *(uint64_u *)&local_58[8] = 0;
            v5 = *(uint64_u *)local_58;
            if (v5 == 0) {
                v1 = v4;
            } else {
                v1 = sub_140324820(v5) /* likely */;
            }
        }
    }
    if ((int32_t)a1->f0x6e8_32 < 1) {
        return v1;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = a1->f0x6e0_64 + v6;
        v9 = (void *)(v8 + 76);
        if (((uint8_t)((*(uint32_u *)v9 >> 1) ^ *(uint32_u *)v9) & 1) == 0) goto continue_b27;
        *(uint128_u *)local_88 = 0;
        *(uint128_u *)&local_88[16] = 0;
        *(uint128_u *)&local_88[32] = 0;
        *(uint128_u *)local_58 = 0;
        *(uint128_u *)local_48 = 0;
        *(uint64_u *)local_88 = *(uint64_u *)v8;
        *(uint128_u *)&local_88[8] = *(uint128_u *)(v8 + 8);
        *(uint128_u *)&local_88[24] = *(uint128_u *)(v8 + 24);
        *(uint64_u *)&local_88[40] = *(uint64_u *)(v8 + 40);
        sub_1402d3fe0(local_58, v8 + 48);
        *(uint8_t *)local_48 = *(uint8_t *)(v8 + 64);
        *(uint8_t *)&local_48[1] = *(uint8_t *)(v8 + 65);
        *(uint32_u *)&local_48[8] = (*(uint32_u *)v9 >> 1) & 1;
        local_a0 = (uint64_t)&local_b8;
        local_b8 = 0;
        local_b0 = 0;
        local_ac = 0;
        if ((void *)&local_b8 == &a1->f0x560_64) {
            v10 = 0;
        } else {
            v11 = a1->f0x568_32;
            if (v11 < 1) {
                v10 = 0;
            } else {
                local_b0 = 0;
                local_ac = v11;
                local_b8 = sub_140324c10(0, (uint32_t)(v11 << 5), 8) /* likely */;
                v12 = a1->f0x568_32;
                if (v12 < 1) {
                    v10 = v12;
                } else {
                    v13 = 0;
                    v14 = 0;
                    do {
                        v15 = (void *)(local_b8 + v13);
                        v16 = (void *)(((int64_t)v14 << 5) + a1->f0x560_64);
                        *(uint32_u *)(v15 + 16) = 0;
                        *(uint64_u *)(v15 + 24) = 0;
                        sub_140303d60(v15, v16);
                        v17 = v14 + 1;
                        v18 = a1->f0x568_32;
                        v13 = v13 + 32;
                        v14 = v17;
                    } while (v14 < v18);
                    v10 = v18;
                }
            }
            local_b0 = v10;
        }
        local_a0 = (uint64_t)&local_b8;
        if (v10 >= 1) {
            v19 = 0;
            do {
                v20 = ((int64_t)v19 << 5) + local_b8;
                if (v20 == 0) {
                    v21 = v10;
                } else {
                    local_a8 = 0;
                    VCALL(a1, 69)(a1, local_a8, v20, local_88, 0) /* likely */;
                    v21 = local_b0;
                }
                if (v10 <= v21) {
                    v10 = v21;
                    goto continue_b24;
                }
                if (v10 - v21 >= 2) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TriggerOnlineDelegates(): Too many delegates where removed during processing") /* likely */;
                    v21 = local_b0;
                }
                v19 = v19 - 1;
                v10 = v21;
            continue_b24:
                v22 = v19 + 1;
                v19 = v22;
            } while (v19 < v10);
        }
        sub_1403ed520(&local_b8);
        v23 = *(uint32_u *)v9;
        *(uint32_u *)v9 = (((v23 >> 1) ^ v23) & 1) ^ v23;
        *(uint64_u *)&local_58[8] = 0;
        v24 = *(uint64_u *)local_58;
        if (v24 == 0) {
            v1 = v23;
        } else {
            v1 = sub_140324820(v24) /* likely */;
        }
    continue_b27:
        v25 = v7 + 1;
        v6 = v6 + 80;
        v7 = v25;
    } while (v7 < (int32_t)a1->f0x6e8_32);
    return v1;
}
