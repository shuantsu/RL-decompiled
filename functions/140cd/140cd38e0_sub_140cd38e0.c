/* sub_140cd38e0 @ 0x140cd38e0
 * 132 bytes, 9 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140cd38e0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd38e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cd38e0_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140cd38e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd38e0_1) == 40, "");

struct s_140cd38e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd38e0_32) == 56, "");

struct s_140cd38e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd38e0_33) == 56, "");

// 0x140cd38e0 sub_140cd38e0 (132 bytes)
// likely: the result (heuristic)
int32_t sub_140cd38e0(uint64_t a1, struct s_140cd38e0_1 *a2, uint32_t a3)
{
    struct s_140cd38e0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v9, v11;
    int8_t v5, v10;
    struct s_140cd38e0_33 *v8;

    v1 = (struct s_140cd38e0_32 *)a2->f0x8_64;
    v2 = a3;
    v3 = v2 * 3;
    v4 = v1->f0x30_64 + v3;
    v5 = *(uint8_t *)v4;
    if (v5 <= 13) {
        return *(uint8_t *)(v4 + 2) * (uint32_t)*(uint8_t *)(v1->f0x28_64 + (int64_t)v5 * 10 + 4);
    }
    v6 = v2 * 10;
    v7 = v6 + v1->f0x28_64;
    if (*(int16_u *)v7 >= 0) {
        return (int32_t)*(int16_u *)(v7 + 6);
    }
    v8 = (struct s_140cd38e0_33 *)a2->f0x20_64;
    v9 = v8->f0x30_64 + v3;
    v10 = *(uint8_t *)v9;
    if (v10 <= 13) {
        return *(uint8_t *)(v9 + 2) * (uint32_t)*(uint8_t *)(v8->f0x28_64 + (int64_t)v10 * 10 + 4);
    }
    v11 = v8->f0x28_64 + v6;
    if (*(int16_u *)v11 < 0) {
        return 0;
    }
    return (int32_t)*(int16_u *)(v11 + 6);
}
