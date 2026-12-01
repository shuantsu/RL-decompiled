/* sub_141282990 @ 0x141282990
 * 77 bytes, 12 blocks, 29 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141282990(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282990_0) == 16, "");

struct s_141282990_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282990_1) == 16, "");

// 0x141282990 sub_141282990 (77 bytes)
// likely: the result (heuristic)
int32_t sub_141282990(struct s_141282990_0 *a1, struct s_141282990_1 *a2)
{
    void *v1;
    uint64_t v2, v6, v7;
    uint8_t v3, v4;
    uint32_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a2->f0x8_64 - (uint64_t)v1;
    for (;;) {
        v3 = *(uint8_t *)v1;
        v4 = *(uint8_t *)(v1 + v2);
        if (v3 != v4) {
            v5 = (uint32_t)-(int32_t)(v3 < v4) | 1;
            break;
        }
        if (v3 == 0) {
            v5 = 0;
            break;
        }
        v1 = v1 + 1;
    }
    if (v5 != 0) {
        return v5;
    }
    v6 = a1->f0x0_64;
    if (v6 == 0) {
        return v5;
    }
    v7 = a2->f0x0_64;
    if (v7 != 0) {
        if (v7 > v6) {
            return 1;
        }
        v5 = -(int32_t)(v7 < v6);
    }
    return v5;
}
