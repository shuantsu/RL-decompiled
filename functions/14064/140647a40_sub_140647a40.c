/* sub_140647a40 @ 0x140647a40
 * 433 bytes, 22 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140647a96 sub_1402d86e0
 *   0x140647af8 sub_140643a40
 *   0x140647b4b sub_1402d86e0
 *   0x140647bd1 sub_140642550
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140647a40(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140647a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647a40_0) == 220, "");

struct s_140647a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647a40_32) == 28, "");

struct s_140647a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    uint64_t f0xa4_64;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[12];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647a40_33) == 192, "");

struct s_140647a40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647a40_34) == 76, "");

// 0x140647a40 sub_140647a40 (433 bytes)
// likely: that there is no result (heuristic)
void sub_140647a40(struct s_140647a40_0 *a1)
{
    void *v1, *v6;
    int32_t v2, v13, v15;
    uint64_t v3, v7;
    struct s_140647a40_33 *v4;
    uint32_t v5, v12, v14;
    uint128_t v8, v9, v10;
    struct s_140647a40_34 *v11;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)a1 + 176;
    local_58 = (uint64_t)v1;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)a1 + 192;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (a1->f0xd8_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    local_30 = (uint64_t)v1;
    local_28 = (uint64_t)v1;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_48 + 24)) break;
        v3 = (int64_t)v2 * 56 + *(uint64_u *)local_58;
        v4 = *(ptr_u *)v3;
        v5 = v4->f0x98_32;
        v6 = (void *)(v3 + 44);
        if (((uint8_t)*(uint32_u *)v6 & 3) == 1 && ((uint8_t)v5 & 1) == 0) {
            sub_140643a40(a1, v3 + 8);
        }
        v7 = v4->f0xa4_64;
        *(uint32_u *)&local_68[8] = v4->f0xac_32;
        v8 = insert128(*(uint128_u *)local_68, v7, 0, 64);
        v9 = insert128(v_shuffle32x4(v8, v8, 3, 0, 5, 6), v4->f0xbc_32, 0, 32);
        v10 = v_shuffle32x4(v9, v9, 1, 2, 7, 4);
        *(uint128_u *)local_68 = v10;
        *(uint128_u *)(v3 + 24) = v10;
        *(uint32_u *)v6 = *(uint32_u *)v6 ^ ((*(uint32_u *)v6 ^ v5) & 1);
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    if (*(uint32_u *)local_20 == 0 || *(uint32_u *)&local_20[4] == 0) {
        return;
    }
    v11 = (struct s_140647a40_34 *)local_28;
    v12 = v11->f0x8_32 - v11->f0x34_32;
    if (v12 < 4) {
        v13 = 1;
    } else {
        v14 = v12 >> 1;
        v13 = (uint32_t)1 << ((uint8_t)((32 - clz32(v14 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v14 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v12 < 1) {
        return;
    }
    v15 = v11->f0x48_32;
    if (v15 != 0) {
        if (v15 >= v13 && v15 <= v13) {
            return;
        }
    }
    v11->f0x48_32 = v13;
    sub_140642550(v11);
    return;
}
