/* sub_140e338d0 @ 0x140e338d0
 * 344 bytes, 15 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e33a04 sub_1402d86e0
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e338d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_140e338d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e338d0_0) == 44, "");

struct s_140e338d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e338d0_32) == 28, "");

// 0x140e338d0 sub_140e338d0 (344 bytes)
// likely: the result (heuristic)
void *sub_140e338d0(struct s_140e338d0_0 *a1, void *a2)
{
    int32_t v1, v10, v12, v13, v17, v21;
    void *v2, *v22;
    uint32_t v3, v4, v5, v6, v9, v11, v14, v15, v16, v18;
    uint64_t v7, v8;
    uint128_t v19, v20;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[8];
    uint8_t local_30[16];
    uint8_t local_20[16];
    uint64_t local_10;

    v1 = a1->f0x28_32;
    v2 = (void *)a1 + 16;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 1;
        v6 = 0;
    } else {
        v7 = a1->f0x20_64;
        v8 = (v7 == 0 ? (uint64_t)v2 : 0) | v7;
        v9 = *(uint32_u *)v8;
        v10 = (v1 - 1) / 32;
        if (v9 != 0) {
            v11 = v9;
            v6 = 0;
            v4 = 0;
        } else {
            v12 = 0;
            v6 = 0;
            do {
                v6 = v6 + 32;
                v13 = v12 + 1;
                if (v13 > v10) {
                    v3 = v1;
                    v4 = v13;
                    v5 = 1;
                    goto L_b8;
                }
                v14 = *(uint32_u *)(v8 + ((int64_t)v12 << 2) + 4);
                v12 = v13;
            } while (v14 == 0);
            v11 = v14;
            v4 = v13;
        }
        v15 = -v11 & v11;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)(uint32_t)v10 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v6 - v16 + 31;
        v3 = v17 > v1 ? v1 : v17;
        v5 = v15;
    }
L_b8:
    *(uint32_u *)&local_48[12] = v3;
    v18 = *(uint32_u *)&local_48[12];
    *(ptr_u *)local_58 = a1;
    *(uint32_u *)&local_58[8] = v4;
    *(uint32_u *)&local_58[12] = v5;
    v19 = *(uint128_u *)local_58;
    *(ptr_u *)local_48 = v2;
    *(uint32_u *)&local_48[8] = 0xffffffff;
    v20 = *(uint128_u *)local_48;
    *(uint32_u *)local_38 = v6;
    *(uint128_u *)local_30 = v19;
    *(uint32_u *)&local_38[4] = v18;
    local_10 = *(uint64_u *)local_38;
    *(uint128_u *)local_20 = v20;
    for (;;) {
        v21 = (uint32_t)(*(uint64_u *)&local_20[8] >> 32);
        if (v21 < 0 || v21 >= *(int32_u *)(*(uint64_u *)local_20 + 24)) {
            return NULL;
        }
        v22 = (void *)(*(uint64_u *)*(uint64_u *)local_30 + ((int64_t)v21 << 5));
        if (*(uint64_u *)(v22 + 16) == (uint64_t)a2) break;
        *(uint32_u *)&local_20[8] = *(uint32_u *)&local_20[8] & ~(uint32_t)(*(uint64_u *)&local_30[8] >> 32);
        sub_1402d86e0(&local_30[8]);
    }
    return v22;
}
