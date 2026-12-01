/* sub_1411f2f30 @ 0x1411f2f30
 * 57 bytes, 5 blocks, 19 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f68a18 g_141f68a18 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_1411f2f30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f2f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2f30_32) == 16, "");

// 0x1411f2f30 sub_1411f2f30 (57 bytes)
// likely: the result (heuristic)
int32_t sub_1411f2f30(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v4;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 8);
    v2 = *(uint64_u *)(g_141f68a18 + (uint64_t)*(uint32_u *)a2 * 40) - (uint64_t)v1;
    for (;;) {
        v3 = *(uint8_t *)v1;
        v4 = *(uint8_t *)(v1 + v2);
        if (v3 != v4) break;
        if (v3 == 0) {
            return 0;
        }
        v1 = v1 + 1;
    }
    return (uint32_t)-(int32_t)(v3 < v4) | 1;
}
