/* sub_141427580 @ 0x141427580
 * 414 bytes, 24 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414276c1 sub_141421de0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141427580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141427580_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[720];
            uint32_t f0x2d0_32;
            uint8_t _pad_0x2d4[4];
            uint64_t f0x2d8_64;
            uint8_t _pad_0x2e0[8];
            uint64_t f0x2e8_64; /* pointer */
            uint8_t _pad_0x2f0[72];
            uint64_t f0x338_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[720];
            uint64_t f0x2d0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427580_0) == 832, "");

struct s_141427580_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141427580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427580_32) == 16, "");

// 0x141427580 sub_141427580 (414 bytes)
// likely: the result (heuristic)
int32_t sub_141427580(struct s_141427580_0 *a1, void *a2)
{
    struct s_141427580_32 *v1, *v2, *v3, *v7, *v8, *v13, *v14;
    uint32_t v4, v5, v6, v9, v10, v11;
    uint64_t v12, v16, v17;
    uint128_t v15;
    uint8_t local_28[16];

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return 0;
    }
    v2 = (struct s_141427580_32 *)v1->f0x8_64;
    if (v2 == NULL) {
        *(uint64_u *)a2 = 0;
        return 0;
    }
    v3 = (struct s_141427580_32 *)v2->f0x8_64;
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0;
        return 0;
    }
    for (;;) {
        v4 = v1->f0x0_32 & 0xfffffff;
        v5 = v2->f0x0_32 & 0xfffffff;
        v6 = v3->f0x0_32 & 0xfffffff;
        if (v4 != v5 && v5 != v6 && v6 != v4) break;
        v7 = (struct s_141427580_32 *)v3->f0x8_64;
        if (v7 == NULL) {
            *(uint64_u *)a2 = 0;
            return 0;
        }
        v1 = v2;
        v2 = v3;
        v3 = v7;
    }
    *(ptr_u *)a2 = v1;
    if (v1 == NULL) {
        return 0;
    }
    v8 = NULL;
    v9 = 0;
    while (v8 == NULL || ((v1->f0x0_32 ^ v8->f0x0_32) & 0xfffffff) != 0) {
        v10 = v1->f0x0_32;
        v11 = v9 + 2;
        v12 = *(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v10 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v10 & 0xf) * 20 + 18;
        *(uint16_u *)v12 = *(uint16_u *)v12 + 2;
        v13 = (struct s_141427580_32 *)v1->f0x8_64;
        if (v13 == NULL) {
            return v11;
        }
        v8 = v1;
        v1 = v13;
        v9 = v11;
    }
    v14 = (struct s_141427580_32 *)v1->f0x8_64;
    if (v14 != NULL && v14->f0x8_64 != 0) {
        v15 = *(uint128_u *)(a2 + 16);
        *(uint128_u *)local_28 = *(uint128_u *)a2;
        v16 = a1->f0x2d0_64 >> 4;
        *(ptr_u *)local_28 = v1;
        if (v16 >= a1->f0x2d8_64) {
            sub_141421de0((void *)a1 + 712, v16);
        }
        v17 = *(uint64_u *)(a1->f0x2e8_64 + (v16 << 3)) + ((uint64_t)(a1->f0x2d0_32 & 0xf) << 5);
        *(uint128_u *)v17 = *(uint128_u *)local_28;
        *(uint128_u *)(v17 + 16) = v15;
        a1->f0x2d0_64 = a1->f0x2d0_64 + 1;
    }
    v8->f0x8_64 = 0;
    return v9;
}
