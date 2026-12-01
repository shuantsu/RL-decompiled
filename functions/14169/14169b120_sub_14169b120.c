/* sub_14169b120 @ 0x14169b120
 * 368 bytes, 5 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169b278 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169b120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169b120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b120_1) == 96, "");

struct s_14169b120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169b120_0) == 408, "");

// 0x14169b120 sub_14169b120 (368 bytes)
// likely: that there is no result (heuristic)
void sub_14169b120(struct s_14169b120_0 *a1, struct s_14169b120_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v4, v6, v12, v19;
    void *v2, *v3, *v5;
    uint32_t v7, v8, v9, v10, v11, v14, v15, v17, v18;
    int64_t v13, v16;
    uint8_t local_44[8];
    uint8_t local_3c[28];

    v1 = a5;
    v2 = (void *)a1->f0x190_64;
    v3 = a3 + 16;
    v4 = (uint64_t)local_3c;
    v5 = (void *)a2->f0x58_64;
    v6 = 3;
    do {
        v7 = *(int16_u *)(v3 + 16) * *(uint32_u *)(v5 + 64);
        v8 = ((*(int16_u *)(v3 - 16) * *(uint32_u *)v5) << 13) + 1024;
        v9 = v7 * 5793 + v8;
        v10 = *(uint32_u *)(v5 + 32) * *(int16_u *)v3;
        *(uint32_u *)v4 = (int32_t)(v8 - v7 * 0x2d42) >> 11;
        v11 = v10 * 0x2731;
        *(uint32_u *)(v4 + 12) = (int32_t)(v9 - v11) >> 11;
        *(uint32_u *)(v4 - 12) = (int32_t)(v9 + v11) >> 11;
        v3 = v3 + 2;
        v4 = v4 + 4;
        v5 = v5 + 4;
        v6 = v6 - 1;
    } while (v6 != 0);
    v12 = (uint64_t)local_44;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(v12 + 4);
        v15 = *(uint32_u *)v12 * 0x2731;
        v16 = v13 + 1;
        v17 = (*(uint32_u *)(v12 - 4) + 16) << 13;
        v18 = v14 * 5793 + v17;
        v19 = *(uint64_u *)(a4 + (v13 << 3)) + v1;
        *(uint8_t *)v19 = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v18 + v15) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v19 + 2) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v18 - v15) >> 18) & 0x3ff) + 128);
        *(uint8_t *)(v19 + 1) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v17 - v14 * 0x2d42) >> 18) & 0x3ff) + 128);
        v12 = v12 + 12;
        v13 = v16;
    } while (v13 < 3);
    return;
}
