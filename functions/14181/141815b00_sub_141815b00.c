/* sub_141815b00 @ 0x141815b00
 * 483 bytes, 23 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141815b76 sub_141809e90
 *   0x141815bf2 sub_141809e90
 *   0x141815c4d sub_141809e90
 *   0x141815caa sub_141809e90
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423acb70 g_1423acb70 read 8
 * interface:
 *   signature: void sub_141815b00(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141815a40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141815b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[28];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815b00_0) == 236, "");

struct s_141815b00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141815b00_1) == 24, "");

// 0x141815b00 sub_141815b00 (483 bytes)
// likely: that there is no result (heuristic)
void sub_141815b00(struct s_141815b00_0 *a1, struct s_141815b00_1 *a2, uint8_t a3)
{
    uint32_t v1, v6;
    uint128_t v2, v4, v7, v9, v11, v13, v17, v19;
    uint64_t v3, v8, v12, v16, v18;
    void *v5, *v10, *v14, *v15, *v20;

    if (a1->f0xc0_32 != 0) {
        if (a3 != 0) {
            v1 = a1->f0x88_64 / *(uint64_u *)&g_1423acb70;
            a1->f0xc4_32 = v1;
            a1->f0xc8_32 = v1;
        }
        v2 = *(uint128_u *)((void *)a1 + 184);
        v3 = a2->f0x8_64;
        v4 = *(uint128_u *)&a1->f0xc8_32;
        if (a2->f0x10_64 <= v3) {
            sub_141809e90(a2, (uint32_t)(((int64_t)(v3 - a2->f0x0_64) >> 5 << 1) + 2));
        }
        v5 = (void *)a2->f0x8_64;
        *(uint128_u *)v5 = v2;
        *(uint128_u *)(v5 + 16) = v4;
        a2->f0x8_64 = a2->f0x8_64 + 32;
    }
    if (a1->f0xe0_32 != 0) {
        if (a3 != 0) {
            v6 = a1->f0x90_64 / *(uint64_u *)&g_1423acb70;
            a1->f0xe4_32 = v6;
            a1->f0xe8_32 = v6;
        }
        v7 = *(uint128_u *)((void *)a1 + 216);
        v8 = a2->f0x8_64;
        v9 = *(uint128_u *)&a1->f0xe8_32;
        if (a2->f0x10_64 <= v8) {
            sub_141809e90(a2, (uint32_t)(((int64_t)(v8 - a2->f0x0_64) >> 5 << 1) + 2));
        }
        v10 = (void *)a2->f0x8_64;
        *(uint128_u *)v10 = v7;
        *(uint128_u *)(v10 + 16) = v9;
        a2->f0x8_64 = a2->f0x8_64 + 32;
    }
    if (a1->f0xa0_32 != 0) {
        v11 = *(uint128_u *)((void *)a1 + 152);
        v12 = a2->f0x8_64;
        v13 = *(uint128_u *)((void *)a1 + 168);
        if (a2->f0x10_64 <= v12) {
            sub_141809e90(a2, (uint32_t)(((int64_t)(v12 - a2->f0x0_64) >> 5 << 1) + 2));
        }
        v14 = (void *)a2->f0x8_64;
        *(uint128_u *)v14 = v11;
        *(uint128_u *)(v14 + 16) = v13;
        a2->f0x8_64 = a2->f0x8_64 + 32;
    }
    v15 = (void *)a1 + 248;
    v16 = 4;
    do {
        if (*(uint32_u *)(v15 + 8) == 0) goto continue_b21;
        v17 = *(uint128_u *)v15;
        v18 = a2->f0x8_64;
        v19 = *(uint128_u *)(v15 + 16);
        if (a2->f0x10_64 <= v18) {
            sub_141809e90(a2, (uint32_t)(((int64_t)(v18 - a2->f0x0_64) >> 5 << 1) + 2));
        }
        v20 = (void *)a2->f0x8_64;
        *(uint128_u *)v20 = v17;
        *(uint128_u *)(v20 + 16) = v19;
        a2->f0x8_64 = a2->f0x8_64 + 32;
    continue_b21:
        v15 = v15 + 32;
        v16 = v16 - 1;
    } while (v16 != 0);
    return;
}
