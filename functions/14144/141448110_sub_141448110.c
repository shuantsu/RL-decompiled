/* sub_141448110 @ 0x141448110
 * 237 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141448110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141448110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448110_0) == 48, "");

struct s_141448110_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448110_3) == 16, "");

struct s_141448110_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448110_1) == 8, "");

struct s_141448110_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448110_2) == 8, "");

struct s_141448110_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448110_32) == 8, "");

struct s_141448110_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448110_33) == 16, "");

// 0x141448110 sub_141448110 (237 bytes)
// likely: the result (heuristic)
int8_t sub_141448110(struct s_141448110_0 *a1, struct s_141448110_1 *a2, struct s_141448110_2 *a3, struct s_141448110_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141448110_33 *v1;
    struct s_141448110_32 *v2;
    uint32_t v3, v4;
    int32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (struct s_141448110_33 *)a5;
    v2 = (struct s_141448110_32 *)a6;
    v3 = a1->f0x2c_32 - a4->f0x4_32;
    v4 = a1->f0x28_32 - a4->f0x0_32;
    v2->f0x0_32 = v4;
    v2->f0x4_32 = v3;
    v5 = a2->f0x4_32;
    v6 = a4->f0x4_32;
    v7 = a2->f0x0_32;
    v8 = a3->f0x0_32;
    v9 = a3->f0x4_32;
    if (v5 < v6) {
        return 0;
    }
    v10 = a4->f0xc_32;
    if (v10 < 0) {
        return 0;
    }
    v11 = a4->f0x8_32;
    if (v11 < 0) {
        return 0;
    }
    v12 = a4->f0x0_32;
    if (v7 < v12) {
        v2 = (struct s_141448110_32 *)(uint64_t)(uint32_t)v12;
        return 0;
    }
    v13 = v12 < 0 ? 0 : v12;
    v14 = v4 + v13;
    v15 = (v7 > v11 ? v11 : v7) + v4;
    v16 = (v6 < 0 ? 0 : v6) + v3;
    v17 = (v5 > v10 ? v10 : v5) + v3;
    if (v17 >= 0 && v9 >= v16 && v8 >= v14 && v15 >= 0) {
        v18 = v14 > 0 ? v14 : 0;
        v1->f0x0_32 = v18;
        v1->f0x8_32 = v15 > v8 ? v8 : v15;
        v1->f0x4_32 = v16 > 0 ? v16 : 0;
        v1->f0xc_32 = v17 > v9 ? v9 : v17;
        return 1;
    }
    v2 = (struct s_141448110_32 *)(uint64_t)(uint32_t)v13;
    return 0;
}
