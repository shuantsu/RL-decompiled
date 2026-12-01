/* sub_140155fa0 @ 0x140155fa0
 * 110 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140155fa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140155fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155fa0_0) == 12, "");

// 0x140155fa0 sub_140155fa0 (110 bytes)
// likely: that there is no result (heuristic)
void sub_140155fa0(struct s_140155fa0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6;
    int32_t v5;

    v1 = 0;
    while (a3 != v1) {
        v2 = a1->f0x8_32;
        v3 = v2 % 0xadc8 * 0xbc8f;
        v4 = v2 / 0xadc8 * 0xfffff2b9;
        v5 = v3 + v4;
        v6 = v5 > 0 ? (uint32_t)v5 : (uint32_t)(v3 + (uint64_t)v4 + 0x7fffffff);
        a1->f0x8_32 = v6;
        *(uint8_t *)(a2 + v1) = (v6 >> 24) ^ (v6 >> 16) ^ ((v6 >> 8) ^ v6);
        v1 = v1 + 1;
    }
    return;
}
