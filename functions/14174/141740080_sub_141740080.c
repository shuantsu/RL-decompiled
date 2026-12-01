/* sub_141740080 @ 0x141740080
 * 219 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141740080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141740080_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740080_1) == 16, "");

struct s_141740080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740080_32) == 32, "");

// 0x141740080 sub_141740080 (219 bytes)
// likely: the result (heuristic)
uint64_t sub_141740080(void *a1, struct s_141740080_1 *a2, uint64_t a3)
{
    void *v1, *v3;
    struct s_141740080_32 *v2;
    uint64_t v4, v5, v6, v7;
    uint8_t v8, v9;

    v1 = *(ptr_u *)a1;
    v2 = v1 + (((a3 << 2) + 2 + a3) << 3);
    if (v2->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    v3 = v1 + 8;
    if ((*(uint64_u *)v3 & v2->f0x18_64) != a3) {
        return 0xffffffffffffffff;
    }
    v4 = *(uint64_u *)v3;
    v5 = a3;
    for (;;) {
        if ((v2->f0x18_64 & v4) == a3 && v2->f0x8_32 == a2->f0x0_32) {
            v6 = (v2->f0x10_64 & 0xfffffffffffffffc) + 12;
            v7 = (a2->f0x8_64 & 0xfffffffffffffffc) + 12 - v6;
            do {
                v8 = *(uint8_t *)v6;
                v9 = *(uint8_t *)(v6 + v7);
                if (v8 != v9) break;
                v6 = v6 + 1;
            } while (v9 != 0);
            if (v8 == v9) {
                return v5;
            }
        }
        v5 = v2->f0x0_64;
        if (v5 == -1) {
            return 0xffffffffffffffff;
        }
        v2 = v1 + (((v5 << 2) + 2 + v5) << 3);
    }
}
