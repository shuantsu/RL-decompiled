/* sub_141406bb0 @ 0x141406bb0
 * 499 bytes, 12 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141406bd7 sub_141475e70
 *   0x141406c22 sub_141395660
 *   0x141406c30 sub_141475bc0
 *   0x141406c3f sub_141395570
 *   0x141406c78 sub_141407490
 *   0x141406c85 sub_1414760a0
 *   0x141406cfb sub_141407490
 *   0x141406d08 sub_1414760a0
 *   0x141406d74 sub_1414074f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i64@rax sub_141406bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141406bb0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_141406bb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406bb0_3) == 56, "");

struct s_141406bb0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141406bb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406bb0_16) == 24, "");

struct s_141406bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406bb0_32) == 32, "");

// 0x141406bb0 sub_141406bb0 (499 bytes)
// likely: the result (heuristic)
void *sub_141406bb0(void *a1, uint64_t a2, uint64_t a3, struct s_141406bb0_3 *a4)
{
    uint64_t v1, v2, v5, v6, v7, v9, v10, v12, v16, v17, v19;
    struct s_141406bb0_16 *v3;
    struct s_141406bb0_32 *v4;
    void *v8, *v11, *v13, *v14, *v15, *v18, *v20;

    v1 = a3 - 1;
    v2 = a2 >> 4;
    v3 = (struct s_141406bb0_16 *)sub_141475e70(a1, v2, v1);
    if (v3 == NULL) {
        return (void *)v3;
    }
    if ((((uint64_t)(v3->f0x8_32 & 0xf) << 4) | (v3->f0x0_32 & 0xf)) < 3) {
        v4 = (struct s_141406bb0_32 *)sub_141395660(*(uint64_u *)&g_14251fcb0, v3);
    } else {
        v4 = (struct s_141406bb0_32 *)v3->f0x10_64;
        if (v4 == NULL) {
            v4 = (struct s_141406bb0_32 *)sub_141395660(*(uint64_u *)&g_14251fcb0, v3);
        }
    }
    v5 = sub_141475bc0(v3, v1);
    sub_141395570(v4->f0x18_64, a4);
    a4->f0x30_64 = (uint64_t)v4;
    v6 = ((((uint64_t)(v3->f0x8_32 & 0xf) << 4) | (v3->f0x0_32 & 0xf)) << 4) - v5 - a2 + (uint64_t)v3;
    v7 = v5 - (uint64_t)v3;
    if (v5 != (uint64_t)v3) {
        sub_141407490(v3, v7, v4);
        sub_1414760a0(a1, v3);
        v8 = (void *)a4->f0x10_64;
        v9 = (uint64_t)v3 - a4->f0x18_64;
        v10 = (int64_t)v9 >> 4;
        v11 = v8 + (v10 >> 4 << 2);
        v12 = v10 - 1 + (v7 >> 4);
        *(uint32_u *)v11 = *(uint32_u *)v11 & ~((uint32_t)3 << (((uint8_t)(v9 >> 4) << 1) & 0x1e));
        v13 = v8 + (v12 >> 4 << 2);
        *(uint32_u *)v13 = *(uint32_u *)v13 & ~((uint32_t)3 << (((uint8_t)v12 << 1) & 0x1e));
    }
    if (v6 != 0) {
        v14 = (void *)(v5 + a2);
        sub_141407490(v14, v6, v4);
        sub_1414760a0(a1, v14);
        v15 = (void *)a4->f0x10_64;
        v16 = v5 - a4->f0x18_64 + a2;
        v17 = (int64_t)v16 >> 4;
        v18 = v15 + (v17 >> 4 << 2);
        v19 = v17 - 1 + (v6 >> 4);
        *(uint32_u *)v18 = *(uint32_u *)v18 & ~((uint32_t)3 << (((uint8_t)(v16 >> 4) << 1) & 0x1e));
        v20 = v15 + (v19 >> 4 << 2);
        *(uint32_u *)v20 = *(uint32_u *)v20 & ~((uint32_t)3 << (((uint8_t)v19 << 1) & 0x1e));
    }
    sub_1414074f0(a4->f0x10_64, (int64_t)(v5 - a4->f0x18_64) >> 4, v2);
    return (void *)v5;
}
