/* sub_1409ae400 @ 0x1409ae400
 * 486 bytes, 20 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ae442 sub_1402d7bd0
 *   0x1409ae462 sub_140324c10
 *   0x1409ae50c sub_1402d7bd0
 *   0x1409ae532 sub_140324c10
 *   0x1409ae586 sub_14096f160
 *   0x1409ae5a8 sub_1409bf4c0
 *   0x1409ae5c1 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409ae400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409ae400_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[36];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae400_2) == 188, "");

struct s_1409ae400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae400_0) == 64, "");

struct s_14096f160_1; /* likely: accessed elsewhere (types.h) */

// 0x1409ae400 sub_1409ae400 (486 bytes)
// likely: the result (heuristic)
int32_t sub_1409ae400(struct s_1409ae400_0 *a1, void *a2, struct s_1409ae400_2 *a3)
{
    int32_t v1, v2, v3, v4, v13, v14, v19;
    uint64_t v5, v6, v7, v9, v10, v15, v17, v20, v21;
    void *v8, *v12, *v18;
    int64_t v11;
    uint32_t v16;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x38_32;
    v2 = v1 + 1;
    a1->f0x38_32 = v2;
    v3 = a1->f0x3c_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 128);
        a1->f0x3c_32 = v4;
        v5 = a1->f0x30_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x30_64 = sub_140324c10(v5, (uint32_t)(v4 << 7), 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 << 7;
    v7 = v6 + a1->f0x30_64;
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(v7 + 16) = 0;
    *(uint128_u *)(v7 + 32) = 0;
    *(uint128_u *)(v7 + 48) = 0;
    *(uint128_u *)(v7 + 64) = 0;
    *(uint128_u *)(v7 + 80) = 0;
    *(uint128_u *)(v7 + 96) = 0;
    *(uint128_u *)(v7 + 112) = 0;
    v8 = (void *)(a1->f0x30_64 + v6);
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((int32_t)a3->f0x88_32 >= 1) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = NULL;
        v13 = 0;
        do {
            v14 = *(uint32_u *)(v9 + a3->f0x80_64);
            if (v14 < 0 || v14 >= (int32_t)a3->f0xb8_32) goto continue_b13;
            v15 = a3->f0xb0_64 + (int64_t)v14 * 12;
            v16 = v10 + 1;
            *(uint32_u *)local_30 = v16;
            if ((int32_t)v16 > (int32_t)v11) {
                v17 = sub_1402d7bd0(v16, v11, 12);
                *(uint32_u *)&local_30[4] = v17;
                v12 = (void *)local_38;
                if (v12 != NULL || (int32_t)v17 >= 1) {
                    v12 = (void *)sub_140324c10(v12, (uint32_t)(v17 * 3) << 2, 8) /* likely */;
                    local_38 = (uint64_t)v12;
                }
            }
            v18 = v12 + (int64_t)(int32_t)v10 * 12;
            *(uint64_u *)v18 = *(uint64_u *)v15;
            *(uint32_u *)(v18 + 8) = *(uint32_u *)(v15 + 8);
            v10 = *(uint32_u *)local_30;
            v11 = *(uint32_u *)&local_30[4];
            v12 = (void *)local_38;
        continue_b13:
            v19 = v13 + 1;
            v9 = v9 + 24;
            v13 = v19;
        } while (v13 < (int32_t)a3->f0x88_32);
    }
    v20 = sub_14096f160(v8, shadow_1, &local_38);
    if ((uint32_t)v20 == 0 || *(uint8_t *)(v8 + 120) == 0) {
        sub_1409bf4c0((void *)a1 + 48, (uint32_t)v1, 1, 1);
    }
    *(uint64_u *)local_30 = 0;
    v21 = local_38;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return v20;
}
