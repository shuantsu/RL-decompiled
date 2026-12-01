/* sub_140389f60 @ 0x140389f60
 * 786 bytes, 38 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140389f9c (indirect)
 *   0x140389fcb sub_1402d7bd0
 *   0x140389ff2 sub_140324c10
 *   0x14038a017 memset (import)
 *   0x14038a04f sub_14038f7b0
 *   0x14038a071 sub_1403a6150
 *   0x14038a0a5 sub_14037a120
 *   0x14038a0b8 sub_140324820
 *   0x14038a100 (indirect)
 *   0x14038a11d (indirect)
 *   0x14038a13f (indirect)
 *   0x14038a15c (indirect)
 *   0x14038a17f (indirect)
 *   0x14038a19c (indirect)
 *   0x14038a1bf (indirect)
 *   0x14038a1dc (indirect)
 *   0x14038a1ff (indirect)
 *   0x14038a21c (indirect)
 *   0x14038a23f sub_14037b600
 * structure: 18 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140389f60(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_140389f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140389f60_32 * */
    uint8_t _pad_0x68[60];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[320];
    uint64_t f0x1f0_64; /* pointer */
    uint8_t _pad_0x1f8[72];
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389f60_0) == 580, "");

struct s_140389f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389f60_32) == 296, "");

struct s_140389f60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389f60_33) == 8, "");

// 0x140389f60 sub_140389f60 (786 bytes)
// likely: the result (heuristic)
int32_t sub_140389f60(struct s_140389f60_0 *a1)
{
    int32_t v1, v3, v4, v5, v6, v10, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29, v30;
    struct s_140389f60_32 *v2;
    uint64_t v7, v8, v9, v12, v15, v18, v21, v24, v27;
    struct s_140389f60_33 *v11;
    uint8_t local_58[16];
    uint128_t local_48;
    uint32_t local_38;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a1->f0xa4_32;
    if (v1 == -1) {
        return 1;
    }
    VCALL(&a1->f0x1f0_64, 14)((void *)a1 + 496, (int64_t)v1) /* likely */;
    v2 = (struct s_140389f60_32 *)a1->f0x60_64;
    v3 = a1->f0xa8_32;
    v4 = v2->f0x120_32;
    v5 = v4 + v3;
    v2->f0x120_32 = v5;
    v6 = v2->f0x124_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 24);
        v2->f0x124_32 = v7;
        v8 = v2->f0x118_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            v2->f0x118_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 3, 8) /* likely */;
        }
    }
    memset(v2->f0x118_64 + (int64_t)v4 * 24, 0, (int64_t)v3 * 24) /* likely */;
    if ((int32_t)a1->f0xa8_32 >= 1) {
        v9 = 0;
        v10 = 0;
        do {
            *(uint64_u *)local_58 = 0;
            *(uint64_u *)&local_58[8] = 0;
            sub_14038f7b0((void *)a1 + 496, local_58);
            v11 = (struct s_140389f60_33 *)sub_1403a6150(shadow_0, *(uint32_u *)&local_58[8] != 0 ? *(uint64_u *)local_58 : (uint64_t)&g_141a682c0, 1);
            *(uint64_u *)(v9 + *(uint64_u *)(a1->f0x60_64 + 280)) = v11->f0x0_64;
            sub_14037a120((void *)a1 + 496, *(uint64_u *)(a1->f0x60_64 + 280) + (((int64_t)v10 * 3 + 1) << 3));
            *(uint64_u *)&local_58[8] = 0;
            v12 = *(uint64_u *)local_58;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)local_58 = 0;
            }
            v13 = v10 + 1;
            v9 = v9 + 24;
            v10 = v13;
        } while (v10 < (int32_t)a1->f0xa8_32);
    }
    if ((int32_t)a1->f0xac_32 < 1) {
        return 1;
    }
    v14 = 0;
    do {
        if (a1->f0x240_32 == 0) {
            VCALL(&a1->f0x1f0_64, 1)((void *)a1 + 496, local_58, 4) /* likely */;
        } else {
            v15 = (uint64_t)&local_58[3];
            v16 = 3;
            do {
                VCALL(&a1->f0x1f0_64, 1)((void *)a1 + 496, v15, 1) /* likely */;
                v17 = v16 - 1;
                v15 = v15 - 1;
                v16 = v17;
            } while (v16 > -1);
        }
        if (a1->f0x240_32 == 0) {
            VCALL(&a1->f0x1f0_64, 1)((void *)a1 + 496, &local_58[4], 4) /* likely */;
        } else {
            v18 = (uint64_t)&local_58[7];
            v19 = 3;
            do {
                VCALL(&a1->f0x1f0_64, 1)((void *)a1 + 496, v18, 1) /* likely */;
                v20 = v19 - 1;
                v18 = v18 - 1;
                v19 = v20;
            } while (v19 > -1);
        }
        if (a1->f0x240_32 == 0) {
            VCALL(&a1->f0x1f0_64, 1)((void *)a1 + 496, &local_58[8], 4) /* likely */;
        } else {
            v21 = (uint64_t)&local_58[11];
            v22 = 3;
            do {
                VCALL(&a1->f0x1f0_64, 1)((void *)a1 + 496, v21, 1) /* likely */;
                v23 = v22 - 1;
                v21 = v21 - 1;
                v22 = v23;
            } while (v22 > -1);
        }
        if (a1->f0x240_32 == 0) {
            VCALL(&a1->f0x1f0_64, 1)((void *)a1 + 496, &local_58[12], 4) /* likely */;
        } else {
            v24 = (uint64_t)&local_58[15];
            v25 = 3;
            do {
                VCALL(&a1->f0x1f0_64, 1)((void *)a1 + 496, v24, 1) /* likely */;
                v26 = v25 - 1;
                v24 = v24 - 1;
                v25 = v26;
            } while (v25 > -1);
        }
        if (a1->f0x240_32 == 0) {
            VCALL(&a1->f0x1f0_64, 1)((void *)a1 + 496, shadow_0, 4) /* likely */;
        } else {
            v27 = (uint64_t)&shadow_0[3];
            v28 = 3;
            do {
                VCALL(&a1->f0x1f0_64, 1)((void *)a1 + 496, v27, 1) /* likely */;
                v29 = v28 - 1;
                v27 = v27 - 1;
                v28 = v29;
            } while (v28 > -1);
        }
        local_48 = *(uint128_u *)local_58;
        local_38 = *(uint32_u *)shadow_0;
        sub_14037b600((void *)a1 + 384, shadow_1, &local_48, 0);
        v30 = v14 + 1;
        v14 = v30;
    } while (v14 < (int32_t)a1->f0xac_32);
    return 1;
}
