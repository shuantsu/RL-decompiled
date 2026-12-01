/* sub_14177a4d0 @ 0x14177a4d0
 * 113 bytes, 6 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14177a4d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177a4d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a4d0_0) == 16, "");

// 0x14177a4d0 sub_14177a4d0 (113 bytes)
// likely: the result (heuristic)
int32_t sub_14177a4d0(struct s_14177a4d0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    bool v5;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (*(uint32_u *)v1 & 0x1fffffff) == 0x1fffffff;
            v6 = (*(uint32_u *)(v1 + 4) & 0x1fffffff) != 0x1fffffff ? (uint32_t)v5 : (uint32_t)((uint64_t)v5 + 1);
            v3 = v3 + ((*(uint32_u *)(v1 + 8) & 0x1fffffff) != 0x1fffffff ? v6 : v6 + 1);
            v1 = v1 + 12;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v3;
}
