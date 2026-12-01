/* sub_14168f8c0 @ 0x14168f8c0
 * 279 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168f8fd sub_1416905b0
 *   0x14168f966 sub_14168fff0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14168f8c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168e9f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14168f8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14168f8c0_33 * */
    uint8_t _pad_0x30[300];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[104];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[52];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[68];
    uint64_t f0x248_64; /* struct s_14168f8c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f8c0_0) == 592, "");

struct s_14168f8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f8c0_32) == 52, "");

struct s_14168f8c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168f8c0_33) == 16, "");

// 0x14168f8c0 sub_14168f8c0 (279 bytes)
// likely: the result (heuristic)
uint64_t sub_14168f8c0(struct s_14168f8c0_0 *a1, void *a2)
{
    struct s_14168f8c0_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v7, v8, v11;
    struct s_14168f8c0_33 *v4, *v14;
    uint32_t v6, v12;
    int32_t v9, v13;
    void *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;

    v1 = (struct s_14168f8c0_32 *)a1->f0x248_64;
    v2 = (uint32_t)1 << ((uint8_t)a1->f0x200_32 & 0x1f);
    if (a1->f0x15c_32 != 0 && v1->f0x30_32 == 0) {
        v3 = sub_1416905b0(a1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
    }
    v4 = (struct s_14168f8c0_33 *)a1->f0x28_64;
    v5 = v1->f0x10_32;
    v6 = v1->f0x14_32;
    v7 = v4->f0x0_64;
    v8 = v4->f0x8_64;
    local_38 = v7;
    local_30 = v8;
    local_20 = (uint64_t)a1;
    if ((int32_t)a1->f0x1c8_32 >= 1) {
        v9 = 0;
        do {
            v10 = *(ptr_u *)a2;
            if ((int32_t)v6 <= 0) {
                v11 = sub_14168fff0(&local_38, v5, v6, 1);
                if ((uint8_t)v11 == 0) {
                    return (v11 & 0xffffffffffffff00) | 0;
                }
                v6 = local_24;
                v5 = local_28;
            }
            v12 = v6 - 1;
            if (((uint8_t)((int32_t)v5 >> ((uint8_t)v12 & 0x1f)) & 1) != 0) {
                *(uint16_u *)v10 = *(uint16_u *)v10 | v2;
            }
            v13 = v9 + 1;
            a2 = a2 + 8;
            v6 = v12;
            v9 = v13;
        } while (v9 < (int32_t)a1->f0x1c8_32);
        v7 = local_38;
        v8 = local_30;
        v6 = v12;
    }
    *(uint64_u *)a1->f0x28_64 = v7;
    v14 = (struct s_14168f8c0_33 *)a1->f0x28_64;
    v14->f0x8_64 = v8;
    v1->f0x30_32 = v1->f0x30_32 - 1;
    v1->f0x10_32 = v5;
    v1->f0x14_32 = v6;
    return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
}
