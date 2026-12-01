/* sub_1407a74d0 @ 0x1407a74d0
 * 352 bytes, 21 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a74fa sub_1407814b0
 *   0x1407a75ed sub_1407a28d0
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407a74d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1407a74d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a74d0_0) == 76, "");

struct s_1407a74d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a74d0_2) == 40, "");

// 0x1407a74d0 sub_1407a74d0 (352 bytes)
// likely: the result (heuristic)
uint64_t sub_1407a74d0(struct s_1407a74d0_0 *a1, void *a2, struct s_1407a74d0_2 *a3)
{
    uint64_t v1, v3, v8, v11, v12, v13, v15;
    int32_t v2, v5;
    uint32_t v4, v6, v9, v14;
    void *v7, *v10;
    uint128_t v16;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a2;
    sub_1407814b0(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = a1->f0x40_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + ((((int64_t)v2 - 1) & (int32_t)v1) << 2));
        if (v4 == -1) {
            v5 = v4;
            v6 = v4;
        } else {
            v7 = (void *)a1->f0x0_64;
            v5 = v4;
            for (;;) {
                v8 = (int64_t)v5 * 56 + (uint64_t)v7;
                v9 = *(uint32_u *)(v8 + 48);
                if (*(uint64_u *)v8 == v1) {
                    v6 = v9;
                    break;
                }
                if (v9 == -1) {
                    v5 = v9;
                    v6 = v9;
                    break;
                }
                v5 = v9;
            }
        }
        v10 = (void *)a1->f0x0_64;
        while (v5 != -1) {
            v11 = (int64_t)v5 * 56 + 8 + (uint64_t)v10;
            v12 = *(uint64_u *)v11;
            if (v12 != 0 && v12 == a3->f0x0_64 && a3->f0x18_16 == *(uint16_u *)(v11 + 24) && a3->f0x1a_16 == *(uint16_u *)(v11 + 26)) {
                if (v11 == 0) break;
                return v11;
            }
            if (v6 == -1) break;
            v5 = v6;
            for (;;) {
                v13 = (int64_t)v5 * 56 + (uint64_t)v10;
                v14 = *(uint32_u *)(v13 + 48);
                if (*(uint64_u *)v13 == v1) break;
                if (v14 == -1) goto break_1407a75b9;
                v5 = v14;
            }
            v6 = v14;
        }
    }
break_1407a75b9:
    v15 = *(uint64_u *)a2;
    v16 = *(uint128_u *)((void *)a3 + 16);
    local_30 = *(uint128_u *)a3;
    local_38 = v15;
    local_10 = a3->f0x20_64;
    local_20 = v16;
    sub_1407a28d0(a1, &shadow_0, &local_38, 0);
    return a1->f0x0_64 + ((int64_t)(int32_t)shadow_0 * 56 + 8);
}
