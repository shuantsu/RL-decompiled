/* sub_1402c9a50 @ 0x1402c9a50
 * 419 bytes, 22 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c9b79 sub_1402c7250
 *   0x1402c9baa sub_1402c9d90
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402c9a50(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7df0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1402c9a50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402c9a50_32 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9a50_2) == 116, "");

struct s_1402c9d90_2; /* likely: accessed elsewhere (types.h) */

struct s_1402c9a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9a50_0) == 164, "");

struct s_1402c9a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402c9a50_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1402c9a50_35 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9a50_32) == 44, "");

struct s_1402c9a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9a50_33) == 24, "");

struct s_1402c9a50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9a50_34) == 24, "");

struct s_1402c9a50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9a50_35) == 116, "");

struct s_1402c9a50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9a50_36) == 24, "");

// 0x1402c9a50 sub_1402c9a50 (419 bytes)
// likely: the result (heuristic)
void *sub_1402c9a50(struct s_1402c9a50_0 *a1, uint8_t a2, struct s_1402c9a50_2 *a3, struct s_1402c9d90_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1402c9a50_32 *v1, *v4;
    struct s_1402c9a50_33 *v2;
    struct s_1402c9a50_34 *v3;
    struct s_1402c9a50_35 *v5;
    struct s_1402c9a50_36 *v6;
    int32_t v7, v8, v9, v16;
    uint64_t v10, v11, v17;
    int64_t v12, v13;
    uint32_t v14, v15;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[8];

    v1 = (struct s_1402c9a50_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1402c9a50_33 *)a7;
    v3 = (struct s_1402c9a50_34 *)a6;
    v4 = NULL;
    do {
        if ((int32_t)v1->f0x28_32 <= (int32_t)a1->f0xa0_32) goto continue_b19;
        v5 = (struct s_1402c9a50_35 *)v1->f0x18_64;
        v6 = (struct s_1402c9a50_36 *)a5;
        local_4c = 0xffffffff;
        v7 = v5->f0x68_32 - a3->f0x68_32;
        v8 = v5->f0x70_32 - a3->f0x70_32;
        v9 = v5->f0x6c_32 - a3->f0x6c_32;
        local_58 = v7;
        local_50 = v8;
        v10 = v9 * v6->f0x8_64;
        v11 = v9 * v3->f0x8_64;
        local_54 = v9;
        v12 = v8 * v6->f0x10_64 + v10 + v7 * v6->f0x0_64;
        v13 = v11 + v8 * v3->f0x10_64 + v7 * v3->f0x0_64;
        if (v13 < 1) {
            if (v13 > -1) {
                *(uint64_u *)local_48 = 0;
                v14 = 0;
            } else {
                *(uint64_u *)local_48 = -v13;
                v14 = 0xffffffff;
            }
        } else {
            *(uint64_u *)local_48 = v13;
            v14 = 1;
        }
        *(uint32_u *)local_38 = v14;
        if (v12 <= 0) {
            if (v12 > -1) {
                v12 = 0;
            } else {
                v15 = -v14;
                *(uint32_u *)local_38 = v15;
                v12 = -v12;
                v14 = v15;
            }
        }
        *(uint64_u *)&local_48[8] = v12;
        if (v14 == 0 && v12 == 0) goto continue_b19;
        if (v4 != NULL) {
            v16 = (uint32_t)sub_1402c7250(local_48, v2);
            if (v16 > -1) {
                if (v16 != 0) goto continue_b19;
                v4 = a2 == (uint32_t)((uint32_t)sub_1402c9d90(v4, v1, a4, &local_58) == 2) ? v1 : v4;
                goto continue_b19;
            }
        }
        v17 = *(uint64_u *)local_38;
        *(uint128_u *)v2 = *(uint128_u *)local_48;
        v2->f0x10_64 = v17;
        v4 = v1;
    continue_b19:
        v1 = (struct s_1402c9a50_32 *)v1->f0x0_64;
    } while ((uint64_t)v1 != a3->f0x10_64);
    return (void *)v4;
}
