/* sub_141695550 @ 0x141695550
 * 348 bytes, 5 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416955c3 sub_141695930
 *   0x1416955f1 sub_1416956b0
 *   0x141695693 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141695550(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141695550_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141695550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_141695550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695550_0) == 624, "");

struct s_141695550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695550_32) == 56, "");

// 0x141695550 sub_141695550 (348 bytes)
// likely: that there is no result (heuristic)
void sub_141695550(struct s_141695550_0 *a1, int32_t a2, int32_t a3, int32_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    void *v4, *v9;
    uint64_t v10, v11, v12, v13, v14, v15;
    uint8_t local_1d8[128];
    uint8_t local_158[256];

    v1 = a4 >> 2;
    v2 = a3 >> 3;
    v3 = a2 >> 2;
    v4 = *(ptr_u *)(a1->f0x268_64 + 48);
    v5 = (v3 << 5) + 4;
    v6 = (v2 << 5) + 2;
    v7 = (v1 << 5) + 4;
    v8 = (uint32_t)sub_141695930(a1, v5, v6, v7, local_158);
    sub_1416956b0(a1, v5, v6, v7, v8, local_158, local_1d8);
    v9 = v4 + ((int64_t)(int32_t)(v3 << 2) << 3);
    v10 = (uint64_t)local_1d8;
    v11 = 4;
    do {
        v12 = v10;
        v13 = (((int64_t)(int32_t)(v2 << 3) << 5) + (int32_t)(v1 << 2)) << 1;
        v14 = 8;
        do {
            v15 = *(uint64_u *)v9 + v13;
            *(uint16_u *)v15 = *(uint8_t *)v12 + 1;
            *(uint16_u *)(v15 + 2) = *(uint8_t *)(v12 + 1) + 1;
            *(uint16_u *)(v15 + 4) = *(uint8_t *)(v12 + 2) + 1;
            v10 = v12 + 4;
            *(uint16_u *)(v15 + 6) = *(uint8_t *)(v12 + 3) + 1;
            v12 = v10;
            v13 = v13 + 64;
            v14 = v14 - 1;
        } while (v14 != 0);
        v9 = v9 + 8;
        v11 = v11 - 1;
    } while (v11 != 0);
    return;
}
