/* sub_140945b90 @ 0x140945b90
 * 219 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_140945b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140945b90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[1];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945b90_2) == 16, "");

struct s_140945b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[324];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945b90_0) == 628, "");

struct s_140945b90_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945b90_1) == 16, "");

// 0x140945b90 sub_140945b90 (219 bytes)
// likely: the result (heuristic)
struct s_140945b90_1 *sub_140945b90(struct s_140945b90_0 *a1, struct s_140945b90_1 *a2, struct s_140945b90_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v5, v6;
    uint64_t v2;
    uint32_t v3, v4, v8, v9, v10, v12, v13;
    void *v7, *v11;
    uint8_t local_18[16];

    v1 = a5;
    v2 = a3->f0x0_64;
    v3 = a3->f0x9_8;
    v4 = a3->f0xc_32;
    v5 = a3->f0xa_8;
    v6 = a3->f0x8_8;
    v7 = (void *)a1 + 40;
    v8 = a1->f0x128_32;
    v9 = a1->f0x270_32;
    *(uint64_u *)local_18 = v2;
    *(uint32_u *)&local_18[8] = v3;
    *(uint32_u *)&local_18[12] = v4;
    if (v8 != 0) {
        v10 = 0;
        do {
            v11 = v7 + ((uint64_t)v10 << 4);
            if (*(uint64_u *)v11 == v2 && *(uint32_u *)(v11 + 8) == v3 && *(uint32_u *)(v11 + 12) == v4) goto L_b7;
            v12 = v10 + 1;
            v10 = v12;
        } while (v10 < v8);
    }
    *(uint128_u *)(v7 + ((uint64_t)v8 << 4)) = *(uint128_u *)local_18;
    v13 = a1->f0x128_32;
    a1->f0x128_32 = v13 + 1;
    v10 = v13;
L_b7:
    a2->f0x0_8 = v10;
    a2->f0x4_8 = v1;
    a2->f0x2_8 = v5;
    a2->f0x3_8 = a4;
    a2->f0xc_32 = v9;
    a2->f0x1_8 = v6;
    a2->f0x8_32 = v4;
    return a2;
}
