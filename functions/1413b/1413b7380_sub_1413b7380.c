/* sub_1413b7380 @ 0x1413b7380
 * 144 bytes, 13 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413b7380(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b7380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7380_32) == 16, "");

struct s_1413b7380_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7380_33) == 24, "");

// 0x1413b7380 sub_1413b7380 (144 bytes)
// likely: the result (heuristic)
uint64_t sub_1413b7380(void *a1, void *a2)
{
    struct s_1413b7380_32 *v1;
    uint64_t v2, v3, v5, v7;
    void *v4;
    struct s_1413b7380_33 *v6;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = 8;
    v3 = 5381;
    do {
        v3 = *(uint8_t *)(a2 + v2 - 1) + v3 * 0x1003f;
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = (void *)v1 + 16;
    v5 = v1->f0x8_64 & v3;
    v6 = v4 + (v5 << 5);
    if (v6->f0x0_64 == -2 || v6->f0x8_64 != v5) {
        return 0xffffffffffffffff;
    }
    v7 = v5;
    for (;;) {
        if (v6->f0x8_64 == v5 && v6->f0x10_64 == *(uint64_u *)a2) {
            return v7;
        }
        v7 = v6->f0x0_64;
        if (v7 == -1) break;
        v6 = v4 + (v7 << 5);
    }
    return 0xffffffffffffffff;
}
