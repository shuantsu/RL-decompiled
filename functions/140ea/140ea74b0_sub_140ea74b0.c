/* sub_140ea74b0 @ 0x140ea74b0
 * 342 bytes, 20 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea74d6 sub_1404981d0
 *   0x140ea7552 sub_1403b2990
 *   0x140ea75a6 sub_1402e2050
 *   0x140ea75dd sub_1404ab640
 *   0x140ea75f1 sub_1402d86e0
 * structure: 9 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ea74b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140ea74b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea74b0_1) == 56, "");

struct s_140ea74b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea74b0_0) == 76, "");

struct s_140ea74b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea74b0_32) == 28, "");

// 0x140ea74b0 sub_140ea74b0 (342 bytes)
// likely: the result (heuristic)
struct s_140ea74b0_0 *sub_140ea74b0(struct s_140ea74b0_0 *a1, struct s_140ea74b0_1 *a2)
{
    uint32_t v1, v3;
    int32_t v2, v4, v5, v6, v7, v9, v10, v11;
    uint64_t v8;
    uint64_t local_38;
    uint8_t local_30[4];
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32 - a2->f0x34_32;
    sub_1404981d0(a1, v1);
    if (v1 < 4) {
        v2 = 1;
    } else {
        v3 = v1 >> 1;
        v2 = (uint32_t)1 << ((uint8_t)((32 - clz32(v3 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v3 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v1 >= 1) {
        v4 = a1->f0x48_32;
        if (v4 != 0) {
            if (v4 >= v2 && v4 <= v2) goto L_140ea7559;
        }
        a1->f0x48_32 = v2;
        sub_1403b2990(a1);
        goto L_140ea75a1;
    }
L_140ea7559:
    v5 = a1->f0x48_32;
    if (v5 != 0) {
        if (v5 >= 1) {
            v6 = v5;
            v7 = 0;
            do {
                v8 = a1->f0x40_64;
                v9 = v7 + 1;
                *(uint32_u *)(((v8 == 0 ? (uint64_t)a1 + 56 : 0) | v8) + ((((int64_t)v6 - 1) & v7) << 2)) = 0xffffffff;
                v10 = a1->f0x48_32;
                v6 = v10;
                v7 = v9;
            } while (v7 < v6);
        }
    }
L_140ea75a1:
    sub_1402e2050(&local_38, a2);
    for (;;) {
        v11 = local_1c;
        if (v11 < 0 || v11 >= *(int32_u *)(local_28 + 24)) break;
        sub_1404ab640(a1, shadow_0, ((int64_t)v11 << 4) + *(uint64_u *)local_38, 0);
        local_20 = local_20 & ~local_2c;
        sub_1402d86e0(local_30);
    }
    return a1;
}
