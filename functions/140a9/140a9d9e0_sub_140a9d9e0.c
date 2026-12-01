/* sub_140a9d9e0 @ 0x140a9d9e0
 * 170 bytes, 1 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140a9d9e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9d9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[16];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[20];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d9e0_0) == 396, "");

// 0x140a9d9e0 sub_140a9d9e0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_140a9d9e0(struct s_140a9d9e0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5;

    a1->f0x144_32 = 4;
    a1->f0x160_32 = 1;
    v1 = (uint32_t)(a2 + 7) & 0xfffffff8;
    v2 = (a3 + 7) & 0xfffffff8;
    a1->f0x13c_32 = v1;
    a1->f0x140_32 = v2;
    a1->f0x148_32 = (v1 >> 2) + 2;
    a1->f0x14c_32 = (v2 >> 2) + 2;
    a1->f0x164_32 = v1 < 2 ? 1 : v1;
    a1->f0x168_32 = v2 < 2 ? 1 : v2;
    v3 = a1->f0x180_32;
    v4 = v1 / v3;
    a1->f0x184_32 = v4 < 2 ? 1 : v4;
    v5 = v2 / v3;
    a1->f0x188_32 = v5 < 2 ? 1 : v5;
    return;
}
