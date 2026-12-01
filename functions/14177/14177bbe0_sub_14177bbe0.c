/* sub_14177bbe0 @ 0x14177bbe0
 * 99 bytes, 11 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14177bbe0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177bbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177bbe0_0) == 16, "");

// 0x14177bbe0 sub_14177bbe0 (99 bytes)
// likely: the result (heuristic)
struct s_14177bbe0_0 *sub_14177bbe0(struct s_14177bbe0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)a2;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(v3 + (v4 << 2)) == v1) break;
        v5 = (uint32_t)v4 + 1;
        if (v5 >= v2) {
            return a1;
        }
        v4 = v5;
    }
    if ((uint32_t)v4 != 0) {
        v6 = (uint32_t)v4 - 1;
    } else {
        if (a3 == 1) {
            *(uint32_u *)a2 = *(uint32_u *)(v3 + ((uint64_t)(v2 - 1) << 2));
            return a1;
        }
        v6 = 0;
    }
    *(uint32_u *)a2 = *(uint32_u *)(v3 + (v6 << 2));
    return a1;
}
