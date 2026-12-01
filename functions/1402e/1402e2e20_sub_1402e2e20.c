/* sub_1402e2e20 @ 0x1402e2e20
 * 399 bytes, 19 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e2e49 sub_1402eb770
 *   0x1402e2e56 sub_1402e2050
 *   0x1402e2e8b sub_1402e5bc0
 *   0x1402e2ea7 sub_1402e1fc0
 *   0x1402e2f22 sub_1402db140
 *   0x1402e2f8a sub_1402d86e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e2e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1402e2e20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2e20_1) == 56, "");

struct s_1402e2e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2e20_0) == 76, "");

struct s_1402e2e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2e20_32) == 28, "");

struct s_1402e2e20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2e20_33) == 32, "");

// 0x1402e2e20 sub_1402e2e20 (399 bytes)
// likely: the result (heuristic)
struct s_1402e2e20_0 *sub_1402e2e20(struct s_1402e2e20_0 *a1, struct s_1402e2e20_1 *a2)
{
    int32_t v1, v5, v7, v8;
    void *v2;
    struct s_1402e2e20_33 *v3;
    uint32_t v4, v6;
    uint64_t v9, v10, v11;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[4];
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if ((void *)a1 == a2) {
        return a1;
    }
    sub_1402eb770(a1, a2->f0x8_32 - a2->f0x34_32);
    sub_1402e2050(&local_38, a2);
    for (;;) {
        v1 = local_1c;
        if (v1 < 0 || v1 >= *(int32_u *)(local_28 + 24)) break;
        v2 = *(ptr_u *)local_38;
        sub_1402e5bc0(a1, &local_48);
        v3 = (struct s_1402e2e20_33 *)local_40;
        if (v3 != NULL) {
            sub_1402e1fc0(v3, v2 + ((int64_t)v1 << 5));
            v3->f0x18_32 = 0xffffffff;
        }
        v4 = a1->f0x8_32 - a1->f0x34_32;
        if (v4 < 4) {
            v5 = 1;
        } else {
            v6 = v4 >> 1;
            v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v4 >= 1) {
            v7 = a1->f0x48_32;
            if (v7 == 0 || v7 < v5) {
                a1->f0x48_32 = v5;
                sub_1402db140(a1);
                goto continue_b14;
            }
        }
        v8 = (a1->f0x48_32 - 1) & v3->f0x0_32;
        v3->f0x1c_32 = v8;
        v9 = (uint64_t)a1 + 56;
        v10 = a1->f0x40_64;
        v3->f0x18_32 = *(uint32_u *)(((v10 == 0 ? v9 : 0) | v10) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v8) << 2));
        v11 = a1->f0x40_64;
        *(uint32_u *)(((v11 == 0 ? v9 : 0) | v11) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v8) << 2)) = local_48;
    continue_b14:
        local_20 = local_20 & ~local_2c;
        sub_1402d86e0(local_30);
    }
    return a1;
}
