/* sub_1413b72f0 @ 0x1413b72f0
 * 138 bytes, 12 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413b72f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b72f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b72f0_32) == 20, "");

// 0x1413b72f0 sub_1413b72f0 (138 bytes)
// likely: the result (heuristic)
uint64_t sub_1413b72f0(void *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    struct s_1413b72f0_32 *v5;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = 4;
    v3 = 5381;
    do {
        v3 = *(uint8_t *)(a2 + v2 - 1) + v3 * 0x1003f;
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = *(uint64_u *)(v1 + 8) & v3;
    v5 = v1 + ((v4 + ((v4 + 1) << 1)) << 3);
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != v4) {
        return 0xffffffffffffffff;
    }
    v6 = v4;
    for (;;) {
        if (v5->f0x8_64 == v4 && v5->f0x10_32 == *(uint32_u *)a2) {
            return v6;
        }
        v6 = v5->f0x0_64;
        if (v6 == -1) break;
        v5 = v1 + ((v6 + ((v6 + 1) << 1)) << 3);
    }
    return 0xffffffffffffffff;
}
