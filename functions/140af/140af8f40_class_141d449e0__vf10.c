/* class_141d449e0::vf10 @ 0x140af8f40
 * name: class_141d449e0::vf10 (vtable); C name class_141d449e0__vf10
 * 154 bytes, 1 blocks, 36 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d449e0 (slot 10, overrides class_141d448d8::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141d449e0 vtable_141d449e0 [code]
 * interface:
 *   signature: i64@rax class_141d449e0__vf10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af8f40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8f40_1) == 260, "");

// 0x140af8f40 class_141d449e0__vf10 (154 bytes)
// likely: the result (heuristic)
uint64_t class_141d449e0__vf10(uint64_t a1, struct s_140af8f40_1 *a2, void *a3)
{
    void *v1, *v3, *v6;
    uint32_t v2, v4;
    uint64_t v5;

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
    *(uint16_u *)(v3 + 2) = 1537;
    *(uint8_t *)(v3 + 4) = 0;
    *(uint64_u *)(v3 + 8) = 0;
    a2->f0x100_32 = a2->f0x100_32 + 1;
    v4 = *(uint32_u *)a3 + 4;
    *(uint32_u *)a3 = v4;
    v5 = a2->f0x100_32;
    v6 = (void *)a2 + (v5 << 4);
    *(uint8_t *)v6 = 0;
    *(uint8_t *)(v6 + 1) = v4;
    *(uint16_u *)(v6 + 2) = 2056;
    *(uint8_t *)(v6 + 4) = 0;
    *(uint64_u *)(v6 + 8) = 0;
    a2->f0x100_32 = a2->f0x100_32 + 1;
    *(uint32_u *)a3 = *(uint32_u *)a3 + 4;
    return v5 << 1;
}
