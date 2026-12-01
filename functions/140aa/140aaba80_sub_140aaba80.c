/* sub_140aaba80 @ 0x140aaba80
 * 358 bytes, 1 blocks, 84 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d2f0a8 slot 10, class_141d3f5c0 slot 10, class_141d3f618 slot 10
 * vtable slots:
 *   slot 10 of 0x141d2f0a8 vtable_141d2f0a8 [code]
 *   slot 10 of 0x141d3f5c0 vtable_141d3f5c0 [code]
 *   slot 10 of 0x141d3f618 vtable_141d3f618 [code]
 * interface:
 *   signature: i64@rax sub_140aaba80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aaba80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaba80_1) == 260, "");

// 0x140aaba80 sub_140aaba80 (358 bytes)
// likely: the result (heuristic)
uint64_t sub_140aaba80(uint64_t a1, struct s_140aaba80_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v14;
    uint32_t v2, v4, v6, v8, v10, v12;
    uint64_t v13;

    v1 = (void *)a2 + ((uint64_t)a2->f0x100_32 << 4);
    *(uint8_t *)(v1 + 1) = *(uint8_t *)a3;
    *(uint8_t *)v1 = 0;
    *(uint16_u *)(v1 + 2) = 259;
    *(uint8_t *)(v1 + 4) = 0;
    *(uint64_u *)(v1 + 8) = 0;
    a2->f0x100_32 = a2->f0x100_32 + 1;
    v2 = *(uint32_u *)a3 + 12;
    *(uint32_u *)a3 = v2;
    v3 = (void *)a2 + ((uint64_t)a2->f0x100_32 << 4);
    *(uint8_t *)(v3 + 1) = v2;
    *(uint8_t *)v3 = 0;
    *(uint16_u *)(v3 + 2) = 1283;
    *(uint8_t *)(v3 + 4) = 0;
    *(uint64_u *)(v3 + 8) = 0;
    a2->f0x100_32 = a2->f0x100_32 + 1;
    v4 = *(uint32_u *)a3 + 12;
    *(uint32_u *)a3 = v4;
    v5 = (void *)a2 + ((uint64_t)a2->f0x100_32 << 4);
    *(uint8_t *)(v5 + 1) = v4;
    *(uint8_t *)v5 = 0;
    *(uint16_u *)(v5 + 2) = 1539;
    *(uint8_t *)(v5 + 4) = 0;
    *(uint64_u *)(v5 + 8) = 0;
    a2->f0x100_32 = a2->f0x100_32 + 1;
    v6 = *(uint32_u *)a3 + 12;
    *(uint32_u *)a3 = v6;
    v7 = (void *)a2 + ((uint64_t)a2->f0x100_32 << 4);
    *(uint8_t *)(v7 + 1) = v6;
    *(uint8_t *)v7 = 0;
    *(uint16_u *)(v7 + 2) = 770;
    *(uint8_t *)(v7 + 4) = 0;
    *(uint64_u *)(v7 + 8) = 0;
    a2->f0x100_32 = a2->f0x100_32 + 1;
    v8 = *(uint32_u *)a3 + 8;
    *(uint32_u *)a3 = v8;
    v9 = (void *)a2 + ((uint64_t)a2->f0x100_32 << 4);
    *(uint8_t *)(v9 + 1) = v8;
    *(uint8_t *)v9 = 0;
    *(uint16_u *)(v9 + 2) = 516;
    *(uint8_t *)(v9 + 4) = 1;
    *(uint64_u *)(v9 + 8) = 0;
    a2->f0x100_32 = a2->f0x100_32 + 1;
    v10 = *(uint32_u *)a3 + 16;
    *(uint32_u *)a3 = v10;
    v11 = (void *)a2 + ((uint64_t)a2->f0x100_32 << 4);
    *(uint8_t *)(v11 + 1) = v10;
    *(uint8_t *)v11 = 0;
    *(uint16_u *)(v11 + 2) = 516;
    *(uint8_t *)(v11 + 4) = 0;
    *(uint64_u *)(v11 + 8) = 0;
    a2->f0x100_32 = a2->f0x100_32 + 1;
    v12 = *(uint32_u *)a3 + 16;
    *(uint32_u *)a3 = v12;
    v13 = a2->f0x100_32;
    v14 = (void *)a2 + (v13 << 4);
    *(uint8_t *)v14 = 0;
    *(uint8_t *)(v14 + 1) = v12;
    *(uint16_u *)(v14 + 2) = 516;
    *(uint8_t *)(v14 + 4) = 2;
    *(uint64_u *)(v14 + 8) = 0;
    a2->f0x100_32 = a2->f0x100_32 + 1;
    *(uint32_u *)a3 = *(uint32_u *)a3 + 16;
    return v13 << 1;
}
