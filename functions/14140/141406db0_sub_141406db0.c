/* sub_141406db0 @ 0x141406db0
 * 352 bytes, 9 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141406dd1 sub_141475fe0
 *   0x141406e17 sub_141395660
 *   0x141406e26 sub_141395570
 *   0x141406e60 sub_141407490
 *   0x141406e6b sub_1414760a0
 *   0x141406ee2 sub_1414074f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i64@rax sub_141406db0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141406db0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_141406db0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406db0_2) == 56, "");

struct s_141406db0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141406db0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406db0_16) == 24, "");

struct s_141406db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406db0_32) == 32, "");

// 0x141406db0 sub_141406db0 (352 bytes)
// likely: the result (heuristic)
struct s_141406db0_16 *sub_141406db0(void *a1, uint64_t a2, struct s_141406db0_2 *a3)
{
    uint64_t v1, v4, v5, v8, v9, v11;
    struct s_141406db0_16 *v2;
    struct s_141406db0_32 *v3;
    void *v6, *v7, *v10, *v12;

    v1 = a2 >> 4;
    v2 = (struct s_141406db0_16 *)sub_141475fe0(a1, v1);
    if (v2 == NULL) {
        return v2;
    }
    if ((((uint64_t)(v2->f0x8_32 & 0xf) << 4) | (v2->f0x0_32 & 0xf)) < 3) {
        v3 = (struct s_141406db0_32 *)sub_141395660(*(uint64_u *)&g_14251fcb0, v2);
    } else {
        v3 = (struct s_141406db0_32 *)v2->f0x10_64;
        if (v3 == NULL) {
            v3 = (struct s_141406db0_32 *)sub_141395660(*(uint64_u *)&g_14251fcb0, v2);
        }
    }
    sub_141395570(v3->f0x18_64, a3);
    a3->f0x30_64 = (uint64_t)v3;
    v4 = (((uint64_t)(v2->f0x8_32 & 0xf) << 4) | (v2->f0x0_32 & 0xf)) << 4;
    v5 = v4 - a2;
    if (v4 != a2) {
        v6 = (void *)v2 + a2;
        sub_141407490(v6, v5, v3);
        sub_1414760a0(a1, v6);
        v7 = (void *)a3->f0x10_64;
        v8 = (uint64_t)v2 - a3->f0x18_64 + a2;
        v9 = (int64_t)v8 >> 4;
        v10 = v7 + (v9 >> 4 << 2);
        v11 = v9 - 1 + (v5 >> 4);
        *(uint32_u *)v10 = *(uint32_u *)v10 & ~((uint32_t)3 << (((uint8_t)(v8 >> 4) << 1) & 0x1e));
        v12 = v7 + (v11 >> 4 << 2);
        *(uint32_u *)v12 = *(uint32_u *)v12 & ~((uint32_t)3 << (((uint8_t)v11 << 1) & 0x1e));
    }
    sub_1414074f0(a3->f0x10_64, (int64_t)((uint64_t)v2 - a3->f0x18_64) >> 4, v1);
    return v2;
}
