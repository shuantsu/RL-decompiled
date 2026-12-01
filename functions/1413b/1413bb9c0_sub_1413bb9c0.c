/* sub_1413bb9c0 @ 0x1413bb9c0
 * 341 bytes, 23 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bba0d sub_1413bcdd0
 *   0x1413bba6a sub_14135f680
 *   0x1413bba79 sub_14137b5a0
 *   0x1413bba9e sub_1413f6650
 *   0x1413bbab5 sub_14137b5a0
 *   0x1413bbace (indirect)
 *   0x1413bbb02 sub_14137b5a0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413bb9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413bb9c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413bb9c0_35 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413bb9c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb9c0_1) == 24, "");

struct s_1413bb9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bb9c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb9c0_0) == 64, "");

struct s_1413bb9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bb9c0_33 * */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb9c0_32) == 113, "");

struct s_1413bb9c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bcdd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb9c0_33) == 72, "");

struct s_1413bcdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413bb9c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb9c0_34) == 80, "");

struct s_1413bb9c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb9c0_35) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bb9c0 sub_1413bb9c0 (341 bytes)
// likely: the result (heuristic)
struct s_1413bb9c0_1 *sub_1413bb9c0(struct s_1413bb9c0_0 *a1, struct s_1413bb9c0_1 *a2, void *a3)
{
    struct s_1413bb9c0_35 *v1, *v6;
    struct s_1413bb9c0_32 *v2;
    struct s_1413bb9c0_34 *v3;
    uint8_t v4;
    uint64_t v5, v8, v9;
    uint32_t v7;
    struct s_14135f680_0 *v10;
    struct s_14137b5a0_0 *v11;
    void *v12;
    uint32_t local_28;
    uint8_t local_20[8];
    uint8_t local_18[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    shadow_0 = *(uint32_u *)a3;
    if ((uint8_t)sub_1413bcdd0(*(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 24) + 64), &local_28, &shadow_0) == 0) {
        v1 = *(ptr_u *)local_20;
    } else {
        v2 = (struct s_1413bb9c0_32 *)a1->f0x38_64;
        v3 = (void *)v2 + 48;
        if (local_28 != 0) {
            v4 = v2->f0x70_8;
            *(uint128_u *)local_18 = 0;
            if (v4 == 0) {
                v5 = *(uint32_u *)local_20;
                sub_1413f6650(v3, local_18, v5);
                v6 = *(ptr_u *)local_18;
                v3 = *(ptr_u *)&local_18[8];
            } else {
                v7 = *(uint32_u *)local_20;
                if (v7 >= v2->f0x38_32) {
                    v8 = v7;
                    sub_1413f6650(v3, local_18, v8);
                    v6 = *(ptr_u *)local_18;
                    v3 = *(ptr_u *)&local_18[8];
                } else {
                    v9 = v2->f0x40_64 + ((uint64_t)v7 << 4);
                    v10 = *(ptr_u *)v9;
                    if (v10 != NULL) {
                        sub_14135f680(v10);
                        v11 = *(ptr_u *)local_18;
                        if (v11 != NULL) {
                            sub_14137b5a0(v11);
                        }
                    }
                    v6 = *(ptr_u *)v9;
                    *(ptr_u *)local_18 = v6;
                    v3 = *(ptr_u *)(v9 + 8);
                    *(ptr_u *)&local_18[8] = v3;
                }
            }
            if (v6 != NULL) {
                sub_14137b5a0(v6);
            }
            v1 = *(ptr_u *)local_20;
        } else {
            v6 = *(ptr_u *)local_20;
            v1 = v6;
        }
        if (v6 != NULL) {
            v12 = (void *)v6->f0x0_64;
            a2->f0x10_64 = (uint64_t)v6;
            if ((VTCALL(v12, 2)(v6) /* likely */ >> 15) & 1) {
                a2->f0x8_64 = v3->f0x48_64;
                a2->f0x0_64 = (uint64_t)v6;
            }
        }
    }
    if (local_28 == 0 && v1 != NULL) {
        sub_14137b5a0(v1);
    }
    return a2;
}
