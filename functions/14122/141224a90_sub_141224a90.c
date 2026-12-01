/* sub_141224a90 @ 0x141224a90
 * 70 bytes, 9 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141224a90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141224a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224a90_32) == 8, "");

// 0x141224a90 sub_141224a90 (70 bytes)
// likely: the result (heuristic)
int32_t sub_141224a90(void *a1)
{
    void *v1;
    uint32_t v2;
    int64_t v3;

    if (*(uint32_u *)(*(uint64_u *)a1 + 4) != 407) {
        return 0;
    }
    v1 = a1 + 72;
    v2 = 0;
    v3 = 0;
    while (*(uint32_u *)v1 != 0) {
        v2 = v2 + 1;
        v3 = v3 + 1;
        if (v3 >= 6) break;
        v1 = v1 + 4;
    }
    if (v2 == 4) {
        return 683;
    }
    if (v2 == 2) {
        return 682;
    }
    return 0;
}
