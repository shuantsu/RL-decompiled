/* sub_140fc6760 @ 0x140fc6760
 * 130 bytes, 10 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fc6760(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc6760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc6760_0) == 12, "");

// 0x140fc6760 sub_140fc6760 (130 bytes)
// likely: the result (heuristic)
void *sub_140fc6760(struct s_140fc6760_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4, v5;

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return (void *)((uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8);
    }
    do {
        v3 = *(uint32_u *)v1;
        if ((uint8_t)v3 != (uint8_t)a2) goto continue_140fc67cb;
        v4 = v3 ^ (uint32_t)a2;
        if ((v4 & 0xf00) != 0) goto continue_140fc67cb;
        if ((v4 & 0xfffff000) != 0) goto continue_140fc67cb;
        v5 = *(uint32_u *)(v1 + 4) ^ (uint32_t)(a2 >> 32);
        if ((uint8_t)v5 == 0 && (v5 & 0xf00) == 0 && (v5 & 0xfffff000) == 0) break;
    continue_140fc67cb:
        v1 = v1 + 16;
    } while ((uint64_t)v1 != v2);
    return (void *)((uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8);
}
