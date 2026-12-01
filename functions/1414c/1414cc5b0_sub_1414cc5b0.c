/* sub_1414cc5b0 @ 0x1414cc5b0
 * 99 bytes, 10 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414cc5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cc5b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc5b0_32) == 28, "");

struct s_1414cc5b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc5b0_33) == 12, "");

// 0x1414cc5b0 sub_1414cc5b0 (99 bytes)
// likely: the result (heuristic)
uint64_t sub_1414cc5b0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_1414cc5b0_32 *v2;
    struct s_1414cc5b0_33 *v4;
    uint32_t v5;

    v1 = *(uint64_u *)a1;
    v2 = (struct s_1414cc5b0_32 *)((a3 << 6) + 16 + v1);
    if (v2->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if (v2->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v3 = a3;
    for (;;) {
        if (v2->f0x8_64 == a3) {
            v4 = *(ptr_u *)a2;
            v5 = v2->f0x10_32;
            if (v5 == v4->f0x0_32 && (!((v5 >> 17) & 1) || v2->f0x18_32 == v4->f0x8_32)) {
                return v3;
            }
        }
        v3 = v2->f0x0_64;
        if (v3 == -1) break;
        v2 = (struct s_1414cc5b0_32 *)((v3 << 6) + 16 + v1);
    }
    return 0xffffffffffffffff;
}
